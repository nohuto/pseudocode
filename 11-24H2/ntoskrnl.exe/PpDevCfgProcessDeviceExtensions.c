/*
 * XREFs of PpDevCfgProcessDeviceExtensions
 * Callers:
 *     PiConfigureDevice
 * Callees:
 *     __security_check_cookie
 *     _CmGetDeviceRegProp
 *     memset_0
 *     PiDevCfgAppendMultiSz
 *     PiDevCfgConfigureDeviceDriver
 *     PiDevCfgFindDeviceDriver
 *     PiDevCfgFreeDeviceContext
 *     PiDevCfgFreeDriverNode
 *     PiDevCfgInitDeviceContext
 *     PiDevCfgQueryDriverConfiguration
 *     PiDevCfgQueryObjectProperties
 *     PiDevCfgSetDeviceRegProp
 *     PiDevCfgSetObjectProperty
 *     RtlFreeAnsiString
 *     RtlInitUnicodeString
 */

__int64 __fastcall PpDevCfgProcessDeviceExtensions(__int64 a1)
{
  wchar_t *v2; // r12
  wchar_t *v3; // r13
  int v4; // r15d
  int inited; // ebx
  unsigned __int16 *v6; // rcx
  char *v7; // rsi
  unsigned __int16 *v8; // rdx
  __int64 v9; // rdi
  int DriverConfiguration; // eax
  char v11; // r9
  UNICODE_STRING *v12; // rcx
  __int64 v13; // rdi
  wchar_t *Buffer; // rcx
  unsigned int v15; // r12d
  __int64 v16; // r13
  unsigned __int16 *v17; // rdx
  __int64 *v18; // rax
  __int64 v19; // rcx
  __int64 v20; // rax
  __int64 v21; // rdi
  unsigned __int16 *v22; // r8
  unsigned __int16 *v23; // r8
  unsigned __int16 *v24; // rdx
  __int64 v25; // rcx
  int v26; // eax
  int v28; // [rsp+30h] [rbp-D8h]
  int v29; // [rsp+30h] [rbp-D8h]
  int v30; // [rsp+30h] [rbp-D8h]
  __int64 v31; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v32; // [rsp+70h] [rbp-98h] BYREF
  __int64 v33; // [rsp+78h] [rbp-90h] BYREF
  UNICODE_STRING UnicodeString; // [rsp+80h] [rbp-88h] BYREF
  UNICODE_STRING DestinationString; // [rsp+90h] [rbp-78h] BYREF
  UNICODE_STRING v36; // [rsp+A0h] [rbp-68h] BYREF
  UNICODE_STRING v37; // [rsp+B0h] [rbp-58h] BYREF
  UNICODE_STRING v38; // [rsp+C0h] [rbp-48h] BYREF
  __int64 *v39; // [rsp+D0h] [rbp-38h] BYREF
  __int64 v40; // [rsp+D8h] [rbp-30h]
  UNICODE_STRING *p_DestinationString; // [rsp+E0h] [rbp-28h]
  int v42; // [rsp+E8h] [rbp-20h]
  int v43; // [rsp+ECh] [rbp-1Ch]
  __int64 v44; // [rsp+F0h] [rbp-18h]
  UNICODE_STRING v45; // [rsp+F8h] [rbp-10h] BYREF
  UNICODE_STRING v46; // [rsp+108h] [rbp+0h] BYREF
  UNICODE_STRING v47; // [rsp+118h] [rbp+10h] BYREF
  UNICODE_STRING v48; // [rsp+128h] [rbp+20h] BYREF
  UNICODE_STRING v49; // [rsp+138h] [rbp+30h] BYREF
  _DWORD v50[4]; // [rsp+158h] [rbp+50h] BYREF
  char *v51; // [rsp+168h] [rbp+60h]
  __int128 v52; // [rsp+1B8h] [rbp+B0h]
  __int128 v53; // [rsp+1C8h] [rbp+C0h]
  UNICODE_STRING *v54; // [rsp+1D8h] [rbp+D0h]

  memset_0(v50, 0, 0x58uLL);
  LODWORD(v33) = 1;
  *(_QWORD *)&DestinationString.Length = 0LL;
  DestinationString.Buffer = 0LL;
  v2 = 0LL;
  v32 = 0LL;
  v3 = 0LL;
  *(_QWORD *)&v38.Length = 0LL;
  v4 = 0;
  v38.Buffer = 0LL;
  *(_QWORD *)&v45.Length = 0LL;
  v45.Buffer = 0LL;
  *(_QWORD *)&v46.Length = 0LL;
  v46.Buffer = 0LL;
  *(_QWORD *)&v47.Length = 0LL;
  v47.Buffer = 0LL;
  *(_QWORD *)&v48.Length = 0LL;
  v48.Buffer = 0LL;
  *(_QWORD *)&v49.Length = 0LL;
  v49.Buffer = 0LL;
  *(_QWORD *)&v36.Length = 0LL;
  v36.Buffer = 0LL;
  *(_QWORD *)&v37.Length = 0LL;
  v37.Buffer = 0LL;
  *(_QWORD *)&UnicodeString.Length = 0LL;
  UnicodeString.Buffer = 0LL;
  v52 = 0LL;
  v54 = 0LL;
  v53 = 0LL;
  v31 = 0LL;
  if ( !PiDevCfgMode )
  {
    inited = 0;
    goto LABEL_68;
  }
  v6 = *(unsigned __int16 **)(a1 + 48);
  if ( !v6 )
  {
    inited = -1073741808;
    goto LABEL_68;
  }
  inited = PiDevCfgInitDeviceContext(v6, 0LL, v50);
  if ( inited < 0 )
  {
    goto LABEL_66;
  }
  v7 = v51;
  v8 = *(unsigned __int16 **)(a1 + 48);
  v39 = DEVPKEY_Device_PendingConfigurationIds;
  p_DestinationString = &DestinationString;
  v40 = 8210LL;
  v42 = 0;
  v44 = 0LL;
  v43 = 6;
  inited = PiDevCfgQueryObjectProperties(1LL, v8, 1u, v51, (__int64)&v39, 1u);
  if ( inited < 0 )
  {
    goto LABEL_66;
  }
  if ( (int)v44 < 0 )
  {
    RtlInitUnicodeString(&DestinationString, 0LL);
  }
  inited = PiDevCfgFindDeviceDriver((__int64)v50, DestinationString.Buffer, &v32);
  if ( inited < 0 )
  {
    goto LABEL_66;
  }
  v9 = *(_QWORD *)(v32 + 208);
  if ( v9 == v32 + 208 )
  {
    goto LABEL_50;
  }
  do
  {
    DriverConfiguration = PiDevCfgQueryDriverConfiguration(v9);
    inited = DriverConfiguration;
    if ( DriverConfiguration == -1073740653 )
    {
      v11 = 1;
      v12 = &v38;
    }
    else
    {
      if ( DriverConfiguration < 0 )
      {
        goto LABEL_66;
      }
      if ( *(_QWORD *)(v9 + 296) )
      {
        *(_DWORD *)(v9 + 184) &= ~1u;
        goto LABEL_29;
      }
      if ( *(_QWORD *)(v9 + 312) )
      {
        inited = PiDevCfgAppendMultiSz(&v45, 0LL, (const void **)(v9 + 304), 0);
        if ( inited < 0 )
        {
          goto LABEL_66;
        }
      }
      if ( *(_QWORD *)(v9 + 328) )
      {
        inited = PiDevCfgAppendMultiSz(&v46, 0LL, (const void **)(v9 + 320), 0);
        if ( inited < 0 )
        {
          goto LABEL_66;
        }
      }
      if ( *(_QWORD *)(v9 + 344) )
      {
        inited = PiDevCfgAppendMultiSz(&v47, 0LL, (const void **)(v9 + 336), 0);
        if ( inited < 0 )
        {
          goto LABEL_66;
        }
      }
      if ( *(_QWORD *)(v9 + 360) )
      {
        inited = PiDevCfgAppendMultiSz(&v48, 0LL, (const void **)(v9 + 352), 0);
        if ( inited < 0 )
        {
          goto LABEL_66;
        }
      }
      if ( *(_QWORD *)(v9 + 376) )
      {
        inited = PiDevCfgAppendMultiSz(&v49, 0LL, (const void **)(v9 + 368), 0);
        if ( inited < 0 )
        {
          goto LABEL_66;
        }
      }
      v4 |= *(_DWORD *)(v9 + 416);
      inited = PiDevCfgAppendMultiSz(&v36, (const void **)(v9 + 40), 0LL, 0);
      if ( inited < 0 )
      {
        goto LABEL_66;
      }
      v11 = 0;
      v12 = &v37;
    }
    inited = PiDevCfgAppendMultiSz(v12, (const void **)(v9 + 424), 0LL, v11);
    if ( inited < 0 )
    {
      goto LABEL_66;
    }
LABEL_29:
    v9 = *(_QWORD *)v9;
  }
  while ( v9 != v32 + 208 );
  v13 = 0LL;
  if ( inited < 0 )
  {
    goto LABEL_66;
  }
  Buffer = v38.Buffer;
  if ( v38.Buffer )
  {
    inited = PiDevCfgSetObjectProperty(
               *(_QWORD **)&PiPnpRtlCtx,
               v50,
               *(unsigned __int16 **)(a1 + 48),
               1,
               v7,
               v28,
               (__int64)DEVPKEY_Device_RequestConfigurationIds,
               8210,
               v38.Buffer,
               v38.Length,
               0);
    if ( inited >= 0 )
    {
      inited = -1073740653;
    }
    goto LABEL_66;
  }
  v15 = 0;
  *(_QWORD *)&v52 = &v45;
  *((_QWORD *)&v52 + 1) = &v46;
  *(_QWORD *)&v53 = &v47;
  *((_QWORD *)&v53 + 1) = &v48;
  v54 = &v49;
  do
  {
    v16 = *(_QWORD *)((char *)&v52 + v13);
    if ( *(_QWORD *)(v16 + 8) )
    {
      v17 = *(unsigned __int16 **)(a1 + 48);
      v18 = *(__int64 **)((char *)&off_140FD96A8 + v13);
      v42 = 0;
      v44 = 0LL;
      v39 = v18;
      p_DestinationString = &UnicodeString;
      v40 = 8210LL;
      v43 = 6;
      inited = PiDevCfgQueryObjectProperties((__int64)Buffer, v17, 1u, v7, (__int64)&v39, 1u);
      if ( inited < 0 )
      {
        goto LABEL_66;
      }
      if ( (int)v44 < 0 )
      {
        RtlInitUnicodeString(&UnicodeString, 0LL);
      }
      inited = PiDevCfgAppendMultiSz(&UnicodeString, 0LL, (const void **)v16, 0);
      if ( inited < 0 )
      {
        goto LABEL_66;
      }
      inited = PiDevCfgSetObjectProperty(
                 *(_QWORD **)&PiPnpRtlCtx,
                 v50,
                 *(unsigned __int16 **)(a1 + 48),
                 1,
                 v7,
                 v29,
                 *(_QWORD *)((char *)&off_140FD96A8 + v13),
                 8210,
                 UnicodeString.Buffer,
                 UnicodeString.Length,
                 0);
      if ( inited < 0 )
      {
        goto LABEL_66;
      }
      RtlFreeAnsiString(&UnicodeString);
    }
    ++v15;
    v13 += 8LL;
  }
  while ( v15 < 5 );
  v19 = v32;
  v20 = v32 + 208;
  v21 = *(_QWORD *)(v32 + 208);
  while ( v21 != v20 )
  {
    if ( (*(_DWORD *)(v21 + 184) & 1) != 0 )
    {
      inited = PiDevCfgConfigureDeviceDriver(a1, (__int64)v50, v21, &v31, 0LL);
      if ( inited < 0 )
      {
        goto LABEL_66;
      }
      v4 |= v31;
      v19 = v32;
    }
    v21 = *(_QWORD *)v21;
    v20 = v19 + 208;
  }
  v2 = v36.Buffer;
  v3 = v37.Buffer;
LABEL_50:
  if ( DestinationString.Buffer )
  {
    PiDevCfgSetObjectProperty(
      *(_QWORD **)&PiPnpRtlCtx,
      v50,
      *(unsigned __int16 **)(a1 + 48),
      1,
      v7,
      v28,
      (__int64)DEVPKEY_Device_PendingConfigurationIds,
      0,
      0LL,
      0,
      0);
  }
  v22 = *(unsigned __int16 **)(a1 + 48);
  if ( v2 )
  {
    inited = PiDevCfgSetObjectProperty(
               *(_QWORD **)&PiPnpRtlCtx,
               v50,
               v22,
               1,
               v7,
               v28,
               (__int64)DEVPKEY_Device_DriverExtendedInfs,
               8210,
               v2,
               v36.Length,
               0);
    if ( inited < 0 )
    {
      goto LABEL_66;
    }
  }
  else
  {
    PiDevCfgSetObjectProperty(
      *(_QWORD **)&PiPnpRtlCtx,
      v50,
      v22,
      1,
      v7,
      v28,
      (__int64)DEVPKEY_Device_DriverExtendedInfs,
      0,
      0LL,
      0,
      0);
  }
  v23 = *(unsigned __int16 **)(a1 + 48);
  if ( v3 )
  {
    inited = PiDevCfgSetObjectProperty(
               *(_QWORD **)&PiPnpRtlCtx,
               v50,
               v23,
               1,
               v7,
               v30,
               (__int64)&DEVPKEY_Device_ExtendedConfigurationIds,
               8210,
               v3,
               v37.Length,
               0);
    if ( inited < 0 )
    {
      goto LABEL_66;
    }
  }
  else
  {
    PiDevCfgSetObjectProperty(
      *(_QWORD **)&PiPnpRtlCtx,
      v50,
      v23,
      1,
      v7,
      v30,
      (__int64)&DEVPKEY_Device_ExtendedConfigurationIds,
      0,
      0LL,
      0,
      0);
  }
  if ( v4 )
  {
    v24 = *(unsigned __int16 **)(a1 + 48);
    HIDWORD(v31) = 4;
    if ( (int)CmGetDeviceRegProp(
                *(_QWORD **)&PiPnpRtlCtx,
                v24,
                v7,
                11,
                (int *)&v33,
                (wchar_t *)&v31,
                (int *)&v31 + 1,
                0) < 0
      || (_DWORD)v33 != 4
      || (v26 = v31, HIDWORD(v31) != 4) )
    {
      v26 = 0;
    }
    LODWORD(v31) = v4 | v26;
    PiDevCfgSetDeviceRegProp(v25, (__int64)v50, 11, 4u, (int *)&v31, 4u);
  }
LABEL_66:
  if ( v32 )
  {
    PiDevCfgFreeDriverNode(v32);
  }
LABEL_68:
  RtlFreeAnsiString(&DestinationString);
  RtlFreeAnsiString(&v45);
  RtlFreeAnsiString(&v46);
  RtlFreeAnsiString(&v47);
  RtlFreeAnsiString(&v48);
  RtlFreeAnsiString(&v49);
  RtlFreeAnsiString(&v36);
  RtlFreeAnsiString(&v37);
  RtlFreeAnsiString(&UnicodeString);
  RtlFreeAnsiString(&v38);
  PiDevCfgFreeDeviceContext((__int64)v50);
  return (unsigned int)inited;
}
