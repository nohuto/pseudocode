/*
 * XREFs of _CmUpdateDevicePanel
 * Callers:
 *     PiUpdateDevicePanel
 * Callees:
 *     __security_check_cookie
 *     _CmAddPanelDevice
 *     _CmBuildDevicePanelId
 *     _CmCreateDevicePanel
 *     _CmGetDevicePanelGroup
 *     _CmGetParentDeviceContainerId
 *     _CmIsRootDevice
 *     _CmQueryDevicePanelPldProperty
 *     _CmRemovePanelDevice
 *     _PnpGetObjectProperty
 *     _PnpSetObjectProperty
 *     _wcsicmp
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ZwClose
 */

__int64 __fastcall CmUpdateDevicePanel(__int64 a1, WCHAR *a2, char *a3)
{
  _QWORD *v3; // rdi
  __int64 v4; // r12
  wchar_t *v7; // r14
  char *v8; // r13
  int v9; // eax
  int ParentDeviceContainerId; // ebx
  PVOID v11; // rax
  int v12; // eax
  const wchar_t *v13; // rbx
  unsigned __int16 *v14; // rax
  _DWORD *v15; // rbx
  _DWORD *v16; // r12
  ULONG v17; // eax
  int v18; // eax
  int v20; // r8d
  int v21; // ecx
  wchar_t *Pool2; // rax
  ULONG i; // ebx
  PVOID v24; // rax
  int v25; // ecx
  __int64 v26; // rax
  unsigned int v27; // eax
  ULONG v28; // eax
  bool v29; // al
  __int64 v30; // rax
  int ObjectProperty; // eax
  int v32; // eax
  int v33; // r8d
  __int64 v34; // r8
  int v35; // eax
  SIZE_T v36; // rdx
  PVOID v37; // rax
  int v38; // eax
  int v39; // eax
  unsigned int v40; // ecx
  int v41; // eax
  unsigned int v42; // ecx
  wchar_t *v43; // r9
  int v44; // r8d
  __int64 v45; // rax
  int v46; // eax
  unsigned int v47; // ecx
  int v48; // edx
  unsigned int v49; // r8d
  unsigned int v50; // ecx
  unsigned int v51; // ecx
  unsigned int v52; // ecx
  unsigned int v53; // [rsp+60h] [rbp-A0h] BYREF
  char v54; // [rsp+64h] [rbp-9Ch]
  char v55; // [rsp+65h] [rbp-9Bh] BYREF
  char v56; // [rsp+66h] [rbp-9Ah]
  unsigned int v57; // [rsp+68h] [rbp-98h] BYREF
  char v58; // [rsp+6Ch] [rbp-94h] BYREF
  PVOID v59; // [rsp+70h] [rbp-90h]
  PVOID P; // [rsp+78h] [rbp-88h]
  PVOID v61; // [rsp+80h] [rbp-80h]
  int v62; // [rsp+88h] [rbp-78h] BYREF
  ULONG NumberOfBytes; // [rsp+8Ch] [rbp-74h] BYREF
  ULONG NumberOfBytes_4; // [rsp+90h] [rbp-70h]
  int v65; // [rsp+94h] [rbp-6Ch] BYREF
  int DevicePanelGroup; // [rsp+98h] [rbp-68h] BYREF
  int v67; // [rsp+9Ch] [rbp-64h] BYREF
  unsigned int v68; // [rsp+A0h] [rbp-60h]
  PVOID v69; // [rsp+A8h] [rbp-58h] BYREF
  unsigned int v70; // [rsp+B0h] [rbp-50h] BYREF
  unsigned int v71; // [rsp+B4h] [rbp-4Ch] BYREF
  PVOID v72; // [rsp+B8h] [rbp-48h]
  __int64 v73; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v74; // [rsp+C8h] [rbp-38h] BYREF
  __int128 v75; // [rsp+D0h] [rbp-30h] BYREF
  __int128 v76; // [rsp+E0h] [rbp-20h] BYREF
  int v77; // [rsp+F0h] [rbp-10h]
  __int128 v78; // [rsp+F8h] [rbp-8h] BYREF
  int v79; // [rsp+108h] [rbp+8h]

  v3 = *(_QWORD **)&PiPnpRtlCtx;
  v4 = 0LL;
  v69 = 0LL;
  NumberOfBytes = 0;
  v73 = 0LL;
  v65 = 0;
  v61 = 0LL;
  v62 = 1;
  v68 = 0;
  v59 = 0LL;
  v7 = 0LL;
  v75 = 0LL;
  v56 = 0;
  v8 = 0LL;
  DevicePanelGroup = 0;
  v67 = 0;
  P = 0LL;
  v72 = 0LL;
  v54 = 0;
  v76 = 0LL;
  v77 = 0;
  v78 = 0LL;
  v79 = 0;
  v74 = 0LL;
  v55 = 0;
  v53 = 0;
  v70 = 0;
  v71 = 0;
  v58 = 0;
  v57 = 0;
  if ( CmIsRootDevice(a2) )
  {
    return (unsigned int)-1073741637;
  }
  v9 = CmQueryDevicePanelPldProperty(
         v3,
         a2,
         1u,
         a3,
         (__int64)&DEVPKEY_Device_PhysicalDeviceLocation,
         &v69,
         &NumberOfBytes,
         &v73,
         &v65);
  ParentDeviceContainerId = v9;
  if ( v9 == -1073741275 )
  {
    goto LABEL_3;
  }
  if ( v9 < 0 )
  {
    goto LABEL_104;
  }
  v4 = v73;
  if ( !v73 )
  {
    goto LABEL_3;
  }
  ParentDeviceContainerId = CmGetParentDeviceContainerId(v3, a2, &v75);
  if ( ParentDeviceContainerId < 0 )
  {
LABEL_104:
    v16 = v69;
    goto LABEL_36;
  }
  v56 = 1;
  DevicePanelGroup = CmGetDevicePanelGroup(v4);
  v21 = v20;
  if ( ((*(_DWORD *)(v4 + 8) >> 3) & 7) != 7 )
  {
    v21 = dword_1400420E0[(*(_DWORD *)(v4 + 8) >> 3) & 7];
  }
  v67 = v21;
  Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, 0x72uLL, 'RPNP');
  v7 = Pool2;
  if ( !Pool2 )
  {
    ParentDeviceContainerId = -1073741801;
    goto LABEL_104;
  }
  ParentDeviceContainerId = CmBuildDevicePanelId((int *)&v75, DevicePanelGroup, v67, Pool2);
  if ( ParentDeviceContainerId < 0 )
  {
    goto LABEL_56;
  }
  for ( i = 16; ; i = v57 )
  {
    NumberOfBytes_4 = i;
    v24 = ExAllocatePool2(POOL_FLAG_PAGED, i, 'RPNP');
    v59 = v24;
    if ( !v24 )
    {
      ParentDeviceContainerId = -1073741801;
      goto LABEL_56;
    }
    ObjectProperty = PnpGetObjectProperty(
                       v3,
                       a2,
                       1u,
                       a3,
                       0LL,
                       (__int64)DEVPKEY_Device_PhysicalDeviceLocationSpatial,
                       &v62,
                       v24,
                       i,
                       (__int64)&v57,
                       0);
    ParentDeviceContainerId = ObjectProperty;
    if ( ObjectProperty != -1073741789 )
    {
      break;
    }
    if ( v57 <= NumberOfBytes_4 )
    {
      ParentDeviceContainerId = -1073741823;
      goto LABEL_56;
    }
    ExFreePoolWithTag(v59, 0);
  }
  if ( ObjectProperty == -1073741275 )
  {
    goto LABEL_102;
  }
  if ( ObjectProperty < 0 )
  {
    goto LABEL_56;
  }
  if ( v62 != 4099 || v57 < 0x10 || (*(_BYTE *)v59 & 0x1F) == 0 )
  {
LABEL_102:
    ExFreePoolWithTag(v59, 0);
    v59 = 0LL;
  }
LABEL_3:
  v11 = ExAllocatePool2(POOL_FLAG_PAGED, 0x72uLL, 'RPNP');
  P = v11;
  if ( !v11 )
  {
    ParentDeviceContainerId = -1073741801;
    goto LABEL_139;
  }
  v12 = PnpGetObjectProperty(v3, a2, 1u, a3, 0LL, (__int64)&DEVPKEY_Device_PanelId, &v62, v11, 0x72u, (__int64)&v57, 0);
  ParentDeviceContainerId = v12;
  if ( v12 == -1073741275 )
  {
    goto LABEL_5;
  }
  if ( v12 < 0 )
  {
    goto LABEL_139;
  }
  if ( v62 != 18 || v57 < 2 )
  {
LABEL_5:
    ExFreePoolWithTag(P, 0);
    v13 = 0LL;
    P = 0LL;
  }
  else
  {
    v13 = (const wchar_t *)P;
  }
  if ( v7 )
  {
    v29 = !v13 || wcsicmp(v13, v7);
    if ( !v13 )
    {
      goto LABEL_84;
    }
    v54 = v29;
    if ( !v29 )
    {
      goto LABEL_84;
    }
  }
  else
  {
    if ( !v13 )
    {
      goto LABEL_8;
    }
    v54 = 1;
  }
  ParentDeviceContainerId = CmRemovePanelDevice((__int64)v3, v13, a2);
  if ( ParentDeviceContainerId < 0 )
  {
    goto LABEL_139;
  }
  if ( !v7 )
  {
    v13 = (const wchar_t *)P;
    if ( !P )
    {
      goto LABEL_8;
    }
    PnpSetObjectProperty((__int64)v3, (__int64)a2, 1, (__int64)a3, 0LL, (__int64)&DEVPKEY_Device_PanelId, 0, 0LL, 0, 0);
    PnpSetObjectProperty(
      (__int64)v3,
      (__int64)a2,
      1,
      (__int64)a3,
      0LL,
      (__int64)DEVPKEY_Device_PanelGroup,
      0,
      0LL,
      0,
      0);
    PnpSetObjectProperty((__int64)v3, (__int64)a2, 1, (__int64)a3, 0LL, (__int64)DEVPKEY_Device_PanelSide, 0, 0LL, 0, 0);
    goto LABEL_99;
  }
  v29 = v54;
LABEL_84:
  v54 = v29;
  v30 = -1LL;
  do
  {
    ++v30;
  }
  while ( v7[v30] );
  ParentDeviceContainerId = PnpSetObjectProperty(
                              (__int64)v3,
                              (__int64)a2,
                              1,
                              (__int64)a3,
                              0LL,
                              (__int64)&DEVPKEY_Device_PanelId,
                              18,
                              (__int64)v7,
                              2 * (int)v30 + 2,
                              0);
  if ( ParentDeviceContainerId < 0 )
  {
    goto LABEL_56;
  }
  ParentDeviceContainerId = PnpSetObjectProperty(
                              (__int64)v3,
                              (__int64)a2,
                              1,
                              (__int64)a3,
                              0LL,
                              (__int64)DEVPKEY_Device_PanelGroup,
                              7,
                              (__int64)&DevicePanelGroup,
                              4u,
                              0);
  if ( ParentDeviceContainerId < 0 )
  {
    goto LABEL_56;
  }
  ParentDeviceContainerId = PnpSetObjectProperty(
                              (__int64)v3,
                              (__int64)a2,
                              1,
                              (__int64)a3,
                              0LL,
                              (__int64)DEVPKEY_Device_PanelSide,
                              7,
                              (__int64)&v67,
                              4u,
                              0);
  if ( ParentDeviceContainerId < 0 )
  {
    goto LABEL_56;
  }
  if ( v4 )
  {
    if ( v59 )
    {
      v53 = (unsigned __int16)*((_DWORD *)v59 + 1);
      ParentDeviceContainerId = PnpSetObjectProperty(
                                  (__int64)v3,
                                  (__int64)a2,
                                  1,
                                  (__int64)a3,
                                  0LL,
                                  (__int64)DEVPKEY_Device_PanelWidth,
                                  7,
                                  (__int64)&v53,
                                  4u,
                                  0);
      if ( ParentDeviceContainerId < 0 )
      {
        goto LABEL_56;
      }
      v53 = *((unsigned __int16 *)v59 + 3);
      ParentDeviceContainerId = PnpSetObjectProperty(
                                  (__int64)v3,
                                  (__int64)a2,
                                  1,
                                  (__int64)a3,
                                  0LL,
                                  (__int64)DEVPKEY_Device_PanelHeight,
                                  7,
                                  (__int64)&v53,
                                  4u,
                                  0);
      if ( ParentDeviceContainerId < 0 )
      {
        goto LABEL_56;
      }
      v53 = (unsigned __int16)*((_DWORD *)v59 + 2);
      ParentDeviceContainerId = PnpSetObjectProperty(
                                  (__int64)v3,
                                  (__int64)a2,
                                  1,
                                  (__int64)a3,
                                  0LL,
                                  (__int64)DEVPKEY_Device_PanelLength,
                                  7,
                                  (__int64)&v53,
                                  4u,
                                  0);
      if ( ParentDeviceContainerId < 0 )
      {
        goto LABEL_56;
      }
    }
    else
    {
      v53 = (unsigned __int16)*(_DWORD *)(v4 + 4);
      ParentDeviceContainerId = PnpSetObjectProperty(
                                  (__int64)v3,
                                  (__int64)a2,
                                  1,
                                  (__int64)a3,
                                  0LL,
                                  (__int64)DEVPKEY_Device_PanelWidth,
                                  7,
                                  (__int64)&v53,
                                  4u,
                                  0);
      if ( ParentDeviceContainerId < 0 )
      {
        goto LABEL_56;
      }
      v53 = *(unsigned __int16 *)(v4 + 6);
      ParentDeviceContainerId = PnpSetObjectProperty(
                                  (__int64)v3,
                                  (__int64)a2,
                                  1,
                                  (__int64)a3,
                                  0LL,
                                  (__int64)DEVPKEY_Device_PanelHeight,
                                  7,
                                  (__int64)&v53,
                                  4u,
                                  0);
      if ( ParentDeviceContainerId < 0 )
      {
        goto LABEL_56;
      }
      if ( P )
      {
        PnpSetObjectProperty(
          (__int64)v3,
          (__int64)a2,
          1,
          (__int64)a3,
          0LL,
          (__int64)DEVPKEY_Device_PanelLength,
          0,
          0LL,
          0,
          0);
      }
    }
    goto LABEL_95;
  }
  v13 = (const wchar_t *)P;
  if ( P )
  {
LABEL_99:
    PnpSetObjectProperty(
      (__int64)v3,
      (__int64)a2,
      1,
      (__int64)a3,
      0LL,
      (__int64)DEVPKEY_Device_PanelWidth,
      0,
      0LL,
      0,
      0);
    PnpSetObjectProperty(
      (__int64)v3,
      (__int64)a2,
      1,
      (__int64)a3,
      0LL,
      (__int64)DEVPKEY_Device_PanelHeight,
      0,
      0LL,
      0,
      0);
    PnpSetObjectProperty(
      (__int64)v3,
      (__int64)a2,
      1,
      (__int64)a3,
      0LL,
      (__int64)DEVPKEY_Device_PanelLength,
      0,
      0LL,
      0,
      0);
    if ( !v7 )
    {
      goto LABEL_8;
    }
  }
LABEL_95:
  if ( v4 && *(_WORD *)(v4 + 18) != 0xFFFF && (unsigned __int16)*(_DWORD *)(v4 + 16) != 0xFFFF )
  {
    v14 = (unsigned __int16 *)v59;
LABEL_146:
    if ( v14 )
    {
      v53 = v14[5];
      ParentDeviceContainerId = PnpSetObjectProperty(
                                  (__int64)v3,
                                  (__int64)a2,
                                  1,
                                  (__int64)a3,
                                  0LL,
                                  (__int64)DEVPKEY_Device_PanelPositionX,
                                  7,
                                  (__int64)&v53,
                                  4u,
                                  0);
      if ( ParentDeviceContainerId >= 0 )
      {
        v53 = (unsigned __int16)*((_DWORD *)v59 + 3);
        ParentDeviceContainerId = PnpSetObjectProperty(
                                    (__int64)v3,
                                    (__int64)a2,
                                    1,
                                    (__int64)a3,
                                    0LL,
                                    (__int64)DEVPKEY_Device_PanelPositionY,
                                    7,
                                    (__int64)&v53,
                                    4u,
                                    0);
        if ( ParentDeviceContainerId >= 0 )
        {
          v53 = *((unsigned __int16 *)v59 + 7);
          ParentDeviceContainerId = PnpSetObjectProperty(
                                      (__int64)v3,
                                      (__int64)a2,
                                      1,
                                      (__int64)a3,
                                      0LL,
                                      (__int64)DEVPKEY_Device_PanelPositionZ,
                                      7,
                                      (__int64)&v53,
                                      4u,
                                      0);
          if ( ParentDeviceContainerId >= 0 )
          {
            v13 = (const wchar_t *)P;
            goto LABEL_59;
          }
        }
      }
    }
    else
    {
      v53 = *(unsigned __int16 *)(v4 + 18);
      ParentDeviceContainerId = PnpSetObjectProperty(
                                  (__int64)v3,
                                  (__int64)a2,
                                  1,
                                  (__int64)a3,
                                  0LL,
                                  (__int64)DEVPKEY_Device_PanelPositionX,
                                  7,
                                  (__int64)&v53,
                                  4u,
                                  0);
      if ( ParentDeviceContainerId >= 0 )
      {
        v53 = (unsigned __int16)*(_DWORD *)(v4 + 16);
        ParentDeviceContainerId = PnpSetObjectProperty(
                                    (__int64)v3,
                                    (__int64)a2,
                                    1,
                                    (__int64)a3,
                                    0LL,
                                    (__int64)DEVPKEY_Device_PanelPositionY,
                                    7,
                                    (__int64)&v53,
                                    4u,
                                    0);
        if ( ParentDeviceContainerId >= 0 )
        {
          v13 = (const wchar_t *)P;
          if ( P )
          {
            PnpSetObjectProperty(
              (__int64)v3,
              (__int64)a2,
              1,
              (__int64)a3,
              0LL,
              (__int64)DEVPKEY_Device_PanelPositionZ,
              0,
              0LL,
              0,
              0);
          }
          goto LABEL_59;
        }
      }
    }
LABEL_139:
    v16 = v69;
    goto LABEL_31;
  }
  v13 = (const wchar_t *)P;
LABEL_8:
  v14 = (unsigned __int16 *)v59;
  if ( v59 )
  {
    goto LABEL_146;
  }
  if ( v13 )
  {
    PnpSetObjectProperty(
      (__int64)v3,
      (__int64)a2,
      1,
      (__int64)a3,
      0LL,
      (__int64)DEVPKEY_Device_PanelPositionX,
      0,
      0LL,
      0,
      0);
    PnpSetObjectProperty(
      (__int64)v3,
      (__int64)a2,
      1,
      (__int64)a3,
      0LL,
      (__int64)DEVPKEY_Device_PanelPositionY,
      0,
      0LL,
      0,
      0);
    PnpSetObjectProperty(
      (__int64)v3,
      (__int64)a2,
      1,
      (__int64)a3,
      0LL,
      (__int64)DEVPKEY_Device_PanelPositionZ,
      0,
      0LL,
      0,
      0);
LABEL_59:
    v14 = (unsigned __int16 *)v59;
  }
  if ( v7 && v4 )
  {
    if ( v14 )
    {
      v53 = ((*(_DWORD *)v14 >> 5) & 0x1FFu) % 0x168;
      ParentDeviceContainerId = PnpSetObjectProperty(
                                  (__int64)v3,
                                  (__int64)a2,
                                  1,
                                  (__int64)a3,
                                  0LL,
                                  (__int64)DEVPKEY_Device_PanelRotationX,
                                  7,
                                  (__int64)&v53,
                                  4u,
                                  0);
      if ( ParentDeviceContainerId < 0 )
      {
        goto LABEL_56;
      }
      v53 = ((*(_DWORD *)v59 >> 14) & 0x1FFu) % 0x168;
      ParentDeviceContainerId = PnpSetObjectProperty(
                                  (__int64)v3,
                                  (__int64)a2,
                                  1,
                                  (__int64)a3,
                                  0LL,
                                  (__int64)DEVPKEY_Device_PanelRotationY,
                                  7,
                                  (__int64)&v53,
                                  4u,
                                  0);
      if ( ParentDeviceContainerId < 0 )
      {
        goto LABEL_56;
      }
      v53 = (*(_DWORD *)v59 >> 23) % 0x168u;
      ParentDeviceContainerId = PnpSetObjectProperty(
                                  (__int64)v3,
                                  (__int64)a2,
                                  1,
                                  (__int64)a3,
                                  0LL,
                                  (__int64)DEVPKEY_Device_PanelRotationZ,
                                  7,
                                  (__int64)&v53,
                                  4u,
                                  0);
      if ( ParentDeviceContainerId < 0 )
      {
        goto LABEL_56;
      }
      v13 = (const wchar_t *)P;
    }
    else
    {
      v53 = 45 * ((*(_DWORD *)(v4 + 12) >> 19) & 0xFu) % 0x168;
      ParentDeviceContainerId = PnpSetObjectProperty(
                                  (__int64)v3,
                                  (__int64)a2,
                                  1,
                                  (__int64)a3,
                                  0LL,
                                  (__int64)DEVPKEY_Device_PanelRotationZ,
                                  7,
                                  (__int64)&v53,
                                  4u,
                                  0);
      if ( ParentDeviceContainerId < 0 )
      {
        goto LABEL_56;
      }
      v13 = (const wchar_t *)P;
      if ( P )
      {
        PnpSetObjectProperty(
          (__int64)v3,
          (__int64)a2,
          1,
          (__int64)a3,
          0LL,
          (__int64)DEVPKEY_Device_PanelRotationX,
          0,
          0LL,
          0,
          0);
        PnpSetObjectProperty(
          (__int64)v3,
          (__int64)a2,
          1,
          (__int64)a3,
          0LL,
          (__int64)DEVPKEY_Device_PanelRotationY,
          0,
          0LL,
          0,
          0);
      }
    }
  }
  else
  {
    if ( v13 )
    {
      PnpSetObjectProperty(
        (__int64)v3,
        (__int64)a2,
        1,
        (__int64)a3,
        0LL,
        (__int64)DEVPKEY_Device_PanelRotationX,
        0,
        0LL,
        0,
        0);
      PnpSetObjectProperty(
        (__int64)v3,
        (__int64)a2,
        1,
        (__int64)a3,
        0LL,
        (__int64)DEVPKEY_Device_PanelRotationY,
        0,
        0LL,
        0,
        0);
      PnpSetObjectProperty(
        (__int64)v3,
        (__int64)a2,
        1,
        (__int64)a3,
        0LL,
        (__int64)DEVPKEY_Device_PanelRotationZ,
        0,
        0LL,
        0,
        0);
    }
    if ( !v7 )
    {
      goto LABEL_14;
    }
  }
  if ( v4 && (*(_DWORD *)v4 & 0x80u) == 0 )
  {
    v53 = (unsigned __int8)BYTE1(*(_DWORD *)v4) | (((*(unsigned __int8 *)(v4 + 3) << 8) | (unsigned __int8)BYTE2(*(_DWORD *)v4)) << 8) | 0xFF000000;
    ParentDeviceContainerId = PnpSetObjectProperty(
                                (__int64)v3,
                                (__int64)a2,
                                1,
                                (__int64)a3,
                                0LL,
                                (__int64)DEVPKEY_Device_PanelColor,
                                7,
                                (__int64)&v53,
                                4u,
                                0);
    if ( ParentDeviceContainerId < 0 )
    {
      goto LABEL_56;
    }
    v13 = (const wchar_t *)P;
    goto LABEL_61;
  }
LABEL_14:
  if ( v13 )
  {
    PnpSetObjectProperty(
      (__int64)v3,
      (__int64)a2,
      1,
      (__int64)a3,
      0LL,
      (__int64)DEVPKEY_Device_PanelColor,
      0,
      0LL,
      0,
      0);
  }
  if ( !v7 )
  {
LABEL_17:
    if ( v13 )
    {
      PnpSetObjectProperty(
        (__int64)v3,
        (__int64)a2,
        1,
        (__int64)a3,
        0LL,
        (__int64)DEVPKEY_Device_PanelShape,
        0,
        0LL,
        0,
        0);
    }
    if ( !v7 )
    {
      goto LABEL_20;
    }
    goto LABEL_164;
  }
LABEL_61:
  if ( !v4 )
  {
    goto LABEL_17;
  }
  v25 = 0;
  v26 = (*(_DWORD *)(v4 + 8) >> 10) & 0xF;
  if ( (unsigned int)v26 < 9 )
  {
    v25 = dword_1400420A0[v26];
  }
  v53 = v25;
  ParentDeviceContainerId = PnpSetObjectProperty(
                              (__int64)v3,
                              (__int64)a2,
                              1,
                              (__int64)a3,
                              0LL,
                              (__int64)DEVPKEY_Device_PanelShape,
                              7,
                              (__int64)&v53,
                              4u,
                              0);
  if ( ParentDeviceContainerId < 0 )
  {
    goto LABEL_56;
  }
  v13 = (const wchar_t *)P;
LABEL_164:
  if ( v4 )
  {
    v58 = -((*(_BYTE *)(v4 + 8) & 1) != 0);
    ParentDeviceContainerId = PnpSetObjectProperty(
                                (__int64)v3,
                                (__int64)a2,
                                1,
                                (__int64)a3,
                                0LL,
                                (__int64)DEVPKEY_Device_PanelVisible,
                                17,
                                (__int64)&v58,
                                1u,
                                0);
    if ( ParentDeviceContainerId >= 0 )
    {
      goto LABEL_123;
    }
LABEL_56:
    v16 = v69;
LABEL_57:
    ExFreePoolWithTag(v7, 0);
    goto LABEL_32;
  }
LABEL_20:
  if ( v13 )
  {
    PnpSetObjectProperty(
      (__int64)v3,
      (__int64)a2,
      1,
      (__int64)a3,
      0LL,
      (__int64)DEVPKEY_Device_PanelVisible,
      0,
      0LL,
      0,
      0);
  }
  if ( !v7 )
  {
    goto LABEL_23;
  }
LABEL_123:
  if ( v54 )
  {
    ParentDeviceContainerId = CmAddPanelDevice((__int64)v3, v7, a2);
    if ( ParentDeviceContainerId < 0 )
    {
      goto LABEL_56;
    }
  }
LABEL_23:
  v15 = 0LL;
  v16 = v69;
  v77 = 2;
  v76 = DEVPKEY_Device_PhysicalDeviceLocationPanel;
  v79 = 2;
  v17 = NumberOfBytes;
  NumberOfBytes_4 = NumberOfBytes;
  v78 = DEVPKEY_Device_PhysicalDeviceLocationJoint;
  while ( 1 )
  {
    v69 = v15;
    v65 = 0;
    NumberOfBytes = 0;
    while ( 1 )
    {
      v18 = PnpGetObjectProperty(v3, a2, 1u, a3, 0LL, (__int64)&v76, &v65, v16, v17, (__int64)&NumberOfBytes, 0);
      ParentDeviceContainerId = v18;
      if ( v18 != -1073741789 )
      {
        break;
      }
      v28 = NumberOfBytes;
      if ( NumberOfBytes <= NumberOfBytes_4 )
      {
        goto LABEL_128;
      }
      if ( v16 )
      {
        ExFreePoolWithTag(v16, 0);
        v28 = NumberOfBytes;
      }
      NumberOfBytes_4 = v28;
      v16 = ExAllocatePool2(POOL_FLAG_PAGED, v28, 'RPNP');
      if ( !v16 )
      {
LABEL_129:
        ParentDeviceContainerId = -1073741801;
        goto LABEL_29;
      }
      v17 = NumberOfBytes_4;
    }
    if ( v18 < 0 )
    {
      break;
    }
    if ( v65 != 4099 || !NumberOfBytes )
    {
LABEL_128:
      ParentDeviceContainerId = -1073741823;
      goto LABEL_29;
    }
    v27 = *v16 & 0x7F;
    if ( !v27 || v27 == 1 && NumberOfBytes < 0x10 || v27 >= 2 && NumberOfBytes < 0x14 || (v16[2] & 0x38u) >= 0x30 )
    {
      goto LABEL_28;
    }
    if ( !v56 )
    {
      ParentDeviceContainerId = CmGetParentDeviceContainerId(v3, a2, &v75);
      if ( ParentDeviceContainerId < 0 )
      {
        goto LABEL_29;
      }
      v56 = 1;
    }
    v32 = CmGetDevicePanelGroup((__int64)v16);
    DevicePanelGroup = v32;
    v33 = 0;
    if ( ((v16[2] >> 3) & 7) != 7 )
    {
      v33 = dword_1400420E0[(v16[2] >> 3) & 7];
    }
    v67 = v33;
    if ( !v7 )
    {
      v7 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, 0x72uLL, 'RPNP');
      if ( !v7 )
      {
        goto LABEL_129;
      }
      v32 = DevicePanelGroup;
      v33 = v67;
    }
    ParentDeviceContainerId = CmBuildDevicePanelId((int *)&v75, v32, v33, v7);
    if ( ParentDeviceContainerId < 0 )
    {
      goto LABEL_29;
    }
    v35 = CmCreateDevicePanel((__int64)v3, v7, v34, (HANDLE *)&v74, &v55);
    v8 = (char *)v74;
    ParentDeviceContainerId = v35;
    if ( v35 < 0 )
    {
      goto LABEL_29;
    }
    v53 = (unsigned __int16)v16[1];
    ParentDeviceContainerId = PnpSetObjectProperty(
                                (__int64)v3,
                                (__int64)v7,
                                6,
                                v74,
                                0LL,
                                (__int64)DEVPKEY_DevicePanel_Width,
                                7,
                                (__int64)&v53,
                                4u,
                                0);
    if ( ParentDeviceContainerId < 0 )
    {
      goto LABEL_29;
    }
    v53 = *((unsigned __int16 *)v16 + 3);
    ParentDeviceContainerId = PnpSetObjectProperty(
                                (__int64)v3,
                                (__int64)v7,
                                6,
                                (__int64)v8,
                                0LL,
                                (__int64)DEVPKEY_DevicePanel_Height,
                                7,
                                (__int64)&v53,
                                4u,
                                0);
    if ( ParentDeviceContainerId < 0 )
    {
      goto LABEL_29;
    }
    if ( (*v16 & 0x80u) != 0 )
    {
      if ( !v55 )
      {
        PnpSetObjectProperty(
          (__int64)v3,
          (__int64)v7,
          6,
          (__int64)v8,
          0LL,
          (__int64)DEVPKEY_DevicePanel_Color,
          0,
          0LL,
          0,
          0);
      }
    }
    else
    {
      v53 = (unsigned __int8)BYTE1(*v16) | (((*((unsigned __int8 *)v16 + 3) << 8) | (unsigned __int8)BYTE2(*v16)) << 8) | 0xFF000000;
      ParentDeviceContainerId = PnpSetObjectProperty(
                                  (__int64)v3,
                                  (__int64)v7,
                                  6,
                                  (__int64)v8,
                                  0LL,
                                  (__int64)DEVPKEY_DevicePanel_Color,
                                  7,
                                  (__int64)&v53,
                                  4u,
                                  0);
      if ( ParentDeviceContainerId < 0 )
      {
        goto LABEL_29;
      }
    }
    v36 = v68;
    if ( !v61 )
    {
      v36 = 16LL;
    }
    v61 = v69;
    v68 = v36;
    v37 = v69;
    if ( !v69 )
    {
LABEL_187:
      v37 = ExAllocatePool2(POOL_FLAG_PAGED, v36, 'RPNP');
      v61 = v37;
      if ( !v37 )
      {
        goto LABEL_129;
      }
      LODWORD(v36) = v68;
    }
    v38 = PnpGetObjectProperty(v3, a2, 1u, a3, 0LL, (__int64)&v78, &v62, v37, v36, (__int64)&v57, 0);
    ParentDeviceContainerId = v38;
    if ( v38 == -1073741789 )
    {
      if ( v57 <= v68 )
      {
        goto LABEL_128;
      }
      ExFreePoolWithTag(v61, 0);
      v36 = v57;
      v68 = v57;
      goto LABEL_187;
    }
    if ( v38 == -1073741275 )
    {
      v15 = v61;
      *(_DWORD *)v61 &= 0xFFFFFFE0;
    }
    else
    {
      if ( v38 < 0 )
      {
        goto LABEL_29;
      }
      if ( v62 == 4099 && v57 >= 0x10 )
      {
        v15 = v61;
      }
      else
      {
        v15 = v61;
        *(_DWORD *)v61 &= 0xFFFFFFE0;
      }
    }
    if ( (*v15 & 0x1F) == 0 )
    {
      if ( v55 )
      {
        goto LABEL_249;
      }
      PnpSetObjectProperty(
        (__int64)v3,
        (__int64)v7,
        6,
        (__int64)v8,
        0LL,
        (__int64)DEVPKEY_DevicePanel_JointType,
        0,
        0LL,
        0,
        0);
      PnpSetObjectProperty(
        (__int64)v3,
        (__int64)v7,
        6,
        (__int64)v8,
        0LL,
        (__int64)DEVPKEY_DevicePanel_JointSourcePanelEdge,
        0,
        0LL,
        0,
        0);
      PnpSetObjectProperty(
        (__int64)v3,
        (__int64)v7,
        6,
        (__int64)v8,
        0LL,
        (__int64)DEVPKEY_DevicePanel_JointTargetPanelId,
        0,
        0LL,
        0,
        0);
      PnpSetObjectProperty(
        (__int64)v3,
        (__int64)v7,
        6,
        (__int64)v8,
        0LL,
        (__int64)DEVPKEY_DevicePanel_JointTargetPanelEdge,
        0,
        0LL,
        0,
        0);
      PnpSetObjectProperty(
        (__int64)v3,
        (__int64)v7,
        6,
        (__int64)v8,
        0LL,
        (__int64)DEVPKEY_DevicePanel_JointSourcePositionX,
        0,
        0LL,
        0,
        0);
      PnpSetObjectProperty(
        (__int64)v3,
        (__int64)v7,
        6,
        (__int64)v8,
        0LL,
        (__int64)DEVPKEY_DevicePanel_JointSourcePositionY,
        0,
        0LL,
        0,
        0);
      PnpSetObjectProperty(
        (__int64)v3,
        (__int64)v7,
        6,
        (__int64)v8,
        0LL,
        (__int64)DEVPKEY_DevicePanel_JointSourcePositionZ,
        0,
        0LL,
        0,
        0);
      PnpSetObjectProperty(
        (__int64)v3,
        (__int64)v7,
        6,
        (__int64)v8,
        0LL,
        (__int64)DEVPKEY_DevicePanel_JointTargetPositionX,
        0,
        0LL,
        0,
        0);
      PnpSetObjectProperty(
        (__int64)v3,
        (__int64)v7,
        6,
        (__int64)v8,
        0LL,
        (__int64)DEVPKEY_DevicePanel_JointTargetPositionY,
        0,
        0LL,
        0,
        0);
      PnpSetObjectProperty(
        (__int64)v3,
        (__int64)v7,
        6,
        (__int64)v8,
        0LL,
        (__int64)DEVPKEY_DevicePanel_JointTargetPositionZ,
        0,
        0LL,
        0,
        0);
      PnpSetObjectProperty(
        (__int64)v3,
        (__int64)v7,
        6,
        (__int64)v8,
        0LL,
        (__int64)DEVPKEY_DevicePanel_JointTargetRotationX,
        0,
        0LL,
        0,
        0);
      PnpSetObjectProperty(
        (__int64)v3,
        (__int64)v7,
        6,
        (__int64)v8,
        0LL,
        (__int64)DEVPKEY_DevicePanel_JointTargetRotationY,
        0,
        0LL,
        0,
        0);
      PnpSetObjectProperty(
        (__int64)v3,
        (__int64)v7,
        6,
        (__int64)v8,
        0LL,
        (__int64)DEVPKEY_DevicePanel_JointTargetRotationZ,
        0,
        0LL,
        0,
        0);
      PnpSetObjectProperty(
        (__int64)v3,
        (__int64)v7,
        6,
        (__int64)v8,
        0LL,
        (__int64)DEVPKEY_DevicePanel_JointMovementOrientation,
        0,
        0LL,
        0,
        0);
      PnpSetObjectProperty(
        (__int64)v3,
        (__int64)v7,
        6,
        (__int64)v8,
        0LL,
        (__int64)DEVPKEY_DevicePanel_JointMovementPositionMin,
        0,
        0LL,
        0,
        0);
      goto LABEL_248;
    }
    v39 = 0;
    v40 = (*v15 >> 5) & 0xF;
    if ( v40 < 5 )
    {
      v39 = dword_140042080[v40];
    }
    v53 = v39;
    ParentDeviceContainerId = PnpSetObjectProperty(
                                (__int64)v3,
                                (__int64)v7,
                                6,
                                (__int64)v8,
                                0LL,
                                (__int64)DEVPKEY_DevicePanel_JointType,
                                7,
                                (__int64)&v53,
                                4u,
                                0);
    if ( ParentDeviceContainerId < 0 )
    {
      goto LABEL_29;
    }
    v41 = 0;
    v42 = (*(_DWORD *)v61 >> 9) & 7;
    if ( v42 < 5 )
    {
      v41 = dword_1400420C8[v42];
    }
    v53 = v41;
    ParentDeviceContainerId = PnpSetObjectProperty(
                                (__int64)v3,
                                (__int64)v7,
                                6,
                                (__int64)v8,
                                0LL,
                                (__int64)DEVPKEY_DevicePanel_JointSourcePanelEdge,
                                7,
                                (__int64)&v53,
                                4u,
                                0);
    if ( ParentDeviceContainerId < 0 )
    {
      goto LABEL_29;
    }
    v43 = (wchar_t *)v72;
    if ( !v72 )
    {
      v72 = ExAllocatePool2(POOL_FLAG_PAGED, 0x72uLL, 'RPNP');
      v43 = (wchar_t *)v72;
      if ( !v72 )
      {
        goto LABEL_129;
      }
    }
    v44 = 0;
    if ( ((*(_DWORD *)v61 >> 20) & 7) != 7 )
    {
      v44 = dword_1400420E0[(*(_DWORD *)v61 >> 20) & 7];
    }
    v53 = v44;
    ParentDeviceContainerId = CmBuildDevicePanelId((int *)&v75, (unsigned __int8)(*(_DWORD *)v61 >> 12), v44, v43);
    if ( ParentDeviceContainerId < 0 )
    {
      goto LABEL_29;
    }
    v45 = -1LL;
    do
    {
      ++v45;
    }
    while ( *((_WORD *)v72 + v45) );
    ParentDeviceContainerId = PnpSetObjectProperty(
                                (__int64)v3,
                                (__int64)v7,
                                6,
                                (__int64)v8,
                                0LL,
                                (__int64)DEVPKEY_DevicePanel_JointTargetPanelId,
                                18,
                                (__int64)v72,
                                2 * (int)v45 + 2,
                                0);
    if ( ParentDeviceContainerId < 0 )
    {
      goto LABEL_29;
    }
    v46 = 0;
    v47 = (*(_DWORD *)v61 >> 23) & 7;
    if ( v47 < 5 )
    {
      v46 = dword_1400420C8[v47];
    }
    v53 = v46;
    ParentDeviceContainerId = PnpSetObjectProperty(
                                (__int64)v3,
                                (__int64)v7,
                                6,
                                (__int64)v8,
                                0LL,
                                (__int64)DEVPKEY_DevicePanel_JointTargetPanelEdge,
                                7,
                                (__int64)&v53,
                                4u,
                                0);
    if ( ParentDeviceContainerId < 0 )
    {
      goto LABEL_29;
    }
    if ( *((_WORD *)v16 + 9) == 0xFFFF || (unsigned __int16)v16[4] == 0xFFFF )
    {
      if ( !v55 )
      {
        PnpSetObjectProperty(
          (__int64)v3,
          (__int64)v7,
          6,
          (__int64)v8,
          0LL,
          (__int64)DEVPKEY_DevicePanel_JointSourcePositionX,
          0,
          0LL,
          0,
          0);
        PnpSetObjectProperty(
          (__int64)v3,
          (__int64)v7,
          6,
          (__int64)v8,
          0LL,
          (__int64)DEVPKEY_DevicePanel_JointSourcePositionY,
          0,
          0LL,
          0,
          0);
        PnpSetObjectProperty(
          (__int64)v3,
          (__int64)v7,
          6,
          (__int64)v8,
          0LL,
          (__int64)DEVPKEY_DevicePanel_JointSourcePositionZ,
          0,
          0LL,
          0,
          0);
      }
    }
    else
    {
      v53 = *((unsigned __int16 *)v16 + 9);
      ParentDeviceContainerId = PnpSetObjectProperty(
                                  (__int64)v3,
                                  (__int64)v7,
                                  6,
                                  (__int64)v8,
                                  0LL,
                                  (__int64)DEVPKEY_DevicePanel_JointSourcePositionX,
                                  7,
                                  (__int64)&v53,
                                  4u,
                                  0);
      if ( ParentDeviceContainerId < 0 )
      {
        goto LABEL_29;
      }
      v53 = (unsigned __int16)v16[4];
      ParentDeviceContainerId = PnpSetObjectProperty(
                                  (__int64)v3,
                                  (__int64)v7,
                                  6,
                                  (__int64)v8,
                                  0LL,
                                  (__int64)DEVPKEY_DevicePanel_JointSourcePositionY,
                                  7,
                                  (__int64)&v53,
                                  4u,
                                  0);
      if ( ParentDeviceContainerId < 0 )
      {
        goto LABEL_29;
      }
      if ( !v55 )
      {
        PnpSetObjectProperty(
          (__int64)v3,
          (__int64)v7,
          6,
          (__int64)v8,
          0LL,
          (__int64)DEVPKEY_DevicePanel_JointSourcePositionZ,
          0,
          0LL,
          0,
          0);
      }
    }
    v53 = (unsigned __int16)*((_DWORD *)v61 + 2);
    ParentDeviceContainerId = PnpSetObjectProperty(
                                (__int64)v3,
                                (__int64)v7,
                                6,
                                (__int64)v8,
                                0LL,
                                (__int64)DEVPKEY_DevicePanel_JointTargetPositionX,
                                7,
                                (__int64)&v53,
                                4u,
                                0);
    if ( ParentDeviceContainerId < 0 )
    {
      goto LABEL_29;
    }
    v53 = *((unsigned __int16 *)v61 + 5);
    ParentDeviceContainerId = PnpSetObjectProperty(
                                (__int64)v3,
                                (__int64)v7,
                                6,
                                (__int64)v8,
                                0LL,
                                (__int64)DEVPKEY_DevicePanel_JointTargetPositionY,
                                7,
                                (__int64)&v53,
                                4u,
                                0);
    if ( ParentDeviceContainerId < 0 )
    {
      goto LABEL_29;
    }
    v53 = (unsigned __int16)*((_DWORD *)v61 + 3);
    ParentDeviceContainerId = PnpSetObjectProperty(
                                (__int64)v3,
                                (__int64)v7,
                                6,
                                (__int64)v8,
                                0LL,
                                (__int64)DEVPKEY_DevicePanel_JointTargetPositionZ,
                                7,
                                (__int64)&v53,
                                4u,
                                0);
    if ( ParentDeviceContainerId < 0 )
    {
      goto LABEL_29;
    }
    v48 = (1813430637 * (unsigned __int64)(*((_WORD *)v61 + 7) & 0x1FF)) >> 32;
    v53 = (*((_WORD *)v61 + 7) & 0x1FF) - 360 * ((v48 + (((*((_WORD *)v61 + 7) & 0x1FFu) - v48) >> 1)) >> 8);
    ParentDeviceContainerId = PnpSetObjectProperty(
                                (__int64)v3,
                                (__int64)v7,
                                6,
                                (__int64)v8,
                                0LL,
                                (__int64)DEVPKEY_DevicePanel_JointTargetRotationZ,
                                7,
                                (__int64)&v53,
                                4u,
                                0);
    if ( ParentDeviceContainerId < 0 )
    {
      goto LABEL_29;
    }
    v53 = dword_140042098[(unsigned __int64)*(unsigned int *)v61 >> 31];
    ParentDeviceContainerId = PnpSetObjectProperty(
                                (__int64)v3,
                                (__int64)v7,
                                6,
                                (__int64)v8,
                                0LL,
                                (__int64)DEVPKEY_DevicePanel_JointMovementOrientation,
                                7,
                                (__int64)&v53,
                                4u,
                                0);
    if ( ParentDeviceContainerId < 0 )
    {
      goto LABEL_29;
    }
    v15 = v61;
    if ( ((*(_DWORD *)v61 >> 5) & 0xF) == 0
      || ((*(_DWORD *)v61 >> 5) & 0xF) != 1
      && ((*(_DWORD *)v61 >> 5) & 0xF) != 2
      && ((*(_DWORD *)v61 >> 5) & 0xFu) - 3 > 1 )
    {
      if ( v55 )
      {
        goto LABEL_249;
      }
      PnpSetObjectProperty(
        (__int64)v3,
        (__int64)v7,
        6,
        (__int64)v8,
        0LL,
        (__int64)DEVPKEY_DevicePanel_JointMovementPositionMin,
        0,
        0LL,
        0,
        0);
LABEL_248:
      PnpSetObjectProperty(
        (__int64)v3,
        (__int64)v7,
        6,
        (__int64)v8,
        0LL,
        (__int64)DEVPKEY_DevicePanel_JointMovementPositionMax,
        0,
        0LL,
        0,
        0);
      PnpSetObjectProperty(
        (__int64)v3,
        (__int64)v7,
        6,
        (__int64)v8,
        0LL,
        (__int64)DEVPKEY_DevicePanel_JointMovementPositionStart,
        0,
        0LL,
        0,
        0);
      PnpSetObjectProperty(
        (__int64)v3,
        (__int64)v7,
        6,
        (__int64)v8,
        0LL,
        (__int64)DEVPKEY_DevicePanel_JointMovementPosition,
        0,
        0LL,
        0,
        0);
      goto LABEL_249;
    }
    v53 = 0;
    if ( (int)PnpSetObjectProperty(
                (__int64)v3,
                (__int64)v7,
                6,
                (__int64)v8,
                0LL,
                (__int64)DEVPKEY_DevicePanel_JointMovementPositionMin,
                7,
                (__int64)&v53,
                4u,
                0) >= 0 )
    {
      v49 = *((unsigned __int16 *)v15 + 3);
      v50 = (unsigned __int16)v15[1];
      v51 = (*v15 & 0x1E0) == 0x20 ? v49 + v50 : v49 % 0x168 + v50 % 0x168;
      v70 = v51;
      if ( (int)PnpSetObjectProperty(
                  (__int64)v3,
                  (__int64)v7,
                  6,
                  (__int64)v8,
                  0LL,
                  (__int64)DEVPKEY_DevicePanel_JointMovementPositionMax,
                  7,
                  (__int64)&v70,
                  4u,
                  0) >= 0 )
      {
        v52 = *((unsigned __int16 *)v15 + 3);
        if ( (*v15 & 0x1E0) != 0x20 )
        {
          v52 %= 0x168u;
        }
        v71 = v52;
        if ( (int)PnpSetObjectProperty(
                    (__int64)v3,
                    (__int64)v7,
                    6,
                    (__int64)v8,
                    0LL,
                    (__int64)DEVPKEY_DevicePanel_JointMovementPositionStart,
                    7,
                    (__int64)&v71,
                    4u,
                    0) >= 0
          && ((int)PnpGetObjectProperty(
                     v3,
                     v7,
                     6u,
                     v8,
                     0LL,
                     (__int64)DEVPKEY_DevicePanel_JointMovementPosition,
                     &v62,
                     &v53,
                     4u,
                     (__int64)&v57,
                     0) < 0
           || v62 != 7
           || v57 != 4
           || v53 > v70) )
        {
          PnpSetObjectProperty(
            (__int64)v3,
            (__int64)v7,
            6,
            (__int64)v8,
            0LL,
            (__int64)DEVPKEY_DevicePanel_JointMovementPosition,
            7,
            (__int64)&v71,
            4u,
            0);
        }
      }
    }
LABEL_249:
    ++v77;
    ++v79;
    v17 = NumberOfBytes_4;
  }
  if ( v18 == -1073741275 )
  {
LABEL_28:
    ParentDeviceContainerId = 0;
  }
LABEL_29:
  if ( v8 )
  {
    ZwClose(v8);
  }
LABEL_31:
  if ( v7 )
  {
    goto LABEL_57;
  }
LABEL_32:
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  if ( v72 )
  {
    ExFreePoolWithTag(v72, 0);
  }
LABEL_36:
  if ( v16 )
  {
    ExFreePoolWithTag(v16, 0);
  }
  if ( v59 )
  {
    ExFreePoolWithTag(v59, 0);
  }
  if ( v61 )
  {
    ExFreePoolWithTag(v61, 0);
  }
  return (unsigned int)ParentDeviceContainerId;
}
