/*
 * XREFs of ?_SaveKnownCustomEventInfo@CAutoPlayParams@@AEAAJAEBU_GUID@@PEBG@Z @ 0x1802FE820
 * Callers:
 *     ?PromptUser@CAutoPlayParams@@QEAAJKPEAUHWND__@@@Z @ 0x1802FA93C (-PromptUser@CAutoPlayParams@@QEAAJKPEAUHWND__@@@Z.c)
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180020D90 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x18003EA70 (--2@YAPEAX_K@Z.c)
 *     IsEqualGUID @ 0x1800482C0 (IsEqualGUID.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180057880 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005A780 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x1800BE6D0 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     __ @ 0x1800C5E10 (__.c)
 *     ?_FindKnownCustomEventDeviceFromContainer@CAutoPlayParams@@AEAAJPEAG0_K@Z @ 0x1801CD2C0 (-_FindKnownCustomEventDeviceFromContainer@CAutoPlayParams@@AEAAJPEAG0_K@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 *     WPP_SF_ @ 0x18025ED5C (WPP_SF_.c)
 */

void __fastcall __noreturn CAutoPlayParams::_SaveKnownCustomEventInfo(
        CAutoPlayParams *this,
        const struct _GUID *a2,
        const unsigned __int16 *a3)
{
  GUID *v5; // r8
  CLSID *v6; // rax
  CAutoPlayParams *v7; // rcx
  HRESULT v8; // eax
  unsigned int v9; // ebx
  GUID *v10; // r8
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  const WCHAR *v14; // r8
  char **p_lpData; // r9
  __int64 v16; // r8
  BYTE *v17; // r14
  BYTE *v18; // rsi
  __int128 v19; // xmm1
  __int128 v20; // xmm0
  __int128 v21; // xmm1
  __int128 v22; // xmm0
  __int128 v23; // xmm1
  __int128 v24; // xmm0
  __int128 v25; // xmm1
  __int128 v26; // xmm0
  int v27; // eax
  LSTATUS v28; // eax
  signed int v29; // ebx
  __int64 v30; // rdi
  __int64 v31; // rax
  LSTATUS v32; // eax
  signed int v33; // ebx
  __int64 v34; // rbx
  unsigned __int64 v35; // rbx
  WCHAR *v36; // r15
  const BYTE *v37; // rcx
  __int64 v38; // rax
  LSTATUS v39; // eax
  signed int v40; // ebx
  __int64 v41; // rax
  LSTATUS v42; // eax
  signed int v43; // ebx
  BYTE *lpData; // [rsp+50h] [rbp-B0h] BYREF
  HKEY hKey; // [rsp+58h] [rbp-A8h] BYREF
  GUID *rguid1; // [rsp+60h] [rbp-A0h] BYREF
  GUID v47; // [rsp+68h] [rbp-98h] BYREF
  int v48; // [rsp+78h] [rbp-88h]
  int v49; // [rsp+7Ch] [rbp-84h]
  __int64 v50; // [rsp+80h] [rbp-80h]
  unsigned int v51; // [rsp+88h] [rbp-78h] BYREF
  CLSID pclsid; // [rsp+90h] [rbp-70h] BYREF
  DEVPROPKEY v53; // [rsp+A0h] [rbp-60h] BYREF
  int v54; // [rsp+B4h] [rbp-4Ch]
  __int64 v55; // [rsp+B8h] [rbp-48h]
  DEVPROPKEY v56; // [rsp+C0h] [rbp-40h]
  int v57; // [rsp+D4h] [rbp-2Ch]
  __int64 v58; // [rsp+D8h] [rbp-28h]
  OLECHAR v59[40]; // [rsp+E0h] [rbp-20h] BYREF
  OLECHAR sz[40]; // [rsp+130h] [rbp+30h] BYREF
  _OWORD SubKey[10]; // [rsp+180h] [rbp+80h] BYREF
  int v62; // [rsp+220h] [rbp+120h]
  _BYTE v63[364]; // [rsp+224h] [rbp+124h] BYREF

  pclsid = GUID_NULL;
  StringFromGUID2(a2, sz, 39);
  v48 = 1;
  v49 = 1;
  v50 = 0LL;
  v51 = 0;
  rguid1 = 0LL;
  v47 = DEVPKEY_DeviceInterface_AutoPlay_CustomEventGuid;
  if ( (int)DevGetObjectProperties(1LL, a3, 0LL, 1LL, &v47, &v51, &rguid1) >= 0 )
  {
    v5 = rguid1;
    if ( v51 == 1 && rguid1[1].Data1 == 1 )
    {
      if ( IsEqualGUID(rguid1, &DEVPKEY_DeviceInterface_AutoPlay_CustomEventGuid) )
      {
        if ( v5[2].Data1 == 13 )
        {
          if ( *(_DWORD *)&v5[2].Data2 )
          {
            v6 = *(CLSID **)v5[2].Data4;
            if ( v6 )
              pclsid = *v6;
          }
        }
      }
    }
    DevFreeObjectProperties(v51, v5);
  }
  if ( !_(&pclsid, &GUID_NULL)
    || ((int)CAutoPlayParams::_FindKnownCustomEventDeviceFromContainer(v7, sz, (char *)v59) < 0
      ? (v8 = CoCreateGuid(&pclsid))
      : (v8 = CLSIDFromString(v59, &pclsid)),
        v8 >= 0
     && (*(_QWORD *)&v56.fmtid.Data1 = 0x100000000DLL,
         *(_QWORD *)v56.fmtid.Data4 = &pclsid,
         v53.pid = 1,
         v53.fmtid = DEVPKEY_DeviceInterface_AutoPlay_CustomEventGuid,
         v54 = 1,
         v55 = 0LL,
         (int)DevSetObjectProperties(1LL, a3, 1LL, &v53) >= 0)) )
  {
    StringFromGUID2(&pclsid, v59, 39);
    v53 = DEVPKEY_NAME;
    v56 = DEVPKEY_DeviceContainer_Icon;
    v54 = 0;
    v55 = 0LL;
    v57 = 0;
    v58 = 0LL;
    if ( (int)DevGetObjectProperties(2LL, sz, 0LL, 2LL, &v53, &v51, &rguid1) < 0 )
      goto LABEL_68;
    if ( v51 == 2 )
    {
      lpData = 0LL;
      v9 = 0;
      hKey = 0LL;
      while ( 1 )
      {
        v10 = &rguid1[3 * v9];
        if ( v10[1].Data1 == 10 )
        {
          if ( !IsEqualGUID(&rguid1[3 * v9], &DEVPKEY_NAME.fmtid) )
            goto LABEL_28;
          v14 = *(const WCHAR **)(v13 + 40);
          if ( !v14 )
            goto LABEL_28;
          p_lpData = (char **)&lpData;
        }
        else
        {
          if ( v10[1].Data1 != 57 )
            goto LABEL_28;
          if ( !IsEqualGUID(&rguid1[3 * v9], &DEVPKEY_DeviceContainer_Icon.fmtid) )
            goto LABEL_28;
          v14 = *(const WCHAR **)(v16 + 40);
          if ( !v14 )
            goto LABEL_28;
          p_lpData = (char **)&hKey;
        }
        _AllocString<CTCoAllocPolicy>(v12, v11, v14, p_lpData);
LABEL_28:
        if ( ++v9 >= v51 )
        {
          v17 = lpData;
          v18 = (BYTE *)hKey;
          if ( lpData && hKey )
          {
            v19 = *(_OWORD *)L"\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayHandlers\\KnownDevices\\";
            SubKey[0] = *(_OWORD *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayHandlers\\KnownDevices\\";
            v20 = *(_OWORD *)L"ft\\Windows\\CurrentVersion\\Explorer\\AutoplayHandlers\\KnownDevices\\";
            SubKey[1] = v19;
            v21 = *(_OWORD *)L"ws\\CurrentVersion\\Explorer\\AutoplayHandlers\\KnownDevices\\";
            SubKey[2] = v20;
            v22 = *(_OWORD *)L"ntVersion\\Explorer\\AutoplayHandlers\\KnownDevices\\";
            SubKey[3] = v21;
            v23 = *(_OWORD *)L"n\\Explorer\\AutoplayHandlers\\KnownDevices\\";
            SubKey[4] = v22;
            v24 = *(_OWORD *)L"er\\AutoplayHandlers\\KnownDevices\\";
            SubKey[5] = v23;
            v25 = *(_OWORD *)L"ers\\KnownDevices\\";
            SubKey[6] = v24;
            SubKey[7] = *(_OWORD *)L"layHandlers\\KnownDevices\\";
            v26 = *(_OWORD *)L"nDevices\\";
            v27 = *(_DWORD *)L"\\";
            SubKey[8] = v25;
            SubKey[9] = v26;
            v62 = v27;
            memset_0(v63, 0, 0x164uLL);
            if ( (int)StringCchCatW((unsigned __int16 *)SubKey, 260LL, (char *)v59) >= 0 )
            {
              hKey = 0LL;
              v28 = RegCreateKeyExW(HKEY_CURRENT_USER, (LPCWSTR)SubKey, 0, 0LL, 0, 0x2001Fu, 0LL, &hKey, 0LL);
              v29 = v28;
              if ( v28 > 0 )
                v29 = (unsigned __int16)v28 | 0x80070000;
              if ( v29 >= 0 )
              {
                v30 = -1LL;
                v31 = -1LL;
                do
                  ++v31;
                while ( sz[v31] );
                v32 = RegSetValueExW(hKey, L"ContainerID", 0, 1u, (const BYTE *)sz, 2 * v31 + 2);
                v33 = v32;
                if ( v32 > 0 )
                  v33 = (unsigned __int16)v32 | 0x80070000;
                if ( v33 >= 0 )
                {
                  v34 = -1LL;
                  do
                    ++v34;
                  while ( *(_WORD *)(*((_QWORD *)this + 4) + 2 * v34) );
                  v35 = v34 + 1;
                  v36 = (WCHAR *)operator new(saturated_mul(v35, 2uLL));
                  if ( !(unsigned int)RegGetValueString(hKey, 0LL, L"CustomEvent", v36, v35)
                    || StrCmpIW(v36, *((PCWSTR *)this + 4)) )
                  {
                    if ( (int)StringCchPrintfW(
                                (unsigned __int16 *)SubKey,
                                260LL,
                                L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayHandlers\\%s\\%s",
                                L"UserChosenExecuteHandlers",
                                v59) >= 0 )
                      RegDeleteTreeW(HKEY_CURRENT_USER, (LPCWSTR)SubKey);
                    if ( (int)StringCchPrintfW(
                                (unsigned __int16 *)SubKey,
                                260LL,
                                L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayHandlers\\%s\\%s",
                                L"EventHandlersDefaultSelection",
                                v59) >= 0 )
                      RegDeleteTreeW(HKEY_CURRENT_USER, (LPCWSTR)SubKey);
                  }
                  CZeroInitNew::operator delete(v36);
                  v37 = (const BYTE *)*((_QWORD *)this + 4);
                  v38 = -1LL;
                  do
                    ++v38;
                  while ( *(_WORD *)&v37[2 * v38] );
                  v39 = RegSetValueExW(hKey, L"CustomEvent", 0, 1u, v37, 2 * v38 + 2);
                  v40 = v39;
                  if ( v39 > 0 )
                    v40 = (unsigned __int16)v39 | 0x80070000;
                  if ( v40 >= 0 )
                  {
                    v41 = -1LL;
                    do
                      ++v41;
                    while ( *(_WORD *)&v17[2 * v41] );
                    v42 = RegSetValueExW(hKey, L"Label", 0, 1u, v17, 2 * v41 + 2);
                    v43 = v42;
                    if ( v42 > 0 )
                      v43 = (unsigned __int16)v42 | 0x80070000;
                    if ( v43 >= 0 )
                    {
                      do
                        ++v30;
                      while ( *(_WORD *)&v18[2 * v30] );
                      RegSetValueExW(hKey, L"Icon", 0, 2u, v18, 2 * v30 + 2);
                    }
                  }
                }
                RegCloseKey(hKey);
              }
            }
          }
          else if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
                 && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
          {
            WPP_SF_(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x11u,
              (__int64)&WPP_33560c048e893e2348e3017840807e30_Traceguids);
          }
          CoTaskMemFree(v17);
          CoTaskMemFree(v18);
          goto LABEL_68;
        }
      }
    }
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x12u, (__int64)&WPP_33560c048e893e2348e3017840807e30_Traceguids);
LABEL_68:
    if ( rguid1 )
      DevFreeObjectProperties(v51, rguid1);
  }
}
