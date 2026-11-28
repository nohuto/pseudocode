/*
 * XREFs of BaseRegOpenKeyInternal @ 0x18005BFE0
 * Callers:
 *     RegOpenKeyExInternalA @ 0x18003D550 (RegOpenKeyExInternalA.c)
 *     RegOpenKeyExInternalW @ 0x18005B770 (RegOpenKeyExInternalW.c)
 * Callees:
 *     Wow64NtOpenKey @ 0x18005CCB0 (Wow64NtOpenKey.c)
 *     ConstructKernelKeyPath @ 0x18005CE10 (ConstructKernelKeyPath.c)
 *     BaseRegOpenClassKeyFromLocation @ 0x18005DB10 (BaseRegOpenClassKeyFromLocation.c)
 *     BaseRegGetKeySemantics @ 0x18005E1C0 (BaseRegGetKeySemantics.c)
 *     BaseRegOpenClassKey @ 0x18005ED30 (BaseRegOpenClassKey.c)
 *     DaxLookasideGetCurrentUserSid @ 0x18009E428 (DaxLookasideGetCurrentUserSid.c)
 *     OpenClassesRootInternal @ 0x1800CFE60 (OpenClassesRootInternal.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 *     IsTermsrvDeleteKeyPresent @ 0x180133974 (IsTermsrvDeleteKeyPresent.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

ULONG __fastcall BaseRegOpenKeyInternal(
        HANDLE KeyHandle,
        UNICODE_STRING *Source,
        int a3,
        ACCESS_MASK a4,
        int a5,
        _QWORD *a6,
        HANDLE TransactionHandle)
{
  HANDLE v10; // rsi
  UNICODE_STRING v11; // xmm6
  __int64 v12; // rbx
  int v13; // eax
  int KeySemantics; // ebx
  NTSTATUS v15; // r15d
  char v16; // al
  char v17; // al
  ULONG v19; // eax
  WCHAR *Heap; // r15
  NTSTATUS CurrentUserSid; // ebx
  const WCHAR *v22; // rax
  void *v23; // rbx
  unsigned __int64 v24; // r9
  unsigned __int64 v25; // r9
  __int16 v26; // dx
  bool v27; // r8
  const UNICODE_STRING *v28; // rcx
  unsigned __int16 v29; // dx
  __int16 v30; // cx
  USHORT v31; // bx
  WCHAR *v32; // rax
  __int16 v33; // ax
  USHORT v34; // bx
  WCHAR *v35; // rax
  __int64 v36; // rdx
  int v37; // eax
  __int64 v38; // rcx
  unsigned __int64 v39; // rax
  unsigned __int16 v40[2]; // [rsp+40h] [rbp-2D8h] BYREF
  int KeySetInformation; // [rsp+44h] [rbp-2D4h] BYREF
  _UNICODE_STRING Destination; // [rsp+48h] [rbp-2D0h] BYREF
  PVOID v43; // [rsp+58h] [rbp-2C0h]
  PVOID P[2]; // [rsp+60h] [rbp-2B8h] BYREF
  ULONG Length; // [rsp+70h] [rbp-2A8h] BYREF
  HANDLE KeyHandlea[2]; // [rsp+78h] [rbp-2A0h] BYREF
  ULONG ResultLength; // [rsp+88h] [rbp-290h] BYREF
  _OBJECT_ATTRIBUTES v48; // [rsp+90h] [rbp-288h] BYREF
  __int64 v49; // [rsp+C0h] [rbp-258h]
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+C8h] [rbp-250h] BYREF
  _OBJECT_ATTRIBUTES KeyInformation; // [rsp+F8h] [rbp-220h] BYREF
  _BYTE v52[400]; // [rsp+130h] [rbp-1E8h] BYREF

  v10 = KeyHandle;
  v49 = (__int64)TransactionHandle;
  memset(&v48, 0, 44);
  if ( !Source || Source->Length < 2u || (Source->Length & 1) != 0 || !Source->Buffer || (v11 = *Source, !a6) )
  {
    KeySemantics = -1073741811;
    return RtlNtStatusToDosError(KeySemantics);
  }
  v12 = 0LL;
  *a6 = 0LL;
  Source->Length -= 2;
  v48.Length = 48;
  v48.RootDirectory = KeyHandle;
  if ( (a3 & 8) != 0 )
    v48.Attributes = 320;
  else
    v48.Attributes = 64;
  v48.ObjectName = Source;
  *(_OWORD *)&v48.SecurityDescriptor = 0LL;
  if ( ((unsigned __int8)KeyHandle & 2) != 0 )
    goto LABEL_89;
  if ( (g_RegKrnGlobalState & 2) == 0
    || (ResultLength = 0, Source->Length < 0xEu)
    || (_wcsnicmp(Source->Buffer, L"Classes\\", 7uLL) || Source->Length > 0xEu && Source->Buffer[7] != 92)
    && (Source->Length < 0x20u
     || _wcsnicmp(Source->Buffer, L"Software\\Classes\\", 0x10uLL)
     || (v12 = 1LL, Source->Length > 0x20u) && Source->Buffer[16] != 92)
    || NtQueryKey(v10, KeyNameInformation, &dword_1803AFA48, 0x3Eu, &ResultLength) < 0
    || dword_1803AFA48 != (unsigned __int16)word_1802ED93C[v12]
    || _wcsnicmp(&word_1803AFA4C, off_180289860[v12], (unsigned __int16)word_1802ED944[v12])
    || !Handle && (unsigned int)OpenClassesRootInternal(v38, 0x2000000LL, &Handle, TransactionHandle) )
  {
    memset(&KeyInformation, 0, 40);
    Length = 0;
    P[0] = 0LL;
    KeySetInformation = 0;
    *(_QWORD *)&Destination.Length = 0LL;
    LOWORD(Destination.Buffer) = 0;
    BYTE2(Destination.Buffer) = 0;
    KeyHandlea[0] = 0LL;
    LOBYTE(v40[0]) = 0;
    ObjectAttributes = v48;
    v13 = ConstructKernelKeyPath(
            a4,
            (unsigned int)&ObjectAttributes,
            (unsigned int)&KeySetInformation,
            (unsigned int)&Destination,
            (__int64)v40,
            (__int64)P);
    KeySemantics = v13;
    if ( TransactionHandle )
    {
      if ( v13 < 0 )
        goto LABEL_18;
      v15 = NtOpenKeyTransactedEx(KeyHandlea, a4, &ObjectAttributes, a3 & 0x1C, TransactionHandle);
      if ( P[0] )
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P[0]);
      if ( v15 < 0 )
        goto LABEL_17;
      if ( !LOBYTE(v40[0]) )
        goto LABEL_16;
    }
    else
    {
      if ( v13 < 0 )
      {
LABEL_18:
        if ( KeySemantics == 1073741846 )
        {
          KeySemantics = NtQueryKey((HANDLE)*a6, KeyCachedInformation, &KeyInformation, 0x28u, &Length);
          NtClose((HANDLE)*a6);
          if ( KeySemantics >= 0 )
            *a6 = SHIDWORD(KeyInformation.ObjectName);
        }
        goto LABEL_19;
      }
      v15 = NtOpenKeyEx(KeyHandlea, a4, &ObjectAttributes, a3 & 0x1C);
      if ( P[0] )
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P[0]);
      if ( v15 < 0 )
      {
LABEL_17:
        KeySemantics = v15;
        goto LABEL_18;
      }
      if ( !LOBYTE(v40[0]) )
      {
LABEL_16:
        *a6 = KeyHandlea[0];
        goto LABEL_17;
      }
    }
    if ( KeySetInformation )
    {
      KeySetInformation &= 0xF01u;
      KeySemantics = NtSetInformationKey(KeyHandlea[0], KeySetHandleTagsInformation, &KeySetInformation, 4u);
      if ( KeySemantics < 0 )
      {
        NtClose(KeyHandlea[0]);
        goto LABEL_18;
      }
    }
    goto LABEL_16;
  }
  v39 = (unsigned __int16)word_1802ED940[v12];
  if ( Source->Length > (unsigned __int16)v39 )
  {
    Source->Length -= v39;
    Source->MaximumLength -= v39;
    Source->Buffer += v39 >> 1;
  }
  else
  {
    Source->Length = 0;
  }
  v10 = Handle;
LABEL_89:
  memset_0(v52, 0, 0x182uLL);
  *(_QWORD *)(&Destination.MaximumLength + 1) = 0LL;
  v43 = v52;
  HIDWORD(Destination.Buffer) = 386;
  *(_DWORD *)&Destination.Length = 0;
  KeySemantics = BaseRegGetKeySemantics(v10, Source);
  if ( KeySemantics >= 0 )
  {
    KeySemantics = BaseRegOpenClassKeyFromLocation(&Destination, v10, Source, a4, 3, a3, a6, TransactionHandle);
    if ( (Destination.Length & 0x20) != 0 )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v43);
  }
LABEL_19:
  if ( KeySemantics == -1073741772 )
  {
    if ( byte_1803B29E2 )
    {
      v17 = byte_1803B29E1;
    }
    else
    {
      P[0] = 0LL;
      *(_QWORD *)&KeyInformation.Length = 48LL;
      *(_QWORD *)&KeyInformation.Attributes = 64LL;
      KeyInformation.RootDirectory = 0LL;
      KeyInformation.ObjectName = (PUNICODE_STRING)&stru_1801A9AF8;
      *(_OWORD *)&KeyInformation.SecurityDescriptor = 0LL;
      if ( NtOpenKey(P, 0x80000100, &KeyInformation) >= 0 )
      {
        NtClose(P[0]);
        v16 = 1;
      }
      else
      {
        v16 = 0;
      }
      byte_1803B29E0 = v16;
      P[0] = 0LL;
      *(_QWORD *)&KeyInformation.Length = 48LL;
      *(_QWORD *)&KeyInformation.Attributes = 64LL;
      KeyInformation.RootDirectory = 0LL;
      KeyInformation.ObjectName = (PUNICODE_STRING)&stru_1801A9B08;
      *(_OWORD *)&KeyInformation.SecurityDescriptor = 0LL;
      if ( NtOpenKey(P, 0x80000100, &KeyInformation) >= 0 )
      {
        NtClose(P[0]);
        v17 = 1;
      }
      else
      {
        v17 = 0;
      }
      byte_1803B29E1 = v17;
      byte_1803B29E2 = 1;
    }
    if ( byte_1803B29E0 || v17 )
    {
      Destination = 0LL;
      v19 = 256;
      for ( Length = 256; ; v19 = Length )
      {
        Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v19);
        if ( !Heap )
        {
          CurrentUserSid = -1073741670;
          goto LABEL_82;
        }
        CurrentUserSid = NtQueryKey(v10, KeyNameInformation, Heap, Length, &Length);
        if ( CurrentUserSid >= 0 )
          break;
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
        if ( CurrentUserSid != -1073741789 && CurrentUserSid != -2147483643 )
          goto LABEL_82;
      }
      v22 = Heap + 2;
      v40[0] = *Heap;
      v23 = (void *)v40[0];
      if ( v40[0] != 34 )
        goto LABEL_41;
      if ( RtlCompareUnicodeStrings(L"\\Registry\\Machine\\", 0x11uLL, Heap + 2, 0x11uLL, 1u) )
      {
        v22 = Heap + 2;
LABEL_41:
        P[0] = v23;
        v24 = (unsigned __int64)v23;
        if ( (unsigned int)v23 > 0x24 )
          v24 = 36LL;
        if ( RtlCompareUnicodeStrings(L"\\Registry\\Machine\\", 0x12uLL, v22, v24 >> 1, 1u) )
        {
          v25 = (unsigned __int64)v23;
          if ( (unsigned int)v23 > 0x1E )
            v25 = 30LL;
          if ( !RtlCompareUnicodeStrings(L"\\Registry\\User\\", 0xFuLL, Heap + 2, v25 >> 1, 1u) && byte_1803B29E1 )
          {
            *(_OWORD *)KeyHandlea = 0LL;
            CurrentUserSid = DaxLookasideGetCurrentUserSid((PUNICODE_STRING)KeyHandlea);
            if ( CurrentUserSid >= 0 )
            {
              v26 = (__int16)KeyHandlea[0];
              if ( P[0] >= (PVOID)((unsigned int)LOWORD(KeyHandlea[0]) + 30 + 16LL) )
              {
                v27 = RtlCompareUnicodeStrings(
                        L"_Classes",
                        8uLL,
                        &Heap[((unsigned __int64)((unsigned int)LOWORD(KeyHandlea[0]) + 30) >> 1) + 2],
                        8uLL,
                        1u) == 0;
                v26 = (__int16)KeyHandlea[0];
              }
              else
              {
                v27 = 0;
              }
              v28 = (const UNICODE_STRING *)&unk_1801A9C50;
              if ( !v27 )
                v28 = &stru_1801A9B28;
              P[0] = (PVOID)v28;
              v29 = v26 + 32;
              LOWORD(KeySetInformation) = v29;
              v30 = 140;
              if ( !v27 )
                v30 = 122;
              if ( v40[0] > v29 )
                v30 = v40[0] + v30 - v29 + 2;
              v31 = Source->Length + v30 + 2;
              v32 = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v31);
              if ( v32 )
              {
                Destination.Buffer = v32;
                Destination.Length = 0;
                Destination.MaximumLength = v31;
                CurrentUserSid = RtlAppendUnicodeStringToString(&Destination, &stru_1801A9B08);
                if ( CurrentUserSid >= 0 )
                {
                  CurrentUserSid = RtlAppendUnicodeStringToString(&Destination, (PCUNICODE_STRING)P[0]);
                  if ( CurrentUserSid >= 0 )
                  {
                    if ( v40[0] <= (unsigned __int16)KeySetInformation
                      || (HIWORD(P[0]) = 0,
                          LOWORD(P[0]) = v40[0] - KeySetInformation,
                          *(_DWORD *)((char *)P + 2) = (unsigned __int16)(v40[0] - KeySetInformation),
                          P[1] = &Heap[((unsigned __int64)(unsigned __int16)KeySetInformation >> 1) + 2],
                          CurrentUserSid = RtlAppendUnicodeStringToString(&Destination, (PCUNICODE_STRING)P),
                          CurrentUserSid >= 0)
                      && (CurrentUserSid = RtlAppendUnicodeStringToString(&Destination, &stru_1801A9B28),
                          CurrentUserSid >= 0) )
                    {
                      CurrentUserSid = RtlAppendUnicodeStringToString(&Destination, Source);
                      if ( CurrentUserSid >= 0 )
                      {
                        Destination.Buffer[((unsigned __int64)Destination.MaximumLength >> 1) - 1] = 0;
                        *(_QWORD *)&KeyInformation.Length = 48LL;
                        *(_QWORD *)&KeyInformation.Attributes = 64LL;
                        KeyInformation.RootDirectory = 0LL;
                        KeyInformation.ObjectName = &Destination;
                        *(_OWORD *)&KeyInformation.SecurityDescriptor = 0LL;
                        CurrentUserSid = NtOpenKey((PHANDLE)a6, 0x80000100, &KeyInformation);
                        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Destination.Buffer);
                      }
                    }
                  }
                }
              }
              else
              {
                CurrentUserSid = -1073741670;
              }
              RtlFreeUnicodeString((PUNICODE_STRING)KeyHandlea);
            }
            goto LABEL_81;
          }
LABEL_87:
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
          goto LABEL_88;
        }
      }
      if ( !byte_1803B29E0 )
        goto LABEL_87;
      v33 = 128;
      if ( (unsigned int)v23 > 0x24 )
        v33 = (_WORD)v23 + 94;
      v34 = Source->Length + v33 + 2;
      v35 = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v34);
      if ( v35 )
      {
        Destination.Buffer = v35;
        Destination.Length = 0;
        Destination.MaximumLength = v34;
        CurrentUserSid = RtlAppendUnicodeStringToString(&Destination, &stru_1801A9AF8);
        if ( CurrentUserSid >= 0 )
        {
          CurrentUserSid = RtlAppendUnicodeStringToString(&Destination, &stru_1801A9B28);
          if ( CurrentUserSid >= 0 )
          {
            if ( v40[0] <= 0x24u
              || (HIWORD(P[0]) = 0,
                  LOWORD(P[0]) = v40[0] - 36,
                  *(_DWORD *)((char *)P + 2) = (unsigned __int16)(v40[0] - 36),
                  P[1] = Heap + 20,
                  CurrentUserSid = RtlAppendUnicodeStringToString(&Destination, (PCUNICODE_STRING)P),
                  CurrentUserSid >= 0)
              && (CurrentUserSid = RtlAppendUnicodeStringToString(&Destination, &stru_1801A9B28), CurrentUserSid >= 0) )
            {
              CurrentUserSid = RtlAppendUnicodeStringToString(&Destination, Source);
              if ( CurrentUserSid >= 0 )
              {
                Destination.Buffer[((unsigned __int64)Destination.MaximumLength >> 1) - 1] = 0;
                *(_QWORD *)&KeyInformation.Length = 48LL;
                *(_QWORD *)&KeyInformation.Attributes = 64LL;
                KeyInformation.RootDirectory = 0LL;
                KeyInformation.ObjectName = &Destination;
                *(_OWORD *)&KeyInformation.SecurityDescriptor = 0LL;
                CurrentUserSid = NtOpenKey((PHANDLE)a6, 0x80000100, &KeyInformation);
                RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Destination.Buffer);
              }
            }
          }
        }
      }
      else
      {
        CurrentUserSid = -1073741670;
      }
LABEL_81:
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
LABEL_82:
      if ( CurrentUserSid >= 0 )
      {
        KeySemantics = 0;
        goto LABEL_29;
      }
LABEL_88:
      KeySemantics = -1073741772;
    }
    else
    {
      KeySemantics = -1073741772;
    }
  }
LABEL_29:
  if ( KeySemantics == -1073741790 && (g_RegKrnGlobalState & 1) != 0 )
  {
    v36 = a4 & 0x1000300;
    LODWORD(v36) = v36 | 0x2000000;
    if ( ((unsigned __int8)v10 & 2) != 0 )
      v37 = BaseRegOpenClassKey(v10, Source, (__int64)a6, v49);
    else
      v37 = v49 ? Wow64NtOpenKey(a6, v36, &v48, 0LL, v49) : Wow64NtOpenKey(a6, v36, &v48, 0LL, 0LL);
    KeySemantics = v37;
    if ( v37 < 0 )
      KeySemantics = -1073741790;
  }
  if ( ((unsigned __int8)v10 & 2) == 0
    && KeySemantics < 0
    && (unsigned __int8)IsTermsrvDeleteKeyPresent()
    && (unsigned int)TermsrvOpenRegEntry(a6, a4, &v48) )
  {
    KeySemantics = 0;
  }
  *Source = v11;
  return RtlNtStatusToDosError(KeySemantics);
}
