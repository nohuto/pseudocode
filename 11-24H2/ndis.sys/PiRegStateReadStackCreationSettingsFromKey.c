/*
 * XREFs of PiRegStateReadStackCreationSettingsFromKey
 * Callers:
 *     PpRegStateReadCreateClassCreationSettings
 * Callees:
 *     CmRegUtilUcValueGetFullBuffer
 *     CmRegUtilWstrValueGetDword
 *     SeUtilSecurityInfoFromSecurityDescriptor
 *     WdmlibRtlInitUnicodeStringEx
 */

__int64 __fastcall PiRegStateReadStackCreationSettingsFromKey(HANDLE KeyHandle, __int64 a2)
{
  PVOID v4; // rsi
  int inited; // edi
  __int64 v6; // r8
  ULONG v7; // r9d
  int FullBuffer; // eax
  __int64 v9; // r9
  PVOID v10; // rax
  NTSTATUS Dword; // eax
  __int64 v12; // r8
  NTSTATUS v13; // eax
  __int64 v14; // r8
  NTSTATUS v15; // eax
  void *v16; // rcx
  PVOID P; // [rsp+30h] [rbp-20h] BYREF
  UNICODE_STRING DestinationString; // [rsp+38h] [rbp-18h] BYREF
  BOOLEAN v20; // [rsp+98h] [rbp+48h] BYREF
  int v21; // [rsp+A0h] [rbp+50h] BYREF
  PVOID SecurityDescriptor; // [rsp+A8h] [rbp+58h] BYREF

  *(_QWORD *)a2 = 0LL;
  *(_QWORD *)(a2 + 8) = 0LL;
  *(_QWORD *)(a2 + 16) = 0LL;
  SecurityDescriptor = 0LL;
  v21 = 0;
  v4 = 0LL;
  v20 = 0;
  P = 0LL;
  DestinationString = 0LL;
  inited = WdmlibRtlInitUnicodeStringEx(&DestinationString, L"Security");
  if ( inited < 0
    || (FullBuffer = CmRegUtilUcValueGetFullBuffer(KeyHandle, &DestinationString, v6, v7, &P),
        v4 = P,
        inited = FullBuffer,
        FullBuffer < 0) )
  {
    if ( inited == -1073741772 )
    {
      inited = 0;
    }
  }
  else
  {
    LOBYTE(v9) = 1;
    inited = SeCaptureSecurityDescriptor(
               (__int64)P + *((unsigned int *)P + 2),
               0LL,
               1LL,
               v9,
               (__int64)&SecurityDescriptor);
  }
  if ( v4 )
  {
    ExFreePoolWithTag(v4, 0);
  }
  if ( inited < 0 )
  {
    goto LABEL_24;
  }
  if ( SecurityDescriptor )
  {
    inited = SeUtilSecurityInfoFromSecurityDescriptor(SecurityDescriptor, &v20, &v21);
    if ( inited < 0 )
    {
      goto LABEL_24;
    }
    if ( v20 )
    {
      ExFreePoolWithTag(SecurityDescriptor, 0);
    }
    else
    {
      v10 = SecurityDescriptor;
      *(_DWORD *)a2 |= 2u;
      *(_QWORD *)(a2 + 8) = v10;
    }
  }
  Dword = CmRegUtilWstrValueGetDword((__int64)KeyHandle, L"DeviceType", v6, (_DWORD *)(a2 + 4));
  inited = Dword;
  if ( Dword < 0 )
  {
    if ( Dword != STATUS_OBJECT_NAME_NOT_FOUND )
    {
      goto LABEL_24;
    }
  }
  else
  {
    *(_DWORD *)a2 |= 1u;
  }
  v13 = CmRegUtilWstrValueGetDword((__int64)KeyHandle, L"DeviceCharacteristics", v12, (_DWORD *)(a2 + 16));
  inited = v13;
  if ( v13 < 0 )
  {
    if ( v13 != STATUS_OBJECT_NAME_NOT_FOUND )
    {
      goto LABEL_24;
    }
  }
  else
  {
    *(_DWORD *)a2 |= 4u;
  }
  v15 = CmRegUtilWstrValueGetDword((__int64)KeyHandle, L"Exclusive", v14, (_DWORD *)(a2 + 20));
  inited = v15;
  if ( v15 >= 0 )
  {
    *(_DWORD *)a2 |= 8u;
    return (unsigned int)inited;
  }
  if ( v15 == STATUS_OBJECT_NAME_NOT_FOUND )
  {
    return 0;
  }
LABEL_24:
  v16 = *(void **)(a2 + 8);
  if ( v16 )
  {
    ExFreePoolWithTag(v16, 0);
  }
  *(_QWORD *)a2 = 0LL;
  *(_QWORD *)(a2 + 8) = 0LL;
  *(_QWORD *)(a2 + 16) = 0LL;
  return (unsigned int)inited;
}
