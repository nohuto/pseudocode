/*
 * XREFs of BaseRegOpenClassKeyFromLocation @ 0x18005DB10
 * Callers:
 *     RegSetKeySecurity @ 0x18003C1F0 (RegSetKeySecurity.c)
 *     BaseRegCreateKeyInternal @ 0x18005A090 (BaseRegCreateKeyInternal.c)
 *     BaseRegOpenKeyInternal @ 0x18005BFE0 (BaseRegOpenKeyInternal.c)
 *     BaseRegGetUserAndMachineClass @ 0x18005E640 (BaseRegGetUserAndMachineClass.c)
 *     BaseRegQueryValueInternal @ 0x18005E790 (BaseRegQueryValueInternal.c)
 *     BaseRegOpenClassKey @ 0x18005ED30 (BaseRegOpenClassKey.c)
 *     EnumTableAddKey @ 0x18005F15C (EnumTableAddKey.c)
 *     EnumStateInit @ 0x180061408 (EnumStateInit.c)
 *     BaseRegDeleteKeyExInternal @ 0x18006D790 (BaseRegDeleteKeyExInternal.c)
 * Callees:
 *     Wow64NtOpenKey @ 0x18005CCB0 (Wow64NtOpenKey.c)
 *     ConstructKernelKeyPath @ 0x18005CE10 (ConstructKernelKeyPath.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

__int64 __fastcall BaseRegOpenClassKeyFromLocation(
        __int64 a1,
        void *a2,
        __int64 a3,
        int a4,
        char a5,
        char a6,
        HANDLE *a7,
        void *a8)
{
  _WORD *v9; // rax
  void *v11; // r10
  USHORT v12; // di
  WCHAR *Heap; // r15
  int v15; // edi
  unsigned int v16; // r14d
  signed int appended; // ebx
  char v18; // al
  int v19; // r14d
  __int16 v20; // di
  __int64 v21; // rdx
  _WORD *v22; // r8
  __int16 v23; // cx
  __int64 v24; // r9
  _UNICODE_STRING *p_DestinationString; // rax
  __int64 v26; // rcx
  _WORD *v27; // rdx
  __int64 v28; // r8
  _UNICODE_STRING *v29; // rax
  NTSTATUS v30; // edi
  bool v31[4]; // [rsp+30h] [rbp-D0h] BYREF
  int KeyInformation; // [rsp+34h] [rbp-CCh] BYREF
  _UNICODE_STRING KeyPath; // [rsp+38h] [rbp-C8h] BYREF
  ULONG ResultLength; // [rsp+48h] [rbp-B8h] BYREF
  PVOID P; // [rsp+50h] [rbp-B0h] BYREF
  HANDLE KeyHandle[2]; // [rsp+58h] [rbp-A8h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+68h] [rbp-98h] BYREF
  __int128 v38; // [rsp+78h] [rbp-88h] BYREF
  __int128 v39; // [rsp+88h] [rbp-78h]
  __int128 v40; // [rsp+98h] [rbp-68h]
  void *v41; // [rsp+A8h] [rbp-58h]
  UNICODE_STRING Source; // [rsp+B0h] [rbp-50h] BYREF
  _UNICODE_STRING SourceString; // [rsp+C0h] [rbp-40h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+D0h] [rbp-30h] BYREF
  _BYTE v45[528]; // [rsp+100h] [rbp+0h] BYREF

  P = a8;
  *(_QWORD *)&SourceString.Length = a3;
  v9 = *(_WORD **)(a1 + 16);
  DestinationString = 0LL;
  v11 = a2;
  v41 = a2;
  DWORD1(v38) = 0;
  v12 = *v9 + 362;
  HIDWORD(v39) = 0;
  if ( v12 <= 0x208u )
  {
    Heap = (WCHAR *)v45;
  }
  else
  {
    Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v12);
    if ( !Heap )
      return 3221225495LL;
    v11 = v41;
  }
  DestinationString.MaximumLength = v12;
  v15 = a4 & 0x300;
  v16 = a4 & 0xFFFFFCFF;
  appended = -1073741772;
  DestinationString.Buffer = Heap;
  if ( g_Win64Registry )
  {
    if ( !v15 )
    {
      KeyInformation = 0;
      ResultLength = 0;
      if ( NtQueryKey(v11, KeyHandleTagsInformation, &KeyInformation, 4u, &ResultLength) >= 0 )
        v15 = KeyInformation & 0x300;
    }
  }
  v18 = a5;
  v19 = v15 | v16;
  v20 = 1;
  if ( (a5 & 2) != 0 )
  {
    if ( (*(_BYTE *)a1 & 1) != 0 )
    {
      *((_QWORD *)&v38 + 1) = v41;
      DWORD2(v39) = 32 * (a6 & 8 | 2);
      p_DestinationString = *(_UNICODE_STRING **)&SourceString.Length;
    }
    else
    {
      v21 = *(unsigned __int16 *)(a1 + 4);
      v22 = *(_WORD **)(a1 + 16);
      Source = 0LL;
      if ( v22[v21 + 2] )
      {
        v23 = 1;
        v24 = 1LL;
      }
      else
      {
        v23 = 0;
        v24 = 0LL;
      }
      *(_OWORD *)KeyHandle = 0LL;
      KeyPath = 0LL;
      Source.Buffer = &v22[v21 - v24 + 2];
      Source.Length = *v22 + 2 * (v23 - v21);
      appended = RtlFormatCurrentUserKeyPath(&KeyPath);
      if ( appended < 0 )
        goto LABEL_41;
      RtlCopyUnicodeString(&DestinationString, &KeyPath);
      RtlFreeUnicodeString(&KeyPath);
      appended = RtlAppendUnicodeToString(&DestinationString, L"_Classes");
      if ( appended < 0 )
        goto LABEL_41;
      appended = RtlAppendUnicodeStringToString(&DestinationString, &Source);
      if ( appended < 0 )
        goto LABEL_41;
      *((_QWORD *)&v38 + 1) = 0LL;
      DWORD2(v39) = 32 * (a6 & 8 | 2);
      p_DestinationString = &DestinationString;
    }
    *(_QWORD *)&v39 = p_DestinationString;
    LODWORD(v38) = 48;
    v40 = 0LL;
    if ( P )
    {
      appended = Wow64NtOpenKey(a7, v19, &v38, a6 & 0x1C, P);
      goto LABEL_24;
    }
    *(_QWORD *)&Source.Length = 0LL;
    KeyInformation = 0;
    *(_QWORD *)&KeyPath.Length = 0LL;
    LOWORD(KeyPath.Buffer) = 0;
    BYTE2(KeyPath.Buffer) = 0;
    KeyHandle[0] = 0LL;
    v31[0] = 0;
    *(_OWORD *)&ObjectAttributes.Length = v38;
    *(_OWORD *)&ObjectAttributes.ObjectName = v39;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    appended = ConstructKernelKeyPath(
                 v19,
                 (__int64)&ObjectAttributes,
                 &KeyInformation,
                 (__int64)&KeyPath,
                 v31,
                 (_UNICODE_STRING **)&Source);
    if ( appended < 0 )
      goto LABEL_24;
    appended = NtOpenKeyEx(KeyHandle, v19, &ObjectAttributes, a6 & 0x1C);
    ResultLength = appended;
    if ( *(_QWORD *)&Source.Length )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, *(PVOID *)&Source.Length);
    if ( appended < 0 )
      goto LABEL_24;
    if ( v31[0] && KeyInformation )
    {
      KeyInformation &= 0xF01u;
      appended = NtSetInformationKey(KeyHandle[0], KeySetHandleTagsInformation, &KeyInformation, 4u);
      if ( appended < 0 )
      {
        NtClose(KeyHandle[0]);
        goto LABEL_24;
      }
      appended = ResultLength;
    }
    *a7 = KeyHandle[0];
LABEL_24:
    v18 = a5;
  }
  if ( (v18 & 1) == 0 )
  {
    if ( appended < 0 )
      goto LABEL_41;
LABEL_45:
    *a7 = (HANDLE)((unsigned __int64)*a7 | 2);
    goto LABEL_41;
  }
  if ( appended >= 0 )
    goto LABEL_45;
  if ( (*(_BYTE *)a1 & 2) != 0 )
  {
    *((_QWORD *)&v38 + 1) = v41;
    DWORD2(v39) = 32 * (a6 & 8 | 2);
    v29 = *(_UNICODE_STRING **)&SourceString.Length;
  }
  else
  {
    SourceString = 0LL;
    KeyPath = 0LL;
    RtlInitUnicodeStringEx(&SourceString, L"\\Registry\\Machine\\Software\\Classes");
    v26 = *(unsigned __int16 *)(a1 + 4);
    v27 = *(_WORD **)(a1 + 16);
    if ( v27[v26 + 2] )
    {
      v28 = 1LL;
    }
    else
    {
      v20 = 0;
      v28 = 0LL;
    }
    KeyPath.Buffer = &v27[v26 - v28 + 2];
    KeyPath.Length = *v27 + 2 * (v20 - v26);
    RtlCopyUnicodeString(&DestinationString, &SourceString);
    appended = RtlAppendUnicodeStringToString(&DestinationString, &KeyPath);
    if ( appended < 0 )
      goto LABEL_41;
    *((_QWORD *)&v38 + 1) = 0LL;
    DWORD2(v39) = 32 * (a6 & 8 | 2);
    v29 = &DestinationString;
  }
  *(_QWORD *)&v39 = v29;
  LODWORD(v38) = 48;
  v40 = 0LL;
  if ( !P )
  {
    *(_QWORD *)&KeyPath.Length = 0LL;
    LOWORD(KeyPath.Buffer) = 0;
    BYTE2(KeyPath.Buffer) = 0;
    v31[0] = 0;
    P = 0LL;
    *(_OWORD *)&ObjectAttributes.Length = v38;
    KeyInformation = 0;
    *(_OWORD *)&ObjectAttributes.ObjectName = v39;
    KeyHandle[0] = 0LL;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    appended = ConstructKernelKeyPath(
                 v19,
                 (__int64)&ObjectAttributes,
                 &KeyInformation,
                 (__int64)&KeyPath,
                 v31,
                 (_UNICODE_STRING **)&P);
    if ( appended < 0 )
      goto LABEL_40;
    v30 = NtOpenKeyEx(KeyHandle, v19, &ObjectAttributes, a6 & 0x1C);
    if ( P )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
    if ( v30 >= 0 )
    {
      if ( v31[0] )
      {
        if ( KeyInformation )
        {
          KeyInformation &= 0xF01u;
          appended = NtSetInformationKey(KeyHandle[0], KeySetHandleTagsInformation, &KeyInformation, 4u);
          if ( appended < 0 )
          {
            NtClose(KeyHandle[0]);
            goto LABEL_40;
          }
        }
      }
      *a7 = KeyHandle[0];
    }
    appended = v30;
    goto LABEL_40;
  }
  appended = Wow64NtOpenKey(a7, v19, &v38, a6 & 0x1C, P);
LABEL_40:
  if ( appended >= 0 )
    goto LABEL_45;
LABEL_41:
  if ( Heap != (WCHAR *)v45 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
  return (unsigned int)appended;
}
