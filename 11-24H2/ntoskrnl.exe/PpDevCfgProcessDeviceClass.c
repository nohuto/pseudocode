/*
 * XREFs of PpDevCfgProcessDeviceClass
 * Callers:
 *     PiConfigureDevice
 * Callees:
 *     __security_check_cookie
 *     _CmGetDeviceRegProp
 *     _PnpOpenObjectRegKey
 *     IopOpenRegistryKeyEx
 *     memset_0
 *     PiDevCfgConfigureDeviceKeys
 *     PiDevCfgConfigureDeviceLocation
 *     PiDevCfgFreeDeviceContext
 *     PiDevCfgGetDeviceClassConfigFlags
 *     PiDevCfgGetDeviceClassDriverConfigurable
 *     PiDevCfgInitDeviceContext
 *     PiDevCfgQueryObjectProperties
 *     PiDevCfgSetDeviceRegProp
 *     RtlFreeAnsiString
 *     RtlStringFromGUIDEx
 *     ZwClose
 */

__int64 __fastcall PpDevCfgProcessDeviceClass(__int64 a1)
{
  unsigned __int16 *Buffer; // rsi
  int v3; // edi
  unsigned __int8 v4; // r14
  int inited; // ebx
  unsigned __int16 *v6; // rcx
  char *v7; // r12
  unsigned __int16 *v8; // rdx
  __int64 v9; // rcx
  int v10; // eax
  char v11; // al
  NTSTATUS v12; // eax
  int v13; // edi
  unsigned __int16 *v14; // rdx
  __int64 v15; // rcx
  int v16; // eax
  _WORD v18[2]; // [rsp+48h] [rbp-C0h] BYREF
  int v19; // [rsp+4Ch] [rbp-BCh] BYREF
  __int64 v20; // [rsp+50h] [rbp-B8h] BYREF
  HANDLE v21; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v22; // [rsp+60h] [rbp-A8h] BYREF
  HANDLE Handle; // [rsp+68h] [rbp-A0h] BYREF
  const DEVPROPKEY *v24; // [rsp+70h] [rbp-98h] BYREF
  __int64 v25; // [rsp+78h] [rbp-90h]
  GUID *p_Guid; // [rsp+80h] [rbp-88h]
  int v27; // [rsp+88h] [rbp-80h]
  __int64 v28; // [rsp+8Ch] [rbp-7Ch]
  int v29; // [rsp+94h] [rbp-74h]
  UNICODE_STRING GuidString; // [rsp+98h] [rbp-70h] BYREF
  UNICODE_STRING v31; // [rsp+A8h] [rbp-60h] BYREF
  _DWORD v32[4]; // [rsp+B8h] [rbp-50h] BYREF
  int v33[2]; // [rsp+C8h] [rbp-40h]
  GUID Guid; // [rsp+118h] [rbp+10h] BYREF

  memset_0(v32, 0, 0x58uLL);
  LODWORD(v22) = 1;
  v21 = 0LL;
  v31 = 0LL;
  Handle = 0LL;
  Buffer = 0LL;
  Guid = 0LL;
  *(_QWORD *)&GuidString.Length = 0LL;
  v3 = 0;
  GuidString.Buffer = 0LL;
  v4 = 0;
  v18[0] = 0;
  v19 = 0;
  v20 = 0LL;
  if ( !PiDevCfgMode )
  {
    inited = 0;
    goto LABEL_38;
  }
  v6 = *(unsigned __int16 **)(a1 + 48);
  if ( !v6 )
  {
    inited = -1073741808;
    goto LABEL_38;
  }
  inited = PiDevCfgInitDeviceContext(v6, 0LL, v32);
  if ( inited < 0 )
  {
    goto LABEL_38;
  }
  v7 = *(char **)v33;
  v8 = *(unsigned __int16 **)(a1 + 48);
  v24 = &DEVPKEY_Device_ClassGuid;
  p_Guid = &Guid;
  v25 = 13LL;
  v28 = 0LL;
  v29 = 0;
  v27 = 16;
  inited = PiDevCfgQueryObjectProperties(1LL, v8, 1u, *(char **)v33, (__int64)&v24, 1u);
  if ( inited < 0 )
  {
    goto LABEL_38;
  }
  if ( v28 < 0 )
  {
    goto LABEL_12;
  }
  inited = RtlStringFromGUIDEx(&Guid, &GuidString, 1u);
  if ( inited < 0 )
  {
    goto LABEL_38;
  }
  Buffer = GuidString.Buffer;
  v10 = PnpOpenObjectRegKey(*(_QWORD **)&PiPnpRtlCtx, GuidString.Buffer, 2, 131097, 0, (__int64)&v21);
  inited = v10;
  if ( v10 != -1073741772 )
  {
    if ( v10 < 0 )
    {
      goto LABEL_38;
    }
LABEL_12:
    if ( v21 )
    {
      v25 = 17LL;
      v24 = (const DEVPROPKEY *)&DEVPKEY_DeviceClass_Configurable;
      v28 = 0LL;
      p_Guid = (GUID *)v18;
      v29 = 0;
      v27 = 1;
      inited = PiDevCfgQueryObjectProperties(v9, Buffer, 2u, (char *)v21, (__int64)&v24, 1u);
      if ( inited < 0 )
      {
        goto LABEL_38;
      }
      if ( v28 >= 0 )
      {
        v11 = v18[0];
      }
      else
      {
        v11 = 0;
        LOBYTE(v18[0]) = 0;
      }
      if ( !v11
        && (int)PiDevCfgGetDeviceClassDriverConfigurable(
                  Buffer,
                  (char *)v21,
                  *(unsigned __int16 **)(a1 + 48),
                  v7,
                  0LL,
                  0LL,
                  (_BYTE *)v18 + 1) >= 0
        && HIBYTE(v18[0]) )
      {
        LOBYTE(v18[0]) = -1;
      }
      v31.Buffer = L"Configuration";
      *(_DWORD *)&v31.Length = 1835034;
      v12 = IopOpenRegistryKeyEx(&Handle, v21, &v31, 0x20019u);
      inited = v12;
      if ( v12 != STATUS_OBJECT_NAME_NOT_FOUND )
      {
        if ( v12 < 0 )
        {
          goto LABEL_38;
        }
        inited = PiDevCfgConfigureDeviceKeys(a1, (__int64)v32, Handle, -1, &v19, &v20);
        if ( inited < 0 )
        {
          goto LABEL_38;
        }
        v3 = v19;
        v4 = v20;
      }
    }
    goto LABEL_25;
  }
  v21 = 0LL;
LABEL_25:
  inited = PiDevCfgConfigureDeviceLocation(a1, (__int64)v32, &v19, &v20);
  if ( inited < 0 )
  {
    goto LABEL_38;
  }
  v13 = v19 | v3;
  if ( (((unsigned __int8)v20 | v4) & 2) == 0 && LOBYTE(v18[0]) == 0xFF && Buffer && v21 )
  {
    inited = PiDevCfgGetDeviceClassConfigFlags(Buffer, (char *)v21, &v19);
    if ( inited < 0 )
    {
      goto LABEL_38;
    }
    v13 |= v19;
  }
  if ( v13 )
  {
    v14 = *(unsigned __int16 **)(a1 + 48);
    HIDWORD(v20) = 4;
    if ( (int)CmGetDeviceRegProp(
                *(_QWORD **)&PiPnpRtlCtx,
                v14,
                v7,
                11,
                (int *)&v22,
                (wchar_t *)&v19,
                (int *)&v20 + 1,
                0) < 0
      || (_DWORD)v22 != 4
      || (v16 = v19, HIDWORD(v20) != 4) )
    {
      v16 = 0;
    }
    v19 = v13 | v16;
    PiDevCfgSetDeviceRegProp(v15, (__int64)v32, 11, 4u, &v19, 4u);
  }
LABEL_38:
  RtlFreeAnsiString(&GuidString);
  if ( Handle )
  {
    ZwClose(Handle);
  }
  if ( v21 )
  {
    ZwClose(v21);
  }
  PiDevCfgFreeDeviceContext((__int64)v32);
  return (unsigned int)inited;
}
