/*
 * XREFs of PciKsrIsVirtInfra @ 0x14002E508
 * Callers:
 *     PciKsrSaveDeviceData @ 0x14002E804 (PciKsrSaveDeviceData.c)
 * Callees:
 *     __security_check_cookie @ 0x140034430 (__security_check_cookie.c)
 */

bool __fastcall PciKsrIsVirtInfra(__int64 a1)
{
  _DEVICE_OBJECT *v1; // rcx
  __int64 v2; // rax
  ULONG v4; // [rsp+40h] [rbp-28h] BYREF
  ULONG v5; // [rsp+44h] [rbp-24h] BYREF
  __int128 v6; // [rsp+48h] [rbp-20h] BYREF

  v1 = *(_DEVICE_OBJECT **)(a1 + 128);
  v5 = 0;
  v4 = 0;
  v6 = 0LL;
  if ( IoGetDevicePropertyData(v1, &DEVPKEY_Device_ClassGuid, 0, 0, 0x10u, &v6, &v5, &v4) < 0 )
    return 0;
  v2 = v6 - *(_QWORD *)&GUID_DEVCLASS_NET.Data1;
  if ( (_QWORD)v6 == *(_QWORD *)&GUID_DEVCLASS_NET.Data1 )
    v2 = *((_QWORD *)&v6 + 1) - *(_QWORD *)GUID_DEVCLASS_NET.Data4;
  return v2 == 0;
}
