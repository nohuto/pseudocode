/*
 * XREFs of PiDevCfgCheckDeviceNeedsUpdate
 * Callers:
 *     PiDevCfgInitDeviceCallback
 *     PiDevCfgProcessDeviceCallback
 *     PpDevCfgCheckDeviceNeedsUpdate
 * Callees:
 *     __security_check_cookie
 *     _CmGetDeviceRegProp
 *     _CmIsRootEnumeratedDevice
 *     _PnpOpenObjectRegKey
 *     memset_0
 *     PiDevCfgFindDeviceDriver
 *     PiDevCfgFreeDriverNode
 *     PiDevCfgGetDriverPackageId
 *     PiDevCfgParseVersionString
 *     PiDevCfgQueryDriverConfiguration
 *     PiDevCfgQueryObjectProperties
 *     PiDevCfgSplitDriverConfigurationId
 *     RtlEqualUnicodeString
 *     RtlFreeAnsiString
 *     RtlInitUnicodeString
 *     ZwClose
 */

__int64 __fastcall PiDevCfgCheckDeviceNeedsUpdate(__int64 a1, unsigned int *a2)
{
  unsigned int v4; // ebx
  int DeviceDriver; // edi
  char *v6; // r8
  unsigned __int16 *v7; // rdx
  char *v8; // r9
  unsigned __int16 *v9; // rdx
  char *v10; // r9
  unsigned __int16 *v11; // rdx
  __int64 v12; // rcx
  unsigned __int16 *Buffer; // rsi
  __int64 v14; // rax
  _QWORD *v15; // rcx
  unsigned __int16 *v16; // r8
  BOOLEAN v17; // al
  wchar_t *v18; // r14
  _QWORD *v19; // rax
  __int64 v20; // r8
  __int64 v21; // r9
  int v22; // eax
  __int64 *v23; // r15
  _QWORD *v24; // rsi
  BOOLEAN v25; // al
  __int64 v26; // rax
  _QWORD *v27; // rcx
  _QWORD *v28; // rax
  __int64 v29; // rax
  _QWORD *v30; // rdx
  __int64 v31; // rax
  _QWORD *v32; // rax
  _QWORD *v33; // rcx
  int DriverPackageId; // eax
  _QWORD *v35; // rsi
  _QWORD *v37; // [rsp+40h] [rbp-C0h] BYREF
  int v38; // [rsp+48h] [rbp-B8h] BYREF
  int v39; // [rsp+4Ch] [rbp-B4h] BYREF
  __int128 v40; // [rsp+50h] [rbp-B0h] BYREF
  UNICODE_STRING DestinationString; // [rsp+60h] [rbp-A0h] BYREF
  int v42; // [rsp+70h] [rbp-90h] BYREF
  LARGE_INTEGER Time; // [rsp+78h] [rbp-88h] BYREF
  __int64 v44; // [rsp+80h] [rbp-80h] BYREF
  UNICODE_STRING UnicodeString; // [rsp+88h] [rbp-78h] BYREF
  UNICODE_STRING v46; // [rsp+98h] [rbp-68h] BYREF
  UNICODE_STRING v47; // [rsp+A8h] [rbp-58h] BYREF
  HANDLE Handle; // [rsp+B8h] [rbp-48h] BYREF
  UNICODE_STRING v49; // [rsp+C0h] [rbp-40h] BYREF
  const DEVPROPKEY *v50; // [rsp+E0h] [rbp-20h] BYREF
  int v51; // [rsp+E8h] [rbp-18h]
  UNICODE_STRING *p_DestinationString; // [rsp+F0h] [rbp-10h]
  int v53; // [rsp+FCh] [rbp-4h]
  int v54; // [rsp+100h] [rbp+0h]
  const DEVPROPKEY *v55; // [rsp+108h] [rbp+8h]
  int v56; // [rsp+110h] [rbp+10h]
  LARGE_INTEGER *p_Time; // [rsp+118h] [rbp+18h]
  int v58; // [rsp+120h] [rbp+20h]
  int v59; // [rsp+128h] [rbp+28h]
  const DEVPROPKEY *v60; // [rsp+130h] [rbp+30h]
  int v61; // [rsp+138h] [rbp+38h]
  UNICODE_STRING *p_UnicodeString; // [rsp+140h] [rbp+40h]
  int v63; // [rsp+14Ch] [rbp+4Ch]
  int v64; // [rsp+150h] [rbp+50h]
  const DEVPROPKEY *v65; // [rsp+158h] [rbp+58h]
  int v66; // [rsp+160h] [rbp+60h]
  UNICODE_STRING *v67; // [rsp+168h] [rbp+68h]
  int v68; // [rsp+174h] [rbp+74h]
  int v69; // [rsp+178h] [rbp+78h]

  v42 = 1;
  *a2 = 0;
  v39 = 0;
  *(_QWORD *)&DestinationString.Length = 0LL;
  DestinationString.Buffer = 0LL;
  Time.QuadPart = 0LL;
  v4 = 0;
  *(_QWORD *)&UnicodeString.Length = 0LL;
  UnicodeString.Buffer = 0LL;
  v44 = 0LL;
  *(_QWORD *)&v46.Length = 0LL;
  v46.Buffer = 0LL;
  v40 = 0LL;
  *(_QWORD *)&v47.Length = 0LL;
  v47.Buffer = 0LL;
  Handle = 0LL;
  v37 = 0LL;
  v38 = 0;
  *(_QWORD *)&v49.Length = 0LL;
  v49.Buffer = 0LL;
  DeviceDriver = PiDevCfgFindDeviceDriver(a1, 0LL, (__int64 *)&v37);
  if ( (int)(DeviceDriver + 0x80000000) < 0 || DeviceDriver == -1073740656 )
  {
    v6 = *(char **)(a1 + 16);
    v7 = *(unsigned __int16 **)(a1 + 8);
    v38 = 4;
    if ( (int)CmGetDeviceRegProp(*(_QWORD **)&PiPnpRtlCtx, v7, v6, 11, &v42, (wchar_t *)&v39, &v38, 0) < 0
      || v42 != 4
      || v38 != 4 )
    {
      v39 = 0;
    }
    memset_0(&v50, 0, 0xA0uLL);
    v8 = *(char **)(a1 + 16);
    v9 = *(unsigned __int16 **)(a1 + 8);
    v50 = &DEVPKEY_Device_DriverInfPath;
    p_DestinationString = &DestinationString;
    v55 = &DEVPKEY_Device_DriverDate;
    p_Time = &Time;
    v60 = &DEVPKEY_Device_DriverVersion;
    v51 = 18;
    p_UnicodeString = &UnicodeString;
    v65 = &DEVPKEY_Device_ExtendedConfigurationIds;
    v67 = &v46;
    v53 = 6;
    v56 = 16;
    v58 = 8;
    v61 = 18;
    v63 = 6;
    v66 = 8210;
    v68 = 6;
    DeviceDriver = PiDevCfgQueryObjectProperties(18LL, v9, 1u, v8, (__int64)&v50, 4u);
    if ( DeviceDriver >= 0 )
    {
      if ( v54 < 0 )
      {
        RtlInitUnicodeString(&DestinationString, 0LL);
      }
      if ( v59 < 0 )
      {
        Time.QuadPart = 0LL;
      }
      if ( v64 < 0 )
      {
        RtlInitUnicodeString(&UnicodeString, 0LL);
      }
      if ( v69 < 0 )
      {
        RtlInitUnicodeString(&v46, 0LL);
      }
      if ( !UnicodeString.Buffer || !PiDevCfgParseVersionString(UnicodeString.Buffer, 4, &v44) )
      {
        v44 = 0LL;
      }
      if ( !CmIsRootEnumeratedDevice(*(PCWSTR *)(a1 + 8)) )
      {
        goto LABEL_33;
      }
      memset_0(&v50, 0, 0xA0uLL);
      v10 = *(char **)(a1 + 16);
      v11 = *(unsigned __int16 **)(a1 + 8);
      v50 = (const DEVPROPKEY *)DEVPKEY_Device_Owners;
      p_DestinationString = &v47;
      v51 = 8210;
      v53 = 6;
      DeviceDriver = PiDevCfgQueryObjectProperties(v12, v11, 1u, v10, (__int64)&v50, 1u);
      if ( DeviceDriver < 0 )
      {
        goto LABEL_90;
      }
      if ( v54 < 0 )
      {
        goto LABEL_33;
      }
      Buffer = v47.Buffer;
      if ( !v47.Buffer || v47.Length <= 2u )
      {
        goto LABEL_33;
      }
      if ( !*v47.Buffer )
      {
        goto LABEL_31;
      }
      while ( 1 )
      {
        DeviceDriver = PnpOpenObjectRegKey(*(_QWORD **)&PiPnpRtlCtx, Buffer, 9, 131097, 0, (__int64)&Handle);
        if ( DeviceDriver >= 0 )
        {
          break;
        }
        DeviceDriver = 0;
        v14 = -1LL;
        do
        {
          ++v14;
        }
        while ( Buffer[v14] );
        Buffer += v14 + 1;
        if ( !*Buffer )
        {
          goto LABEL_31;
        }
      }
      ZwClose(Handle);
      if ( *Buffer )
      {
LABEL_33:
        v15 = v37;
      }
      else
      {
LABEL_31:
        v15 = v37;
        if ( !v37 )
        {
          v4 = PnpBootMode != 0 ? 0x40000 : 2;
        }
      }
      if ( (v39 & 0x40) == 0 )
      {
        v16 = DestinationString.Buffer;
        if ( DestinationString.Buffer )
        {
          if ( v15 )
          {
            v17 = RtlEqualUnicodeString((PCUNICODE_STRING)(v15 + 5), &DestinationString, 1u);
            v15 = v37;
            if ( v17 )
            {
              if ( v37[14] != Time.QuadPart || v37[15] != v44 )
              {
                goto LABEL_78;
              }
              v18 = v46.Buffer;
              v19 = v37 + 26;
              if ( v46.Buffer )
              {
                if ( (_QWORD *)*v19 == v19 )
                {
                  goto LABEL_78;
                }
                *((_QWORD *)&v40 + 1) = &v40;
                *(_QWORD *)&v40 = &v40;
                if ( !*v46.Buffer )
                {
                  goto LABEL_63;
                }
                do
                {
                  if ( (_QWORD *)v15[26] == v15 + 26 )
                  {
                    break;
                  }
                  RtlFreeAnsiString(&DestinationString);
                  v22 = PiDevCfgSplitDriverConfigurationId(v18, (__int64)&DestinationString, v20, v21, &Time, &v44);
                  v15 = v37;
                  if ( v22 < 0 )
                  {
                    break;
                  }
                  v23 = (__int64 *)v37[26];
                  if ( v23 == v37 + 26 )
                  {
                    break;
                  }
                  do
                  {
                    v24 = v23;
                    v25 = RtlEqualUnicodeString((PCUNICODE_STRING)(v23 + 5), &DestinationString, 1u);
                    v15 = v37;
                    if ( v25 )
                    {
                      break;
                    }
                    v23 = (__int64 *)*v23;
                    v24 = 0LL;
                  }
                  while ( v23 != v37 + 26 );
                  if ( !v24 || v24[14] != Time.QuadPart || v24[15] != v44 )
                  {
                    break;
                  }
                  v26 = *v24;
                  if ( *(_QWORD **)(*v24 + 8LL) == v24 )
                  {
                    v27 = (_QWORD *)v24[1];
                    if ( (_QWORD *)*v27 == v24 )
                    {
                      *v27 = v26;
                      *(_QWORD *)(v26 + 8) = v27;
                      v28 = (_QWORD *)*((_QWORD *)&v40 + 1);
                      if ( **((__int128 ***)&v40 + 1) == &v40 )
                      {
                        continue;
                      }
                    }
                  }
LABEL_70:
                  __fastfail(3u);
                  v24[1] = *((_QWORD *)&v40 + 1);
                  *v24 = &v40;
                  *v28 = v24;
                  v29 = -1LL;
                  *((_QWORD *)&v40 + 1) = v24;
                  do
                  {
                    ++v29;
                  }
                  while ( v18[v29] );
                  v15 = v37;
                  v18 += v29 + 1;
                }
                while ( *v18 );
                if ( !*v18 )
                {
LABEL_63:
                  if ( (_QWORD *)v15[26] == v15 + 26 )
                  {
                    goto LABEL_65;
                  }
                }
                v4 |= 0x20u;
LABEL_65:
                while ( 1 )
                {
                  v30 = (_QWORD *)v40;
                  if ( (__int128 *)v40 == &v40 )
                  {
                    break;
                  }
                  if ( *(__int128 **)(v40 + 8) != &v40 )
                  {
                    goto LABEL_70;
                  }
                  v31 = *(_QWORD *)v40;
                  if ( *(_QWORD *)(*(_QWORD *)v40 + 8LL) != (_QWORD)v40 )
                  {
                    goto LABEL_70;
                  }
                  *(_QWORD *)&v40 = *(_QWORD *)v40;
                  *(_QWORD *)(v31 + 8) = &v40;
                  v32 = v37 + 26;
                  v33 = (_QWORD *)v37[27];
                  if ( (_QWORD *)*v33 != v37 + 26 )
                  {
                    goto LABEL_70;
                  }
                  *v30 = v32;
                  v30[1] = v33;
                  *v33 = v30;
                  v32[1] = v30;
                  v15 = v37;
                }
LABEL_79:
                if ( PnpBootMode && v15 && (v4 & 0x20) != 0 )
                {
                  DeviceDriver = PiDevCfgQueryDriverConfiguration((__int64)v15);
                  if ( DeviceDriver < 0 )
                  {
                    goto LABEL_86;
                  }
                  v35 = (_QWORD *)v37[26];
                  if ( v35 != v37 + 26 )
                  {
                    do
                    {
                      DeviceDriver = PiDevCfgQueryDriverConfiguration((__int64)v35);
                      if ( DeviceDriver < 0 )
                      {
                        break;
                      }
                      v35 = (_QWORD *)*v35;
                    }
                    while ( v35 != v37 + 26 );
LABEL_86:
                    if ( DeviceDriver == -1073740653 )
                    {
                      DeviceDriver = 0;
                      v4 = v4 & 0xFFFBFFDF | 0x40000;
                    }
                    else if ( DeviceDriver < 0 )
                    {
                      goto LABEL_90;
                    }
                  }
                }
LABEL_89:
                *a2 = v4;
                goto LABEL_90;
              }
              if ( (_QWORD *)*v19 == v19 )
              {
                if ( !PnpBootMode )
                {
                  goto LABEL_89;
                }
                v4 |= 0x40000u;
                goto LABEL_79;
              }
LABEL_78:
              v4 |= 0x20u;
              goto LABEL_79;
            }
            v16 = DestinationString.Buffer;
          }
          if ( !PnpBootMode )
          {
            goto LABEL_78;
          }
          if ( (PiDevCfgFlags & 2) == 0 )
          {
            goto LABEL_78;
          }
          v4 |= 0x40000u;
          if ( v15 )
          {
            DriverPackageId = PiDevCfgGetDriverPackageId(v16, (__int64)&v49);
            v15 = v37;
            if ( DriverPackageId < 0 )
            {
              goto LABEL_78;
            }
          }
          goto LABEL_79;
        }
      }
      if ( !v15 )
      {
        goto LABEL_79;
      }
      goto LABEL_78;
    }
  }
LABEL_90:
  RtlFreeAnsiString(&DestinationString);
  RtlFreeAnsiString(&UnicodeString);
  RtlFreeAnsiString(&v46);
  RtlFreeAnsiString(&v49);
  RtlFreeAnsiString(&v47);
  if ( v37 )
  {
    PiDevCfgFreeDriverNode((__int64)v37);
  }
  return (unsigned int)DeviceDriver;
}
