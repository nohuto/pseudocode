/*
 * XREFs of xxxSystemParametersInfo
 * Callers:
 *     ?UserInitialize@@YAJXZ
 *     NtUserSystemParametersInfo
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ?GetWakeOnDeviceTypes@CInputGlobals@@QEBA?AW4InputType@@XZ
 *     ?IsSPIActionAllowedForFilteredProcess@@YAHI@Z
 *     ?PTPConfigUpdateEx@PTPTelemetry@@CAXQEAUDEVICEINFO@@@Z
 *     ?RtlStringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     ?SetWakeableInputTypesToRegistry@CInputGlobals@@QEAA_NKK@Z
 *     ?SpiGetStickyKeys@@YAHKPEAX@Z
 *     ?SpiSetAccessTimeOut@@YAHKPEAXHHPEAH@Z
 *     ?SpiSetFilterKeys@@YAHKPEAXHHPEAH@Z
 *     ?SpiSetStickyKeys@@YAHKPEAXHHPEAH@Z
 *     ?SpiSetToggleKeys@@YAHKPEAXHHPEAH@Z
 *     __security_check_cookie
 *     _GetPrecisionTouchPadConfiguration
 *     _SetPrecisionTouchPadConfiguration
 *     _tlgKeywordOn
 *     ApiSetEditionCheckDesktopPolicy
 *     ApiSetEditionxxxBroadcastSPIChange
 *     ApiSetEditionxxxSystemParametersInfoWorker
 *     BroadcastSettingsUpdateToAllContainers
 *     EtwTraceSPIBlockedByFiltering
 *     FastWriteProfileValue
 *     memmove
 *     ReadPointerDeviceSettings
 *     SendCrosshairEnabledStatusChanged
 *     WritePointerDeviceSettings
 */

__int64 __fastcall xxxSystemParametersInfo(unsigned int a1, unsigned int a2, void *a3, unsigned int a4)
{
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r8
  __int64 v11; // r9
  int v13; // r14d
  unsigned __int8 v14; // r15
  int v15; // r12d
  unsigned __int8 v16; // bl
  __int64 UserSessionState; // rdx
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // r9
  int v21; // eax
  __int64 v22; // rdx
  __int64 v23; // r8
  __int64 v24; // r9
  char *v25; // rcx
  unsigned int v26; // eax
  const void *v27; // rdx
  int PointerDeviceSettings; // eax
  __int64 v29; // rax
  __int64 v30; // rax
  __int64 v31; // rcx
  __int64 v32; // rax
  __int64 v33; // rcx
  bool v34; // zf
  unsigned int v35; // eax
  _OWORD *v36; // rbx
  __int64 v37; // rax
  __int64 v38; // rsi
  int v39; // r15d
  int v40; // [rsp+30h] [rbp-48h] BYREF
  void *v41; // [rsp+38h] [rbp-40h] BYREF
  int v42; // [rsp+40h] [rbp-38h]
  unsigned __int16 Data[16]; // [rsp+48h] [rbp-30h] BYREF

  v41 = a3;
  if ( (unsigned __int8)PsIsWin32KFilterEnabled() && !IsSPIActionAllowedForFilteredProcess(a1) )
  {
    EtwTraceSPIBlockedByFiltering(a1, v7, v9);
    if ( (unsigned int)dword_1402ACFE0 > 5 && tlgKeywordOn((__int64)&dword_1402ACFE0, 0x400000000000LL) )
    {
      v40 = a1;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
        (__int64)&dword_1402ACFE0,
        byte_14028586F,
        v10,
        v11,
        (__int64)&v40);
    }
    return 0LL;
  }
  v40 = 0;
  v13 = 0;
  if ( (a4 & 1) != 0 )
  {
    v14 = 1;
    v15 = 0;
  }
  else
  {
    v14 = 0;
    v15 = 1;
  }
  v16 = v14 ^ 1;
  v42 = a4 & 2;
  UserSessionState = W32GetUserSessionState(v8, v7);
  if ( a1 > 0xB3 )
  {
    if ( a1 > 0x2030 )
    {
      if ( a1 != 8241 )
      {
        if ( a1 == 8242 )
        {
          goto LABEL_89;
        }
        if ( a1 != 8243 )
        {
          if ( a1 == 8244 )
          {
            goto LABEL_89;
          }
          if ( a1 != 8245 )
          {
            v35 = a1 - 8248;
            v34 = a1 == 8248;
LABEL_86:
            if ( !v34 )
            {
              if ( v35 != 1 )
              {
                return ApiSetEditionxxxSystemParametersInfoWorker(a1, a2, (__int64)v41, a4);
              }
              goto LABEL_90;
            }
LABEL_89:
            *(_DWORD *)v41 = *(_DWORD *)(W32GetUserSessionState(v18, UserSessionState)
                                       + 16 * (((a1 - 0x2000) >> 1) + 1 + 3398LL));
            return v16;
          }
        }
      }
    }
    else
    {
      switch ( a1 )
      {
        case 0x2030u:
          goto LABEL_89;
        case 0xB4u:
          v36 = v41;
          v37 = W32GetUserSessionState(v18, UserSessionState);
          *(_OWORD *)v41 = *(_OWORD *)(v37 + 19712);
          v36[1] = *(_OWORD *)(v37 + 19728);
          v36[2] = *(_OWORD *)(v37 + 19744);
          *((_QWORD *)v36 + 6) = *(_QWORD *)(v37 + 19760);
          return 1;
        case 0xB5u:
          goto LABEL_78;
        case 0x201Eu:
          goto LABEL_89;
      }
      if ( a1 != 8223 )
      {
        if ( a1 == 8224 )
        {
          goto LABEL_89;
        }
        if ( a1 != 8225 )
        {
          v35 = a1 - 8230;
          v34 = a1 == 8230;
          goto LABEL_86;
        }
      }
    }
LABEL_90:
    v38 = W32GetUserSessionState(v18, UserSessionState) + 16 * (((a1 - 0x2000) >> 1) + 1 + 3398LL);
    if ( v14 )
    {
      v16 = (unsigned int)FastWriteProfileValue(0LL, *(_DWORD *)(v38 + 4), *(const WCHAR **)(v38 + 8), 4u, &v41, 4u) != 0;
      v13 = v16;
    }
    if ( !v16 )
    {
      goto LABEL_98;
    }
    v39 = (int)v41;
    *(_DWORD *)v38 = (_DWORD)v41;
    if ( a1 == 8225 )
    {
      *(_DWORD *)(W32GetUserSessionState(v33, v22) + 324) = v39;
    }
    else if ( a1 == 8245 )
    {
      LOBYTE(v33) = v39 != 0;
      SendCrosshairEnabledStatusChanged(v33, v22);
    }
    goto LABEL_97;
  }
  if ( a1 == 179 )
  {
    goto LABEL_78;
  }
  if ( a1 > 0x68 )
  {
    if ( a1 != 105 )
    {
      if ( a1 == 146 )
      {
LABEL_54:
        PointerDeviceSettings = ReadPointerDeviceSettings(a1, v41);
        return PointerDeviceSettings != 0;
      }
      if ( a1 != 147 )
      {
        switch ( a1 )
        {
          case 0xAEu:
            PointerDeviceSettings = GetPrecisionTouchPadConfiguration((__int64)v41, UserSessionState);
            return PointerDeviceSettings != 0;
          case 0xAFu:
            v13 = SetPrecisionTouchPadConfiguration((int *)v41, v14);
            if ( v13 )
            {
              v16 = 1;
              PTPTelemetry::PTPConfigUpdateEx(0LL, v22);
            }
            else
            {
              v16 = 0;
            }
LABEL_98:
            if ( v13 && v42 )
            {
              ApiSetEditionxxxBroadcastSPIChange(a1, v22, v23, v24);
            }
            return v16;
          case 0xB0u:
            v30 = W32GetUserSessionState(v18, UserSessionState);
            *(_DWORD *)v41 = CInputGlobals::GetWakeOnDeviceTypes(*(_QWORD *)(v30 + 3056));
            return v16;
          case 0xB1u:
            v29 = W32GetUserSessionState(v18, UserSessionState);
            return CInputGlobals::SetWakeableInputTypesToRegistry(*(CInputGlobals **)(v29 + 3056), a2, (int)v41);
        }
        if ( a1 != 178 )
        {
          return ApiSetEditionxxxSystemParametersInfoWorker(a1, a2, (__int64)v41, a4);
        }
        goto LABEL_54;
      }
LABEL_78:
      v16 = WritePointerDeviceSettings(a1, (unsigned int *)v41, v14);
      v13 = v16;
      goto LABEL_98;
    }
    if ( (unsigned int)ApiSetEditionCheckDesktopPolicy(v18, UserSessionState, v19, v20) )
    {
      v14 = 0;
      v16 = 0;
    }
    if ( v14 )
    {
      RtlStringCchPrintfW(Data, 16LL, L"%d", a2);
      v32 = -1LL;
      do
      {
        ++v32;
      }
      while ( Data[v32] );
      v16 = (unsigned int)FastWriteProfileValue(0LL, 4u, (const WCHAR *)0xE, 1u, Data, 2 * (int)v32 + 2) != 0;
      v13 = v16;
    }
    if ( !v16 )
    {
      goto LABEL_98;
    }
    v33 = *(_QWORD *)(W32GetUserSessionState(v31, v22) + 21056);
    *(_DWORD *)(v33 + 4988) = a2;
LABEL_97:
    BroadcastSettingsUpdateToAllContainers(v33, v22, v23);
    goto LABEL_98;
  }
  switch ( a1 )
  {
    case 'h':
      *(_DWORD *)v41 = *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v18, UserSessionState) + 21056) + 4988LL);
      return v16;
    case '2':
      if ( a2 && a2 != 24 )
      {
        return 0LL;
      }
      v25 = (char *)v41;
      if ( !v41 || *(_DWORD *)v41 != 24 )
      {
        return 0LL;
      }
      v26 = 20;
      v27 = (const void *)(UserSessionState + 21652);
      break;
    case '3':
      v21 = SpiSetFilterKeys(a2, (struct tagFILTERKEYS *)v41, v14, v15, &v40);
      goto LABEL_39;
    case '4':
      if ( (a2 & 0xFFFFFFF7) != 0 )
      {
        return 0LL;
      }
      v25 = (char *)v41;
      if ( !v41 || *(_DWORD *)v41 != 8 )
      {
        return 0LL;
      }
      v26 = 4;
      v27 = (const void *)(UserSessionState + 22100);
      break;
    case '5':
      v21 = SpiSetToggleKeys(a2, (unsigned int *)v41, v14, v15, &v40);
      goto LABEL_39;
    case ':':
      PointerDeviceSettings = SpiGetStickyKeys(a2, v41);
      return PointerDeviceSettings != 0;
    case ';':
      v21 = SpiSetStickyKeys(a2, v41, v14, v15, &v40);
      goto LABEL_39;
    case '<':
      if ( a2 && a2 != 12 )
      {
        return 0LL;
      }
      v25 = (char *)v41;
      if ( !v41 || *(_DWORD *)v41 != 12 )
      {
        return 0LL;
      }
      v26 = 8;
      v27 = (const void *)(UserSessionState + 22076);
      break;
    case '=':
      v21 = SpiSetAccessTimeOut(a2, (unsigned int *)v41, v14, v15, &v40);
LABEL_39:
      v13 = v40;
      v16 = v21 != 0;
      goto LABEL_98;
    default:
      return ApiSetEditionxxxSystemParametersInfoWorker(a1, a2, (__int64)v41, a4);
  }
  memmove(v25 + 4, v27, v26);
  return 1;
}
