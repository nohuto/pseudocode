/*
 * XREFs of PpDevCfgProcessDeviceReset
 * Callers:
 *     PiConfigureDevice
 * Callees:
 *     __security_check_cookie
 *     _CmGetDeviceRegProp
 *     _PnpCtxRegDeleteTree
 *     _PnpOpenObjectRegKey
 *     ExFreePool
 *     memset_0
 *     PiDevCfgFreeDeviceContext
 *     PiDevCfgInitDeviceContext
 *     PiDevCfgMigrateDevice
 *     PiDevCfgQueryObjectProperties
 *     PiDevCfgResetDeviceDriverSettings
 *     PiDevCfgSetDeviceRegProp
 *     RtlFreeAnsiString
 *     RtlStringFromGUIDEx
 *     ZwClose
 */

__int64 __fastcall PpDevCfgProcessDeviceReset(__int64 a1)
{
  int inited; // ebx
  unsigned __int16 *v3; // rcx
  __int64 v4; // rcx
  char *v5; // rsi
  unsigned __int16 *v6; // rdx
  int v7; // eax
  int v8; // r14d
  unsigned __int16 *v9; // rdx
  __int64 v10; // rcx
  int v11; // eax
  int v13; // [rsp+48h] [rbp-C0h] BYREF
  int v14; // [rsp+4Ch] [rbp-BCh] BYREF
  int GuidString; // [rsp+50h] [rbp-B8h] BYREF
  int GuidString_4; // [rsp+54h] [rbp-B4h] BYREF
  UNICODE_STRING GuidString_8; // [rsp+58h] [rbp-B0h] BYREF
  HANDLE Handle; // [rsp+68h] [rbp-A0h] BYREF
  _QWORD v19[3]; // [rsp+70h] [rbp-98h] BYREF
  int v20; // [rsp+88h] [rbp-80h]
  __int64 v21; // [rsp+8Ch] [rbp-7Ch]
  int v22; // [rsp+94h] [rbp-74h]
  int v23[4]; // [rsp+98h] [rbp-70h] BYREF
  char *v24; // [rsp+A8h] [rbp-60h]
  GUID Guid; // [rsp+F8h] [rbp-10h] BYREF

  memset_0(v23, 0, 0x58uLL);
  Handle = 0LL;
  Guid = 0LL;
  *(_QWORD *)&GuidString_8.Length = 0LL;
  GuidString_4 = 1;
  GuidString_8.Buffer = 0LL;
  v13 = 0;
  GuidString = 0;
  v14 = 0;
  if ( !PiDevCfgMode )
  {
    inited = 0;
    goto LABEL_24;
  }
  v3 = *(unsigned __int16 **)(a1 + 48);
  if ( !v3 )
  {
    inited = -1073741808;
    goto LABEL_24;
  }
  inited = PiDevCfgInitDeviceContext(v3, 0LL, v23);
  if ( inited >= 0 )
  {
    v5 = v24;
    v6 = *(unsigned __int16 **)(a1 + 48);
    v19[0] = &DEVPKEY_Device_ClassGuid;
    v19[2] = &Guid;
    v19[1] = 13LL;
    v21 = 0LL;
    v22 = 0;
    v20 = 16;
    inited = PiDevCfgQueryObjectProperties(v4, v6, 1u, v24, (__int64)v19, 1u);
    if ( inited >= 0 )
    {
      if ( v21 < 0 )
      {
        goto LABEL_11;
      }
      inited = RtlStringFromGUIDEx(&Guid, &GuidString_8, 1u);
      if ( inited >= 0 )
      {
        if ( (int)PnpOpenObjectRegKey(*(_QWORD **)&PiPnpRtlCtx, GuidString_8.Buffer, 2, 131097, 0, (__int64)&Handle) >= 0 )
        {
LABEL_12:
          v7 = PiDevCfgMigrateDevice(
                 a1,
                 (__int64)v23,
                 (unsigned __int16 *)((unsigned __int64)&GuidString_8 & -(__int64)(GuidString_8.Buffer != 0LL)),
                 0LL,
                 &GuidString,
                 0LL);
          v8 = GuidString;
          if ( v7 < 0 )
          {
            v8 = 0;
          }
          PiDevCfgResetDeviceDriverSettings(
            a1,
            (__int64)v23,
            (_QWORD *)((unsigned __int64)&Guid & -(__int64)(GuidString_8.Buffer != 0LL)),
            Handle,
            0LL);
          PnpCtxRegDeleteTree(*(__int64 *)&PiPnpRtlCtx, v5, L"Devices");
          PnpCtxRegDeleteTree(*(__int64 *)&PiPnpRtlCtx, v5, L"Filters");
          if ( v8 )
          {
            v9 = *(unsigned __int16 **)(a1 + 48);
            v14 = 4;
            if ( (int)CmGetDeviceRegProp(*(_QWORD **)&PiPnpRtlCtx, v9, v5, 11, &GuidString_4, (wchar_t *)&v13, &v14, 0) < 0
              || GuidString_4 != 4
              || (v11 = v13, v14 != 4) )
            {
              v11 = 0;
            }
            v13 = v8 | v11;
            PiDevCfgSetDeviceRegProp(v10, (__int64)v23, 11, 4u, &v13, 4u);
          }
          goto LABEL_20;
        }
        RtlFreeAnsiString(&GuidString_8);
LABEL_11:
        Guid = 0LL;
        goto LABEL_12;
      }
    }
  }
LABEL_20:
  if ( GuidString_8.Buffer )
  {
    ExFreePool(GuidString_8.Buffer);
    GuidString_8 = 0LL;
  }
  if ( Handle )
  {
    ZwClose(Handle);
  }
LABEL_24:
  PiDevCfgFreeDeviceContext((__int64)v23);
  return (unsigned int)inited;
}
