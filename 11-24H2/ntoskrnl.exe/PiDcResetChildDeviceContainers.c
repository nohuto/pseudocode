/*
 * XREFs of PiDcResetChildDeviceContainers
 * Callers:
 *     PiDcUpdateDeviceContainerMembership
 * Callees:
 *     __security_check_cookie
 *     _CmEnumDevicesInContainerWithCallback
 *     _CmGetDeviceRegProp
 *     _CmRemoveDeviceFromContainer
 *     _CmSetDeviceRegProp
 *     _wcsicmp
 *     ExFreePoolWithTag
 */

__int64 __fastcall PiDcResetChildDeviceContainers(__int64 a1, unsigned __int16 *a2)
{
  int v3; // edi
  unsigned __int16 *v4; // rbx
  int DeviceRegProp; // eax
  int v6; // eax
  unsigned __int16 *v7; // rax
  int v9; // [rsp+40h] [rbp-49h] BYREF
  int v10; // [rsp+44h] [rbp-45h] BYREF
  _QWORD v11[2]; // [rsp+48h] [rbp-41h] BYREF
  PVOID P[3]; // [rsp+58h] [rbp-31h] BYREF
  WCHAR v13[40]; // [rsp+70h] [rbp-19h] BYREF

  v11[0] = a1;
  v11[1] = a2;
  P[1] = P;
  v3 = 0;
  v10 = 0;
  v9 = 0;
  P[0] = P;
  if ( wcsicmp(a2, L"{00000000-0000-0000-FFFF-FFFFFFFFFFFF}") )
  {
    CmEnumDevicesInContainerWithCallback(
      *(_QWORD **)&PiPnpRtlCtx,
      a2,
      0LL,
      (__int64)&PiDcResetChildDeviceContainerCallback,
      (__int64)v11);
    v4 = (unsigned __int16 *)P[0];
    if ( P[0] == P )
    {
      goto LABEL_14;
    }
    do
    {
      v9 = 78;
      DeviceRegProp = CmGetDeviceRegProp(*(_QWORD **)&PiPnpRtlCtx, v4 + 8, 0LL, 37, &v10, v13, &v9, 0);
      v3 = DeviceRegProp;
      if ( DeviceRegProp == -1073741275 || v10 != 1 || v9 != 78 )
      {
        goto LABEL_11;
      }
      if ( DeviceRegProp < 0 )
      {
        break;
      }
      v3 = CmRemoveDeviceFromContainer(*(__int64 *)&PiPnpRtlCtx, a2, v13, v4 + 8);
      if ( v3 < 0 )
      {
        break;
      }
      v6 = CmSetDeviceRegProp(*(__int64 *)&PiPnpRtlCtx, v4 + 8, 0LL, 37, 1u, 0LL, 0, 0);
      v3 = v6;
      if ( v6 == -1073741275 )
      {
LABEL_11:
        v3 = 0;
      }
      else if ( v6 < 0 )
      {
        break;
      }
      v4 = *(unsigned __int16 **)v4;
    }
    while ( v4 != (unsigned __int16 *)P );
  }
  while ( 1 )
  {
    v4 = (unsigned __int16 *)P[0];
LABEL_14:
    if ( v4 == (unsigned __int16 *)P )
    {
      break;
    }
    if ( *((PVOID **)v4 + 1) != P || (v7 = *(unsigned __int16 **)v4, *(unsigned __int16 **)(*(_QWORD *)v4 + 8LL) != v4) )
    {
      __fastfail(3u);
    }
    P[0] = *(PVOID *)v4;
    *((_QWORD *)v7 + 1) = P;
    ExFreePoolWithTag(v4, 'GpnP');
  }
  return (unsigned int)v3;
}
