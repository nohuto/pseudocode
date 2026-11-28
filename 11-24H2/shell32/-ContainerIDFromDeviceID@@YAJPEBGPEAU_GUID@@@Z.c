/*
 * XREFs of ?ContainerIDFromDeviceID@@YAJPEBGPEAU_GUID@@@Z @ 0x1801E7590
 * Callers:
 *     ?PromptUser@CAutoPlayParams@@QEAAJKPEAUHWND__@@@Z @ 0x1802FA93C (-PromptUser@CAutoPlayParams@@QEAAJKPEAUHWND__@@@Z.c)
 * Callees:
 *     IsEqualGUID @ 0x1800482C0 (IsEqualGUID.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

__int64 __fastcall ContainerIDFromDeviceID(const unsigned __int16 *a1, struct _GUID *a2)
{
  int ObjectProperties; // ebx
  GUID *v4; // r8
  GUID *rguid1; // [rsp+40h] [rbp-48h] BYREF
  unsigned int v7; // [rsp+48h] [rbp-40h] BYREF
  DEVPROPKEY v8; // [rsp+50h] [rbp-38h] BYREF
  int v9; // [rsp+64h] [rbp-24h]
  __int64 v10; // [rsp+68h] [rbp-20h]

  v9 = 0;
  v7 = 0;
  rguid1 = 0LL;
  v8 = DEVPKEY_Device_ContainerId;
  v10 = 0LL;
  *a2 = GUID_NULL;
  ObjectProperties = DevGetObjectProperties(1LL, a1, 0LL, 1LL, &v8, &v7, &rguid1);
  if ( ObjectProperties >= 0 )
  {
    v4 = rguid1;
    if ( v7 == 1 && rguid1[1].Data1 == 2 && IsEqualGUID(rguid1, &DEVPKEY_Device_ContainerId.fmtid) && v4[2].Data1 == 13 )
      *a2 = *(struct _GUID *)*(_QWORD *)v4[2].Data4;
    else
      ObjectProperties = -2147418113;
    DevFreeObjectProperties(v7, v4);
  }
  return (unsigned int)ObjectProperties;
}
