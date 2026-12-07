/*
 * XREFs of HwDebugInitializeRegistryDebugRegister
 * Callers:
 *     HwDebugInitializeRegistryDebugRegisters
 * Callees:
 *     __security_check_cookie
 *     HwDebugInitializeRegistryDebugParameter
 *     memmove
 *     memset
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_D
 *     WPP_RECORDER_SF_d
 */

__int64 __fastcall HwDebugInitializeRegistryDebugRegister(HANDLE KeyHandle, ULONG Index, __int64 a3)
{
  PVOID *v6; // rsi
  void *v7; // r15
  __int64 v8; // r14
  NTSTATUS RegistryValues; // ebx
  USHORT v10; // r9
  _DWORD *v11; // r13
  PVOID Pool2; // rax
  USHORT v13; // r9
  HANDLE v14; // rcx
  unsigned int v15; // ecx
  ULONG v16; // edi
  unsigned int v17; // ebx
  int v18; // eax
  USHORT v19; // r9
  PVOID *v20; // rdi
  PULONG ResultLength; // [rsp+28h] [rbp-D8h]
  int v23; // [rsp+30h] [rbp-D0h] BYREF
  ULONG v24; // [rsp+34h] [rbp-CCh] BYREF
  HANDLE KeyHandlea; // [rsp+38h] [rbp-C8h] BYREF
  void *Src[2]; // [rsp+40h] [rbp-C0h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-B0h] BYREF
  _OWORD v28[2]; // [rsp+80h] [rbp-80h] BYREF
  __int64 v29; // [rsp+A0h] [rbp-60h]
  _WORD KeyInformation[40]; // [rsp+B0h] [rbp-50h] BYREF
  _RTL_QUERY_REGISTRY_TABLE QueryTable[4]; // [rsp+100h] [rbp+0h] BYREF

  v29 = 0LL;
  memset(v28, 0, sizeof(v28));
  *(_OWORD *)Src = 0LL;
  memset(KeyInformation, 0, sizeof(KeyInformation));
  v23 = 1;
  v24 = 0;
  KeyHandlea = 0LL;
  v6 = 0LL;
  v7 = 0LL;
  memset(&ObjectAttributes, 0, 44);
  v8 = 0LL;
  RegistryValues = ZwEnumerateKey(KeyHandle, Index, KeyBasicInformation, KeyInformation, (ULONG)80, &v24);
  if ( RegistryValues < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_40;
    }
    v10 = 15;
    goto LABEL_4;
  }
  ObjectAttributes.Length = 48;
  Src[1] = &KeyInformation[8];
  ObjectAttributes.RootDirectory = KeyHandle;
  WORD1(Src[0]) = 60;
  LOWORD(Src[0]) = KeyInformation[6];
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  ObjectAttributes.ObjectName = (PUNICODE_STRING)Src;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  RegistryValues = ZwOpenKey(&KeyHandlea, (ACCESS_MASK)KEY_READ, &ObjectAttributes);
  if ( RegistryValues < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v10 = 16;
LABEL_4:
      LODWORD(ResultLength) = RegistryValues;
      WPP_RECORDER_SF_D(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        (ULONG)4,
        v10,
        (LPGUID)&WPP_b952c7c2e916330752044d57dc17ed95_Traceguids,
        ResultLength);
      goto LABEL_40;
    }
    goto LABEL_40;
  }
  memset(QueryTable, 0, sizeof(QueryTable));
  QueryTable[0].Name = L"Address";
  v11 = (_DWORD *)(a3 + 12);
  QueryTable[1].EntryContext = (PVOID)(a3 + 12);
  QueryTable[0].Flags = 292;
  QueryTable[0].DefaultType = 0x4000000;
  QueryTable[0].EntryContext = (PVOID)(a3 + 8);
  QueryTable[1].Flags = 292;
  QueryTable[1].Name = L"Scope";
  QueryTable[1].DefaultType = 0x4000000;
  QueryTable[2].Name = L"Enabled";
  QueryTable[2].DefaultType = 0x4000000;
  QueryTable[2].EntryContext = &v23;
  QueryTable[2].DefaultData = &v23;
  QueryTable[2].Flags = 288;
  QueryTable[2].DefaultLength = 4;
  RegistryValues = RtlQueryRegistryValuesEx((ULONG)0x40000000, (PCWSTR)KeyHandlea, QueryTable, 0LL, 0LL);
  if ( RegistryValues >= 0 )
  {
    if ( !v23 )
    {
      RegistryValues = STATUS_UNSUCCESSFUL;
      goto LABEL_40;
    }
    if ( *v11 > 1u )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_39;
      }
      v19 = 18;
      LODWORD(ResultLength) = *v11;
    }
    else
    {
      Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)LOWORD(Src[0]) + 2, (ULONG)1919119952);
      v7 = Pool2;
      if ( !Pool2 )
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
LABEL_18:
          RegistryValues = STATUS_INSUFFICIENT_RESOURCES;
          goto LABEL_40;
        }
        v13 = 19;
LABEL_17:
        WPP_RECORDER_SF_(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          (ULONG)4,
          v13,
          (LPGUID)&WPP_b952c7c2e916330752044d57dc17ed95_Traceguids);
        goto LABEL_18;
      }
      memmove(Pool2, Src[1], LOWORD(Src[0]));
      v14 = KeyHandlea;
      *(_QWORD *)a3 = v7;
      RegistryValues = ZwQueryKey(v14, KeyCachedInformation, v28, (ULONG)40, &v24);
      if ( RegistryValues < 0 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v10 = 20;
          goto LABEL_4;
        }
        goto LABEL_40;
      }
      v8 = HIDWORD(v28[0]);
      if ( (unsigned int)(HIDWORD(v28[0]) - 1) <= 0xFE )
      {
        v6 = (PVOID *)ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)(16 * HIDWORD(v28[0])), (ULONG)1919119952);
        if ( !v6 )
        {
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            goto LABEL_18;
          }
          v13 = 22;
          goto LABEL_17;
        }
        v15 = 0;
        v16 = 0;
        if ( (_DWORD)v8 )
        {
          do
          {
            v17 = v15;
            v18 = HwDebugInitializeRegistryDebugParameter(KeyHandlea, v16, (__int64)&v6[2 * v15]);
            v15 = v17 + 1;
            if ( v18 < 0 )
            {
              v15 = v17;
            }
            ++v16;
          }
          while ( v16 < (unsigned int)v8 );
          if ( v15 )
          {
            *(_QWORD *)(a3 + 24) = v6;
            v7 = 0LL;
            v6 = 0LL;
            *(_BYTE *)(a3 + 16) = v15;
            RegistryValues = 0;
            goto LABEL_40;
          }
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_(
            WPP_GLOBAL_Control->AutoLogContext,
            2u,
            (ULONG)1,
            0x17u,
            (LPGUID)&WPP_b952c7c2e916330752044d57dc17ed95_Traceguids);
        }
LABEL_39:
        RegistryValues = STATUS_INVALID_PARAMETER;
        goto LABEL_40;
      }
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_39;
      }
      v19 = 21;
      LODWORD(ResultLength) = HIDWORD(v28[0]);
    }
    WPP_RECORDER_SF_d(
      WPP_GLOBAL_Control->AutoLogContext,
      2u,
      (ULONG)1,
      v19,
      (LPGUID)&WPP_b952c7c2e916330752044d57dc17ed95_Traceguids,
      ResultLength);
    goto LABEL_39;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v10 = 17;
    goto LABEL_4;
  }
LABEL_40:
  if ( KeyHandlea )
  {
    ZwClose(KeyHandlea);
  }
  if ( v7 )
  {
    ExFreePoolWithTag(v7, (ULONG)1919119952);
  }
  if ( v6 )
  {
    if ( (_DWORD)v8 )
    {
      v20 = v6;
      do
      {
        if ( *v20 )
        {
          ExFreePoolWithTag(*v20, (ULONG)1919119952);
        }
        v20 += 2;
        --v8;
      }
      while ( v8 );
    }
    ExFreePoolWithTag(v6, (ULONG)1919119952);
  }
  return (unsigned int)RegistryValues;
}
