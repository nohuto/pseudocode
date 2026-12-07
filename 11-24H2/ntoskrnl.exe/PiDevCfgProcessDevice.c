/*
 * XREFs of PiDevCfgProcessDevice
 * Callers:
 *     PpDevCfgProcessDevice
 * Callees:
 *     _CmGetDeviceRegProp
 *     _CmIsRootEnumeratedDevice
 *     _CmSetDeviceRegProp
 *     _PnpGetObjectProperty
 *     ExFreePool
 *     memset_0
 *     PiAuditDeviceEnableDisableRequest
 *     PiDevCfgConfigureDevice
 *     PiDevCfgFindDeviceDriver
 *     PiDevCfgFreeDeviceContext
 *     PiDevCfgFreeDriverNode
 *     PiDevCfgInitDeviceContext
 *     PiDevCfgLogDeviceConfigured
 *     PiDevCfgMigrateRootDevice
 *     PiDevCfgQueryObjectProperties
 *     PiDevCfgRequestDriverConfigurations
 *     PiDevCfgSetObjectProperty
 *     PipClearDevNodeProblem
 *     PipClearDevNodeUserFlags
 *     PiPnpRtlSetObjectProperty
 *     PipSetDevNodeProblem
 *     PipSetDevNodeUserFlags
 *     PnpDiagnosticTraceObject
 *     PnpDiagnosticTraceObjectWithStatus
 *     PnpUpdateRebootRequiredReason
 *     RtlInitUnicodeString
 *     SeAuditingWithTokenForSubcategory
 */

__int64 __fastcall PiDevCfgProcessDevice(__int64 a1, char *a2, char a3)
{
  __int64 v5; // r13
  int v6; // esi
  bool v7; // di
  int v8; // r15d
  int inited; // r14d
  char v10; // al
  int v11; // eax
  bool v12; // al
  char v13; // di
  int v14; // eax
  unsigned int v15; // eax
  unsigned __int16 *v16; // rdx
  __int64 v17; // rdx
  int v18; // eax
  unsigned __int16 *v20; // rdx
  const WCHAR *v21; // rax
  int v22; // ecx
  int v23; // eax
  __int64 v24; // rax
  __int64 v25; // r8
  unsigned __int16 *v26; // rdx
  unsigned __int16 *v27; // rdx
  int v28; // eax
  int v29; // edx
  unsigned __int16 *v30; // rdx
  char v31; // di
  int v32; // eax
  _QWORD *v33; // r12
  char *v34; // r13
  unsigned __int16 *v35; // r15
  char v36; // si
  int v37; // edi
  int v38; // edi
  int v39; // [rsp+28h] [rbp-D8h]
  int v40; // [rsp+28h] [rbp-D8h]
  int v41; // [rsp+28h] [rbp-D8h]
  int v42; // [rsp+60h] [rbp-A0h] BYREF
  int v43; // [rsp+64h] [rbp-9Ch] BYREF
  int v44; // [rsp+68h] [rbp-98h] BYREF
  int v45; // [rsp+6Ch] [rbp-94h] BYREF
  int v46; // [rsp+70h] [rbp-90h] BYREF
  __int64 v47; // [rsp+78h] [rbp-88h] BYREF
  int v48; // [rsp+80h] [rbp-80h] BYREF
  int v49; // [rsp+84h] [rbp-7Ch] BYREF
  __int64 v50; // [rsp+88h] [rbp-78h] BYREF
  int v51; // [rsp+90h] [rbp-70h] BYREF
  PVOID P[2]; // [rsp+98h] [rbp-68h] BYREF
  __int64 v53; // [rsp+A8h] [rbp-58h] BYREF
  PVOID v54[2]; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v55; // [rsp+C0h] [rbp-40h]
  int v56; // [rsp+D0h] [rbp-30h] BYREF
  PCWSTR SourceString; // [rsp+D8h] [rbp-28h]
  char *v58; // [rsp+E0h] [rbp-20h]
  UNICODE_STRING DestinationString; // [rsp+130h] [rbp+30h] BYREF
  __int64 *v60; // [rsp+140h] [rbp+40h] BYREF
  int v61; // [rsp+148h] [rbp+48h]
  PVOID *v62; // [rsp+150h] [rbp+50h]
  int v63; // [rsp+15Ch] [rbp+5Ch]
  int v64; // [rsp+160h] [rbp+60h]
  __int64 *v65; // [rsp+168h] [rbp+68h]
  int v66; // [rsp+170h] [rbp+70h]
  PVOID *v67; // [rsp+178h] [rbp+78h]
  int v68; // [rsp+184h] [rbp+84h]
  int v69; // [rsp+188h] [rbp+88h]
  char v70; // [rsp+1E0h] [rbp+E0h]
  char *v71; // [rsp+1E8h] [rbp+E8h]
  char v73; // [rsp+1F8h] [rbp+F8h]

  v5 = 0LL;
  memset_0(&v56, 0, 0x58uLL);
  v6 = 0;
  P[0] = 0LL;
  v7 = 0;
  P[1] = 0LL;
  v8 = 0;
  v54[0] = 0LL;
  v54[1] = 0LL;
  v47 = 0LL;
  v42 = 0;
  v46 = 0;
  v70 = 0;
  v44 = 0;
  v50 = 0LL;
  v45 = 1;
  v43 = 0;
  v53 = 0LL;
  v73 = 0;
  if ( !*(_QWORD *)(a1 + 48) )
  {
    inited = -1073741808;
    goto LABEL_42;
  }
  v5 = a1 + 40;
  v55 = a1 + 40;
  PnpDiagnosticTraceObject(&KMPnPEvt_DeviceConfig_Start, (unsigned __int16 *)(a1 + 40));
  inited = PiDevCfgInitDeviceContext(*(unsigned __int16 **)(a1 + 48), a2, &v56);
  if ( inited >= 0 )
  {
    v10 = v56;
    if ( (a3 & 1) != 0 )
    {
      v10 = v56 | 1;
      v56 |= 1u;
    }
    if ( !a2 )
    {
      a2 = v58;
    }
    v71 = a2;
    if ( (v10 & 1) != 0 || PnpBootMode )
    {
      goto LABEL_8;
    }
    memset_0(&v60, 0, 0x50uLL);
    v61 = 8210;
    v66 = 8210;
    v26 = *(unsigned __int16 **)(a1 + 48);
    v60 = DEVPKEY_Device_PendingConfigurationIds;
    v63 = 6;
    v62 = P;
    v65 = DEVPKEY_Device_RequestConfigurationIds;
    v67 = v54;
    v68 = 6;
    inited = PiDevCfgQueryObjectProperties(6LL, v26, 1u, a2, (__int64)&v60, 2u);
    if ( inited >= 0 )
    {
      if ( v64 < 0 )
      {
        RtlInitUnicodeString((PUNICODE_STRING)P, 0LL);
      }
      if ( v69 < 0 )
      {
        RtlInitUnicodeString((PUNICODE_STRING)v54, 0LL);
      }
      if ( P[1] && !*(_WORD *)P[1] )
      {
        v7 = 1;
        v8 = -1073740656;
        goto LABEL_15;
      }
LABEL_8:
      inited = PiDevCfgFindDeviceDriver((__int64)&v56, (wchar_t *)P[1], &v47);
      if ( inited >= 0 )
      {
        if ( v54[1] )
        {
          inited = PiDevCfgRequestDriverConfigurations((__int64)&v56, v47);
        }
        else
        {
          v11 = PiDevCfgConfigureDevice(a1, (__int64)&v56, v47, &v42, &v46);
          inited = v11;
          if ( v11 >= 0 )
          {
            v6 = v42;
          }
          v12 = v11 >= 0;
          v70 = v12;
          if ( inited != -1073740653 )
          {
            v70 = v12;
            if ( inited != -1073740651 )
            {
              v73 = 1;
              v70 = v12;
            }
          }
        }
      }
LABEL_15:
      if ( P[1] && (v47 || v7) )
      {
        PiDevCfgSetObjectProperty(
          *(_QWORD **)&PiPnpRtlCtx,
          &v56,
          *(unsigned __int16 **)(a1 + 48),
          1,
          a2,
          v39,
          (__int64)DEVPKEY_Device_PendingConfigurationIds,
          0,
          0LL,
          0,
          0);
      }
      if ( v54[1] )
      {
        goto LABEL_35;
      }
      if ( !P[1] )
      {
        if ( v7 )
        {
          goto LABEL_117;
        }
        if ( v47 )
        {
          if ( *(int *)(v47 + 444) >= 0 )
          {
            goto LABEL_21;
          }
          v8 = *(_DWORD *)(v47 + 444);
LABEL_117:
          v32 = PiDevCfgConfigureDevice(a1, (__int64)&v56, 0LL, &v42, &v46);
          inited = v32;
          if ( v32 < 0 )
          {
            v13 = v70;
            if ( v32 == -1073740653 || v32 == -1073740651 )
            {
              goto LABEL_22;
            }
          }
          else
          {
            v6 = v42;
            v70 = 1;
            switch ( v8 )
            {
              case -1073740656:
                v44 = -536870360;
                break;
              case -1073740655:
                v44 = -536870320;
                break;
              case -1073740654:
                v44 = -536870319;
                break;
              case -1073740653:
                v44 = -536870318;
                break;
              case -1073740652:
                v44 = -536870375;
                break;
            }
          }
          v73 = 1;
LABEL_21:
          v13 = v70;
LABEL_22:
          if ( v13 )
          {
            if ( PnpBootMode || (a3 & 2) != 0 )
            {
              v6 |= 0x40000u;
            }
            v14 = *(_DWORD *)(a1 + 704);
            if ( (v6 & 0x40) != 0 )
            {
              v15 = v14 & 0xFFFFFFFE;
            }
            else
            {
              v15 = v14 | 1;
            }
            *(_DWORD *)(a1 + 704) = v15;
          }
          v16 = *(unsigned __int16 **)(a1 + 48);
          v43 = 4;
          if ( (int)CmGetDeviceRegProp(*(_QWORD **)&PiPnpRtlCtx, v16, a2, 11, &v45, (wchar_t *)&v42, &v43, 0) < 0
            || v45 != 4
            || v43 != 4 )
          {
            v42 = 0;
          }
          v18 = *(_DWORD *)(a1 + 396) & 0x2000;
          if ( inited >= 0 )
          {
            v42 &= 0xFFF7FB9F;
            v6 &= ~0x20u;
            if ( v18 )
            {
              if ( *(_DWORD *)(a1 + 404) == 1 || (v28 = *(_DWORD *)(a1 + 404), v28 == 28) || v28 == 18 || v28 == 56 )
              {
                PipClearDevNodeProblem(a1);
              }
            }
            v22 = *(_DWORD *)(a1 + 300);
            if ( ((v22 - 771) & 0xFFFFFFEE) == 0 && v22 != 787 )
            {
              v23 = *(_DWORD *)(a1 + 396);
              if ( (v23 & 0x6000) != 0 )
              {
                if ( (v23 & 0x2000) != 0 && *(_DWORD *)(a1 + 404) == 14 && (v46 & 0x70) == 0 )
                {
                  PipClearDevNodeProblem(a1);
                  PipClearDevNodeUserFlags(a1, 4);
                }
              }
              else if ( (v46 & 0x70) == 0 || PnpBootMode )
              {
                if ( (v6 & 0x40) != 0 )
                {
                  PipSetDevNodeProblem(a1, 28, v8);
                }
              }
              else
              {
                v24 = 0LL;
                if ( (v46 & 0x10) != 0 )
                {
                  v24 = 128LL;
                  v25 = 128LL;
                  v50 = 128LL;
                }
                else
                {
                  v25 = v50;
                }
                if ( (v46 & 0x20) != 0 )
                {
                  v25 = v24 | 0x10;
                  v50 = v24 | 0x10;
                  v24 |= 0x10uLL;
                }
                if ( (v46 & 0x40) != 0 )
                {
                  v25 = v24 | 0x200;
                  v50 = v24 | 0x200;
                }
                PnpUpdateRebootRequiredReason(*(unsigned __int16 **)(a1 + 48), v17, v25);
                PipSetDevNodeProblem(a1, 14, -1073741102);
                PipSetDevNodeUserFlags(a1, 4u);
              }
            }
            if ( v44 && (v6 & 0x40) != 0 )
            {
              PiDevCfgSetObjectProperty(
                *(_QWORD **)&PiPnpRtlCtx,
                &v56,
                *(unsigned __int16 **)(a1 + 48),
                1,
                a2,
                v40,
                (__int64)&DEVPKEY_Device_InstallError,
                23,
                (const wchar_t *)&v44,
                4u,
                0);
            }
            else if ( (v56 & 1) == 0 )
            {
              PiDevCfgSetObjectProperty(
                *(_QWORD **)&PiPnpRtlCtx,
                &v56,
                *(unsigned __int16 **)(a1 + 48),
                1,
                a2,
                v40,
                (__int64)&DEVPKEY_Device_InstallError,
                0,
                0LL,
                0,
                0);
            }
          }
          else if ( v18 )
          {
            v29 = *(_DWORD *)(a1 + 404);
            if ( v29 == 1 || v29 == 18 )
            {
              PipSetDevNodeProblem(a1, v29, inited);
            }
          }
          if ( v13 || v6 )
          {
            v42 |= v6;
            v33 = *(_QWORD **)&PiPnpRtlCtx;
            v34 = v58;
            v35 = (unsigned __int16 *)SourceString;
            v36 = 0;
            v37 = (v56 & 1) << 17;
            DestinationString = 0LL;
            v48 = 0;
            v51 = 0;
            v49 = 0;
            if ( SeAuditingWithTokenForSubcategory(138, 0LL) )
            {
              v48 = 4;
              if ( (int)CmGetDeviceRegProp(v33, v35, v34, 11, &v51, (wchar_t *)&v49, &v48, 0) < 0
                || v48 != 4
                || v51 != 4 )
              {
                v49 = 0;
              }
              v36 = v42;
            }
            v38 = CmSetDeviceRegProp((__int64)v33, v35, v34, 11, 4u, &v42, 4u, v37);
            if ( SeAuditingWithTokenForSubcategory(138, 0LL) )
            {
              RtlInitUnicodeString(&DestinationString, v35);
              PiAuditDeviceEnableDisableRequest((unsigned __int16 **)&DestinationString, v49, v36, v38 >= 0);
            }
            v5 = v55;
            a2 = v71;
            if ( v70 )
            {
              v27 = *(unsigned __int16 **)(v55 + 8);
              v53 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
              PiPnpRtlSetObjectProperty(
                *(_QWORD **)&PiPnpRtlCtx,
                v27,
                1,
                v71,
                0LL,
                (__int64)&DEVPKEY_Device_InstallDate,
                16,
                (STRSAFE_PCNZWCH)&v53,
                8u,
                (v56 & 1) << 17);
              if ( (unsigned int)PnpGetObjectProperty(
                                   *(_QWORD **)&PiPnpRtlCtx,
                                   *(unsigned __int16 **)(v5 + 8),
                                   1u,
                                   v71,
                                   0LL,
                                   (__int64)&DEVPKEY_Device_FirstInstallDate,
                                   &v45,
                                   0LL,
                                   0,
                                   (__int64)&v43,
                                   0) != -1073741789
                || v43 != 8 )
              {
                PiDevCfgSetObjectProperty(
                  *(_QWORD **)&PiPnpRtlCtx,
                  &v56,
                  *(unsigned __int16 **)(v5 + 8),
                  1,
                  v71,
                  v41,
                  (__int64)&DEVPKEY_Device_FirstInstallDate,
                  16,
                  (const wchar_t *)&v53,
                  8u,
                  0);
              }
            }
          }
LABEL_35:
          if ( v73 )
          {
            v20 = *(unsigned __int16 **)(v5 + 8);
            v43 = 8;
            if ( (int)PnpGetObjectProperty(
                        *(_QWORD **)&PiPnpRtlCtx,
                        v20,
                        1u,
                        a2,
                        0LL,
                        (__int64)DEVPKEY_Device_RebootRequiredReason,
                        &v45,
                        &v50,
                        8u,
                        (__int64)&v43,
                        0) >= 0
              && v45 == 9
              && v43 == 8 )
            {
              v21 = (const WCHAR *)v50;
            }
            else
            {
              v21 = 0LL;
              v50 = 0LL;
            }
            PiDevCfgLogDeviceConfigured(a1, (__int64)&v56, v47, v46, inited, v21, (int *)&v53);
          }
          goto LABEL_36;
        }
        if ( inited != -1073740656 || (PiDevCfgMode & 2) == 0 )
        {
          goto LABEL_21;
        }
        if ( !PnpBootMode || (*(_DWORD *)(a1 + 560) & 0x100) != 0 )
        {
          if ( CmIsRootEnumeratedDevice(*(PCWSTR *)(a1 + 48)) )
          {
            v30 = *(unsigned __int16 **)(a1 + 48);
            v43 = 4;
            if ( (int)CmGetDeviceRegProp(*(_QWORD **)&PiPnpRtlCtx, v30, a2, 11, &v45, (wchar_t *)&v42, &v43, 0) >= 0
              && v45 == 4
              && v43 == 4 )
            {
              v31 = v42;
            }
            else
            {
              v31 = 0;
              v42 = 0;
            }
            v7 = (v31 & 0x20) != 0;
          }
          else
          {
            v7 = 1;
          }
        }
        else
        {
          v6 = 32;
        }
        if ( CmIsRootEnumeratedDevice(*(PCWSTR *)(a1 + 48)) )
        {
          if ( (int)PiDevCfgMigrateRootDevice(a1, (__int64)&v56, &v42) >= 0 )
          {
            v6 |= v42;
            if ( (v42 & 1) != 0 )
            {
              v7 = 0;
              v6 &= ~0x20u;
            }
          }
        }
        v8 = -1073740656;
      }
      if ( !v7 )
      {
        goto LABEL_21;
      }
      goto LABEL_117;
    }
  }
LABEL_36:
  if ( v47 )
  {
    PiDevCfgFreeDriverNode(v47);
  }
  if ( P[1] )
  {
    ExFreePool(P[1]);
    *(_OWORD *)P = 0LL;
  }
  if ( v54[1] )
  {
    ExFreePool(v54[1]);
    *(_OWORD *)v54 = 0LL;
  }
LABEL_42:
  PiDevCfgFreeDeviceContext((__int64)&v56);
  if ( v5 )
  {
    PnpDiagnosticTraceObjectWithStatus(&KMPnPEvt_DeviceConfig_Stop, (unsigned __int16 *)v5, inited);
  }
  return (unsigned int)inited;
}
