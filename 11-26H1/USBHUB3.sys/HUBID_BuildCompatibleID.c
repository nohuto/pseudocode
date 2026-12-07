/*
 * XREFs of HUBID_BuildCompatibleID
 * Callers:
 *     HUBPDO_AssignPDOIds
 *     HUBPDO_ReturnDeviceConfigInfo
 * Callees:
 *     __security_check_cookie
 *     HUBID_AssignIDString
 *     HUBID_BuildClassCompatibleID
 *     HUBID_BuildDeviceCompatibleID
 *     HUBID_BuildHubCompatibleID
 *     HUBID_GetUnknownId
 */

int __fastcall HUBID_BuildCompatibleID(__int64 a1, __int64 a2, _OWORD *a3, __int64 a4)
{
  __int64 v4; // r10
  const void **UnknownId; // rcx
  int v7; // eax
  _QWORD v8[2]; // [rsp+20h] [rbp-78h] BYREF
  _OWORD v9[4]; // [rsp+30h] [rbp-68h] BYREF
  int v10; // [rsp+70h] [rbp-28h]

  v4 = a2;
  v9[0] = *(_OWORD *)L"USB\\Class_11&SubClass_00&Prot_00";
  v9[1] = *(_OWORD *)L"s_11&SubClass_00&Prot_00";
  v10 = *(_DWORD *)L"";
  v9[2] = *(_OWORD *)L"Class_00&Prot_00";
  v9[3] = *(_OWORD *)L"&Prot_00";
  v8[0] = 4456514LL;
  v8[1] = v9;
  if ( a3 )
  {
    *a3 = 0LL;
  }
  if ( (*(_DWORD *)(a1 + 1644) & 0x2002) == 0 )
  {
    UnknownId = (const void **)HUBID_GetUnknownId(a1);
    return HUBID_AssignIDString(UnknownId, 2, v4, (__int64)a3);
  }
  v7 = *(_DWORD *)(a1 + 1640);
  if ( (v7 & 4) != 0 )
  {
    return HUBID_BuildDeviceCompatibleID(a1, a2, a3);
  }
  if ( (v7 & 2) != 0 )
  {
    return HUBID_BuildHubCompatibleID(a1, a2, a3);
  }
  if ( (v7 & 0x20000) != 0 )
  {
    UnknownId = (const void **)v8;
    return HUBID_AssignIDString(UnknownId, 2, v4, (__int64)a3);
  }
  return HUBID_BuildClassCompatibleID(a1, a2, a3, a4);
}
