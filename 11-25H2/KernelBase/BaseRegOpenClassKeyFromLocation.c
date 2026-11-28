/*
 * XREFs of BaseRegOpenClassKeyFromLocation @ 0x18004FB00
 * Callers:
 *     BaseRegCreateKeyInternal @ 0x180049590 (BaseRegCreateKeyInternal.c)
 *     BaseRegOpenKeyInternal @ 0x18004AFA0 (BaseRegOpenKeyInternal.c)
 *     BaseRegOpenClassKey @ 0x18004F310 (BaseRegOpenClassKey.c)
 *     BaseRegQueryValueInternal @ 0x18004F420 (BaseRegQueryValueInternal.c)
 *     BaseRegGetUserAndMachineClass @ 0x18004F9B0 (BaseRegGetUserAndMachineClass.c)
 *     EnumStateInit @ 0x180050858 (EnumStateInit.c)
 *     RegSetKeySecurity @ 0x1800880F0 (RegSetKeySecurity.c)
 *     BaseRegDeleteKeyExInternal @ 0x1800A9DEC (BaseRegDeleteKeyExInternal.c)
 * Callees:
 *     Wow64NtOpenKey @ 0x18004BD20 (Wow64NtOpenKey.c)
 *     ConstructKernelKeyPath @ 0x18004BE90 (ConstructKernelKeyPath.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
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
  PVOID v11; // r10
  int appended; // ebx
  USHORT v13; // di
  WCHAR *Heap; // r15
  int v16; // edi
  unsigned int v17; // esi
  char v18; // al
  int v19; // esi
  __int64 v20; // r13
  __int64 v21; // rdx
  _WORD *v22; // r8
  __int16 v23; // cx
  __int64 v24; // r9
  _UNICODE_STRING *p_DestinationString; // rax
  NTSTATUS v26; // r13d
  __int64 v27; // rax
  _WORD *v28; // rdx
  __int16 v29; // cx
  _UNICODE_STRING *v30; // rax
  NTSTATUS v31; // edi
  bool v32[4]; // [rsp+30h] [rbp-D0h] BYREF
  int KeyInformation; // [rsp+34h] [rbp-CCh] BYREF
  ULONG ResultLength[4]; // [rsp+38h] [rbp-C8h] BYREF
  PVOID P; // [rsp+48h] [rbp-B8h] BYREF
  HANDLE v36; // [rsp+50h] [rbp-B0h] BYREF
  __int16 v37; // [rsp+58h] [rbp-A8h]
  char v38; // [rsp+5Ah] [rbp-A6h]
  _UNICODE_STRING DestinationString; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v40; // [rsp+70h] [rbp-90h] BYREF
  __int128 v41; // [rsp+80h] [rbp-80h]
  __int128 v42; // [rsp+90h] [rbp-70h]
  UNICODE_STRING Source; // [rsp+A0h] [rbp-60h] BYREF
  _UNICODE_STRING KeyPath; // [rsp+B0h] [rbp-50h] BYREF
  _UNICODE_STRING SourceString; // [rsp+C0h] [rbp-40h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+D0h] [rbp-30h] BYREF
  __int128 v47; // [rsp+100h] [rbp+0h]
  _BYTE v48[528]; // [rsp+110h] [rbp+10h] BYREF

  v36 = a8;
  *(_QWORD *)&SourceString.Length = a3;
  v9 = *(_WORD **)(a1 + 16);
  DestinationString = 0LL;
  v11 = a2;
  P = a2;
  DWORD1(v40) = 0;
  appended = -1073741772;
  v13 = *v9 + 362;
  HIDWORD(v41) = 0;
  if ( v13 <= 0x208u )
  {
    Heap = (WCHAR *)v48;
  }
  else
  {
    Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v13);
    if ( !Heap )
      return 3221225495LL;
    v11 = P;
  }
  DestinationString.MaximumLength = v13;
  v16 = a4 & 0x300;
  v17 = a4 & 0xFFFFFCFF;
  DestinationString.Buffer = Heap;
  if ( g_Win64Registry )
  {
    if ( !v16 )
    {
      KeyInformation = 0;
      ResultLength[0] = 0;
      if ( NtQueryKey(v11, KeyHandleTagsInformation, &KeyInformation, 4u, ResultLength) >= 0 )
        v16 = KeyInformation & 0x300;
    }
  }
  v18 = a5;
  v19 = v16 | v17;
  v20 = 1LL;
  if ( (a5 & 2) != 0 )
  {
    if ( (*(_BYTE *)a1 & 1) != 0 )
    {
      *((_QWORD *)&v40 + 1) = P;
      DWORD2(v41) = 32 * (a6 & 8 | 2);
      p_DestinationString = *(_UNICODE_STRING **)&SourceString.Length;
    }
    else
    {
      v21 = *(unsigned __int16 *)(a1 + 4);
      v22 = *(_WORD **)(a1 + 16);
      *(_OWORD *)ResultLength = 0LL;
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
      v47 = 0LL;
      KeyPath = 0LL;
      *(_QWORD *)&ResultLength[2] = &v22[v21 - v24 + 2];
      LOWORD(ResultLength[0]) = *v22 + 2 * (v23 - v21);
      appended = RtlFormatCurrentUserKeyPath(&KeyPath);
      if ( appended < 0 )
        goto LABEL_43;
      RtlCopyUnicodeString(&DestinationString, &KeyPath);
      RtlFreeUnicodeString(&KeyPath);
      appended = RtlAppendUnicodeToString(&DestinationString, L"_Classes");
      if ( appended < 0 )
        goto LABEL_43;
      appended = RtlAppendUnicodeStringToString(&DestinationString, (PCUNICODE_STRING)ResultLength);
      if ( appended < 0 )
        goto LABEL_43;
      *((_QWORD *)&v40 + 1) = 0LL;
      DWORD2(v41) = 32 * (a6 & 8 | 2);
      p_DestinationString = &DestinationString;
    }
    *(_QWORD *)&v41 = p_DestinationString;
    LODWORD(v40) = 48;
    v42 = 0LL;
    if ( v36 )
    {
      appended = Wow64NtOpenKey(a7, v19, &v40, a6 & 0x1C, v36);
      goto LABEL_26;
    }
    *(_QWORD *)&KeyPath.Length = 0LL;
    KeyInformation = 0;
    *(_QWORD *)&Source.Length = 0LL;
    LOWORD(Source.Buffer) = 0;
    BYTE2(Source.Buffer) = 0;
    *(_QWORD *)ResultLength = 0LL;
    v32[0] = 0;
    *(_OWORD *)&ObjectAttributes.Length = v40;
    *(_OWORD *)&ObjectAttributes.ObjectName = v41;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    appended = ConstructKernelKeyPath(
                 v19,
                 (__int64)&ObjectAttributes,
                 &KeyInformation,
                 (__int64)&Source,
                 v32,
                 (_UNICODE_STRING **)&KeyPath);
    if ( appended < 0 )
    {
LABEL_26:
      v18 = a5;
      goto LABEL_27;
    }
    v26 = NtOpenKeyEx((PHANDLE)ResultLength, v19, &ObjectAttributes, a6 & 0x1C);
    if ( *(_QWORD *)&KeyPath.Length )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, *(PVOID *)&KeyPath.Length);
    if ( v26 >= 0 )
    {
      if ( v32[0] )
      {
        if ( KeyInformation )
        {
          KeyInformation &= 0xF01u;
          appended = NtSetInformationKey(*(HANDLE *)ResultLength, KeySetHandleTagsInformation, &KeyInformation, 4u);
          if ( appended < 0 )
          {
            NtClose(*(HANDLE *)ResultLength);
            goto LABEL_25;
          }
        }
      }
      *a7 = *(HANDLE *)ResultLength;
    }
    appended = v26;
LABEL_25:
    v20 = 1LL;
    goto LABEL_26;
  }
LABEL_27:
  if ( (v18 & 1) == 0 )
  {
    if ( appended < 0 )
      goto LABEL_43;
    goto LABEL_47;
  }
  if ( appended >= 0 )
    goto LABEL_47;
  if ( (*(_BYTE *)a1 & 2) != 0 )
  {
    *((_QWORD *)&v40 + 1) = P;
    DWORD2(v41) = 32 * (a6 & 8 | 2);
    v30 = *(_UNICODE_STRING **)&SourceString.Length;
  }
  else
  {
    SourceString = 0LL;
    Source = 0LL;
    RtlInitUnicodeStringEx(&SourceString, L"\\Registry\\Machine\\Software\\Classes");
    v27 = *(unsigned __int16 *)(a1 + 4);
    v28 = *(_WORD **)(a1 + 16);
    if ( v28[v27 + 2] )
    {
      v29 = 1;
    }
    else
    {
      v20 = 0LL;
      v29 = 0;
    }
    Source.Buffer = &v28[v27 - v20 + 2];
    Source.Length = *v28 + 2 * (v29 - v27);
    RtlCopyUnicodeString(&DestinationString, &SourceString);
    appended = RtlAppendUnicodeStringToString(&DestinationString, &Source);
    if ( appended < 0 )
      goto LABEL_43;
    *((_QWORD *)&v40 + 1) = 0LL;
    DWORD2(v41) = 32 * (a6 & 8 | 2);
    v30 = &DestinationString;
  }
  *(_QWORD *)&v41 = v30;
  LODWORD(v40) = 48;
  v42 = 0LL;
  if ( v36 )
  {
    appended = Wow64NtOpenKey(a7, v19, &v40, a6 & 0x1C, v36);
    goto LABEL_42;
  }
  v36 = 0LL;
  v37 = 0;
  v38 = 0;
  v32[0] = 0;
  P = 0LL;
  *(_OWORD *)&ObjectAttributes.Length = v40;
  KeyInformation = 0;
  *(_OWORD *)&ObjectAttributes.ObjectName = v41;
  *(_QWORD *)ResultLength = 0LL;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  appended = ConstructKernelKeyPath(
               v19,
               (__int64)&ObjectAttributes,
               &KeyInformation,
               (__int64)&v36,
               v32,
               (_UNICODE_STRING **)&P);
  if ( appended >= 0 )
  {
    v31 = NtOpenKeyEx((PHANDLE)ResultLength, v19, &ObjectAttributes, a6 & 0x1C);
    if ( P )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
    if ( v31 >= 0 )
    {
      if ( v32[0] )
      {
        if ( KeyInformation )
        {
          KeyInformation &= 0xF01u;
          appended = NtSetInformationKey(*(HANDLE *)ResultLength, KeySetHandleTagsInformation, &KeyInformation, 4u);
          if ( appended < 0 )
          {
            NtClose(*(HANDLE *)ResultLength);
            goto LABEL_43;
          }
        }
      }
      *a7 = *(HANDLE *)ResultLength;
    }
    appended = v31;
LABEL_42:
    if ( appended < 0 )
      goto LABEL_43;
LABEL_47:
    *a7 = (HANDLE)((unsigned __int64)*a7 | 2);
  }
LABEL_43:
  if ( Heap != (WCHAR *)v48 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
  return (unsigned int)appended;
}
