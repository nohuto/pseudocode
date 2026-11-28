/*
 * XREFs of RawEndpointPerformAccessCheck @ 0x1401216E8
 * Callers:
 *     WfpAleEndpointCreationAccessCheck @ 0x1400C9DE8 (WfpAleEndpointCreationAccessCheck.c)
 * Callees:
 *     Feature_5988_5730__private_IsEnabledDeviceUsageNoInline @ 0x14013CFA0 (Feature_5988_5730__private_IsEnabledDeviceUsageNoInline.c)
 */

__int64 __fastcall RawEndpointPerformAccessCheck(__int64 a1, struct _SECURITY_SUBJECT_CONTEXT *a2)
{
  unsigned int v2; // ebx
  int IsEnabledDeviceUsageNoInline; // eax
  GENERIC_MAPPING *GenericMapping; // rax
  BOOLEAN v7; // al
  int v8; // ecx
  __int16 v9; // dx
  __int64 result; // rax
  NTSTATUS AccessStatus; // [rsp+60h] [rbp+8h] BYREF
  ACCESS_MASK GrantedAccess; // [rsp+70h] [rbp+18h] BYREF

  v2 = 0;
  AccessStatus = 0;
  GrantedAccess = 0;
  if ( (Feature_5988_5730__private_featureState & 0x10) != 0 )
    IsEnabledDeviceUsageNoInline = Feature_5988_5730__private_featureState & 1;
  else
    IsEnabledDeviceUsageNoInline = Feature_5988_5730__private_IsEnabledDeviceUsageNoInline(a1, a2);
  if ( IsEnabledDeviceUsageNoInline )
    __int2c();
  GenericMapping = IoGetFileObjectGenericMapping();
  v7 = SeAccessCheck(&unk_14022D7E0, a2, 1u, 2u, 0, 0LL, GenericMapping, 1, &GrantedAccess, &AccessStatus);
  v8 = *(_DWORD *)(a1 + 64);
  if ( v8 != 1 && v8 != 58 )
    v2 = AccessStatus;
  v9 = v7;
  result = v2;
  *(_DWORD *)(a1 + 24) ^= ((unsigned __int16)*(_DWORD *)(a1 + 24) ^ (unsigned __int16)(v9 << 10)) & 0x400;
  return result;
}
