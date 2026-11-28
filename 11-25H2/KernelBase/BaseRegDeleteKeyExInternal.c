/*
 * XREFs of BaseRegDeleteKeyExInternal @ 0x1800A9DEC
 * Callers:
 *     RegDeleteKeyExInternalW @ 0x1800A9CA0 (RegDeleteKeyExInternalW.c)
 * Callees:
 *     Wow64NtOpenKey @ 0x18004BD20 (Wow64NtOpenKey.c)
 *     ConstructKernelKeyPath @ 0x18004BE90 (ConstructKernelKeyPath.c)
 *     BaseRegOpenClassKeyFromLocation @ 0x18004FB00 (BaseRegOpenClassKeyFromLocation.c)
 *     BaseRegGetKeySemantics @ 0x1800501A0 (BaseRegGetKeySemantics.c)
 *     ExtractClassKey @ 0x1800A895C (ExtractClassKey.c)
 *     memset_0 @ 0x180126E91 (memset_0.c)
 *     IsTermsrvDeleteKeyPresent @ 0x180129D74 (IsTermsrvDeleteKeyPresent.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

ULONG __fastcall BaseRegDeleteKeyExInternal(HANDLE KeyHandle, UNICODE_STRING *Source, __int16 a3, int a4, void *a5)
{
  UNICODE_STRING v5; // xmm6
  HANDLE v7; // r14
  unsigned int Length; // ecx
  HANDLE v10; // rsi
  PWCH Buffer; // rdx
  int v12; // edi
  __int128 v13; // xmm0
  __int64 v14; // rdx
  __int64 v15; // rcx
  NTSTATUS KeySemantics; // ebx
  __int64 v17; // r8
  __int64 v18; // r9
  NTSTATUS v19; // edi
  int v21; // eax
  bool KeySetInformation; // [rsp+48h] [rbp-C0h] BYREF
  int KeySetInformation_4; // [rsp+4Ch] [rbp-BCh] BYREF
  HANDLE KeyHandlea; // [rsp+50h] [rbp-B8h] BYREF
  HANDLE v25; // [rsp+58h] [rbp-B0h] BYREF
  __int128 v26; // [rsp+60h] [rbp-A8h] BYREF
  _OWORD v27[2]; // [rsp+70h] [rbp-98h]
  PVOID P; // [rsp+90h] [rbp-78h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+98h] [rbp-70h] BYREF
  _BYTE v30[400]; // [rsp+C8h] [rbp-40h] BYREF

  v5 = *Source;
  KeyHandlea = KeyHandle;
  v7 = KeyHandle;
  DWORD1(v26) = 0;
  Length = Source->Length;
  HIDWORD(v27[0]) = 0;
  v25 = 0LL;
  v10 = 0LL;
  if ( (unsigned __int16)Length >= 2u )
  {
    Buffer = Source->Buffer;
    if ( Buffer )
    {
      if ( (Length & 1) == 0 && !Buffer[((unsigned __int64)Length >> 1) - 1] && !a4 )
      {
        Source->Length = Length - 2;
        if ( ((unsigned __int8)v7 & 2) != 0
          || (g_RegKrnGlobalState & 2) != 0
          && (v21 = ExtractClassKey(&KeyHandlea, (const wchar_t **)Source, (__int64)a5), v7 = KeyHandlea, v21) )
        {
          memset_0(v30, 0, 0x182uLL);
          *(_QWORD *)&v27[0] = v30;
          *((_QWORD *)&v26 + 1) = 0x18200000000LL;
          *(_QWORD *)&v26 = 0LL;
          KeySemantics = BaseRegGetKeySemantics(v7, Source, (int *)&v26);
          if ( KeySemantics < 0 )
            goto LABEL_20;
          KeySemantics = BaseRegOpenClassKeyFromLocation(
                           (__int64)&v26,
                           v7,
                           (__int64)Source,
                           a3 & 0x300 | 0x2000000u,
                           3,
                           0,
                           &v25,
                           a5);
          if ( (v26 & 0x20) != 0 )
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, *(PVOID *)&v27[0]);
          if ( KeySemantics < 0 )
            goto LABEL_20;
        }
        else
        {
          LODWORD(v26) = 48;
          v12 = a3 & 0x300 | 0x10000;
          *((_QWORD *)&v26 + 1) = v7;
          DWORD2(v27[0]) = 64;
          *(_QWORD *)&v27[0] = Source;
          v27[1] = 0LL;
          if ( !a5 )
          {
            v13 = v26;
            *(_QWORD *)&v26 = 0LL;
            WORD4(v26) = 0;
            BYTE10(v26) = 0;
            P = 0LL;
            *(_OWORD *)&ObjectAttributes.Length = v13;
            KeySetInformation_4 = 0;
            *(_OWORD *)&ObjectAttributes.ObjectName = v27[0];
            KeyHandlea = 0LL;
            *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
            KeySetInformation = 0;
            KeySemantics = ConstructKernelKeyPath(
                             v12,
                             (__int64)&ObjectAttributes,
                             &KeySetInformation_4,
                             (__int64)&v26,
                             &KeySetInformation,
                             (_UNICODE_STRING **)&P);
            if ( KeySemantics >= 0 )
            {
              v19 = NtOpenKeyEx(&KeyHandlea, v12, &ObjectAttributes, 0);
              if ( P )
              {
                RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
                v10 = v25;
              }
              if ( v19 >= 0 )
              {
                if ( KeySetInformation )
                {
                  if ( KeySetInformation_4 )
                  {
                    KeySetInformation_4 &= 0xF01u;
                    KeySemantics = NtSetInformationKey(
                                     KeyHandlea,
                                     KeySetHandleTagsInformation,
                                     &KeySetInformation_4,
                                     4u);
                    if ( KeySemantics < 0 )
                    {
                      NtClose(KeyHandlea);
                      goto LABEL_16;
                    }
                  }
                }
                v10 = KeyHandlea;
              }
              KeySemantics = v19;
            }
LABEL_16:
            if ( (unsigned __int8)IsTermsrvDeleteKeyPresent(v15, v14, v17, v18) )
              TermsrvDeleteKey(v10);
            if ( KeySemantics >= 0 )
            {
              KeySemantics = NtDeleteKey(v10);
              NtClose(v10);
            }
LABEL_20:
            *Source = v5;
            return RtlNtStatusToDosError(KeySemantics);
          }
          KeySemantics = Wow64NtOpenKey(&v25, v12, &v26, 0, a5);
        }
        v10 = v25;
        goto LABEL_16;
      }
    }
  }
  return 87;
}
