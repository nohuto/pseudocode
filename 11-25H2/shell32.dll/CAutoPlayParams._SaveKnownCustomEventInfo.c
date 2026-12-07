/*
 * XREFs of ?_SaveKnownCustomEventInfo@CAutoPlayParams@@AEAAJAEBU_GUID@@PEBG@Z
 * Callers:
 *     ?PromptUser@CAutoPlayParams@@QEAAJKPEAUHWND__@@@Z
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z
 *     ??2@YAPEAX_K@Z
 *     ??3CZeroInitNew@@SAXPEAX@Z
 *     ?_FindKnownCustomEventDeviceFromContainer@CAutoPlayParams@@AEAAJPEAG0_K@Z
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __
 *     __security_check_cookie
 *     IsEqualGUID
 *     memset_0
 *     WPP_SF_
 */

void __fastcall __noreturn CAutoPlayParams::_SaveKnownCustomEventInfo(
        CAutoPlayParams *this,
        const struct _GUID *a2,
        const unsigned __int16 *a3)
{
  _QWORD *v5; // r8
  CLSID *v6; // rax
  CAutoPlayParams *v7; // rcx
  HRESULT v8; // eax
  unsigned int v9; // ebx
  _QWORD *v10; // r8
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
  SIZE_T v36; // rax
  WCHAR *v37; // r15
  const BYTE *v38; // rcx
  __int64 v39; // rax
  LSTATUS v40; // eax
  signed int v41; // ebx
  __int64 v42; // rax
  LSTATUS v43; // eax
  signed int v44; // ebx
  __int64 dwOptions; // [rsp+20h] [rbp-E0h]
  BYTE *lpData; // [rsp+50h] [rbp-B0h] BYREF
  HKEY hKey; // [rsp+58h] [rbp-A8h] BYREF
  _QWORD *v48; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v49; // [rsp+68h] [rbp-98h] BYREF
  int v50; // [rsp+78h] [rbp-88h]
  int v51; // [rsp+7Ch] [rbp-84h]
  __int64 v52; // [rsp+80h] [rbp-80h]
  unsigned int v53; // [rsp+88h] [rbp-78h] BYREF
  CLSID pclsid; // [rsp+90h] [rbp-70h] BYREF
  DEVPROPKEY v55; // [rsp+A0h] [rbp-60h] BYREF
  int v56; // [rsp+B4h] [rbp-4Ch]
  __int64 v57; // [rsp+B8h] [rbp-48h]
  DEVPROPKEY v58; // [rsp+C0h] [rbp-40h]
  int v59; // [rsp+D4h] [rbp-2Ch]
  __int64 v60; // [rsp+D8h] [rbp-28h]
  OLECHAR v61[40]; // [rsp+E0h] [rbp-20h] BYREF
  OLECHAR sz[40]; // [rsp+130h] [rbp+30h] BYREF
  _OWORD SubKey[10]; // [rsp+180h] [rbp+80h] BYREF
  int v64; // [rsp+220h] [rbp+120h]
  _BYTE v65[364]; // [rsp+224h] [rbp+124h] BYREF

  pclsid = GUID_NULL;
  StringFromGUID2(a2, sz, 39);
  v50 = 1;
  v51 = 1;
  v52 = 0LL;
  v53 = 0;
  v48 = 0LL;
  v49 = DEVPKEY_DeviceInterface_AutoPlay_CustomEventGuid;
  if ( (int)DevGetObjectProperties(1LL, (__int64)a3, 0LL, 1LL, (__int64)&v49, (__int64)&v53, (__int64)&v48) >= 0 )
  {
    v5 = v48;
    if ( v53 == 1
      && *((_DWORD *)v48 + 4) == 1
      && IsEqualGUID(v48, &DEVPKEY_DeviceInterface_AutoPlay_CustomEventGuid)
      && *((_DWORD *)v5 + 8) == 13 )
    {
      if ( *((_DWORD *)v5 + 9) )
      {
        v6 = (CLSID *)v5[5];
        if ( v6 )
        {
          pclsid = *v6;
        }
      }
    }
    DevFreeObjectProperties(v53, (__int64)v5);
  }
  if ( !_(&pclsid, &GUID_NULL)
    || ((int)CAutoPlayParams::_FindKnownCustomEventDeviceFromContainer(v7, sz, (char *)v61) < 0
      ? (v8 = CoCreateGuid(&pclsid))
      : (v8 = CLSIDFromString(v61, &pclsid)),
        v8 >= 0
     && (*(_QWORD *)&v58.fmtid.Data1 = 0x100000000DLL,
         *(_QWORD *)v58.fmtid.Data4 = &pclsid,
         v55.pid = 1,
         v55.fmtid = (DEVPROPGUID)DEVPKEY_DeviceInterface_AutoPlay_CustomEventGuid,
         v56 = 1,
         v57 = 0LL,
         (int)DevSetObjectProperties(1LL, (__int64)a3, 1LL, (__int64)&v55) >= 0)) )
  {
    StringFromGUID2(&pclsid, v61, 39);
    v55 = DEVPKEY_NAME;
    v58 = DEVPKEY_DeviceContainer_Icon;
    v56 = 0;
    v57 = 0LL;
    v59 = 0;
    v60 = 0LL;
    if ( (int)DevGetObjectProperties(2LL, (__int64)sz, 0LL, 2LL, (__int64)&v55, (__int64)&v53, (__int64)&v48) < 0 )
    {
      goto LABEL_70;
    }
    if ( v53 == 2 )
    {
      lpData = 0LL;
      v9 = 0;
      hKey = 0LL;
      while ( 1 )
      {
        v10 = &v48[6 * v9];
        if ( *((_DWORD *)v10 + 4) == 10 )
        {
          if ( !IsEqualGUID(&v48[6 * v9], &DEVPKEY_NAME) )
          {
            goto LABEL_28;
          }
          v14 = *(const WCHAR **)(v13 + 40);
          if ( !v14 )
          {
            goto LABEL_28;
          }
          p_lpData = (char **)&lpData;
        }
        else
        {
          if ( *((_DWORD *)v10 + 4) != 57 )
          {
            goto LABEL_28;
          }
          if ( !IsEqualGUID(&v48[6 * v9], &DEVPKEY_DeviceContainer_Icon) )
          {
            goto LABEL_28;
          }
          v14 = *(const WCHAR **)(v16 + 40);
          if ( !v14 )
          {
            goto LABEL_28;
          }
          p_lpData = (char **)&hKey;
        }
        _AllocString<CTCoAllocPolicy>(v12, v11, v14, p_lpData);
LABEL_28:
        if ( ++v9 >= v53 )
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
            v64 = v27;
            memset_0(v65, 0, 0x164uLL);
            if ( (int)StringCchCatW((unsigned __int16 *)SubKey, 260LL, (char *)v61) >= 0 )
            {
              hKey = 0LL;
              v28 = RegCreateKeyExW(HKEY_CURRENT_USER, (LPCWSTR)SubKey, 0, 0LL, 0, 0x2001Fu, 0LL, &hKey, 0LL);
              v29 = v28;
              if ( v28 > 0 )
              {
                v29 = (unsigned __int16)v28 | 0x80070000;
              }
              if ( v29 >= 0 )
              {
                v30 = -1LL;
                v31 = -1LL;
                do
                {
                  ++v31;
                }
                while ( sz[v31] );
                v32 = RegSetValueExW(hKey, L"ContainerID", 0, 1u, (const BYTE *)sz, 2 * v31 + 2);
                v33 = v32;
                if ( v32 > 0 )
                {
                  v33 = (unsigned __int16)v32 | 0x80070000;
                }
                if ( v33 >= 0 )
                {
                  v34 = -1LL;
                  do
                  {
                    ++v34;
                  }
                  while ( *(_WORD *)(*((_QWORD *)this + 4) + 2 * v34) );
                  v35 = v34 + 1;
                  v36 = 2 * v35;
                  if ( !is_mul_ok(v35, 2uLL) )
                  {
                    v36 = -1LL;
                  }
                  LODWORD(dwOptions) = v35;
                  v37 = (WCHAR *)operator new(v36);
                  if ( !(unsigned int)RegGetValueString(
                                        (__int64)hKey,
                                        0LL,
                                        (__int64)L"CustomEvent",
                                        (__int64)v37,
                                        dwOptions)
                    || StrCmpIW(v37, *((PCWSTR *)this + 4)) )
                  {
                    if ( (int)StringCchPrintfW(
                                (unsigned __int16 *)SubKey,
                                260LL,
                                L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayHandlers\\%s\\%s",
                                L"UserChosenExecuteHandlers",
                                v61) >= 0 )
                    {
                      RegDeleteTreeW(HKEY_CURRENT_USER, (LPCWSTR)SubKey);
                    }
                    if ( (int)StringCchPrintfW(
                                (unsigned __int16 *)SubKey,
                                260LL,
                                L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayHandlers\\%s\\%s",
                                L"EventHandlersDefaultSelection",
                                v61) >= 0 )
                    {
                      RegDeleteTreeW(HKEY_CURRENT_USER, (LPCWSTR)SubKey);
                    }
                  }
                  CZeroInitNew::operator delete(v37);
                  v38 = (const BYTE *)*((_QWORD *)this + 4);
                  v39 = -1LL;
                  do
                  {
                    ++v39;
                  }
                  while ( *(_WORD *)&v38[2 * v39] );
                  v40 = RegSetValueExW(hKey, L"CustomEvent", 0, 1u, v38, 2 * v39 + 2);
                  v41 = v40;
                  if ( v40 > 0 )
                  {
                    v41 = (unsigned __int16)v40 | 0x80070000;
                  }
                  if ( v41 >= 0 )
                  {
                    v42 = -1LL;
                    do
                    {
                      ++v42;
                    }
                    while ( *(_WORD *)&v17[2 * v42] );
                    v43 = RegSetValueExW(hKey, L"Label", 0, 1u, v17, 2 * v42 + 2);
                    v44 = v43;
                    if ( v43 > 0 )
                    {
                      v44 = (unsigned __int16)v43 | 0x80070000;
                    }
                    if ( v44 >= 0 )
                    {
                      do
                      {
                        ++v30;
                      }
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
          goto LABEL_70;
        }
      }
    }
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x12u, (__int64)&WPP_33560c048e893e2348e3017840807e30_Traceguids);
    }
LABEL_70:
    if ( v48 )
    {
      DevFreeObjectProperties(v53, (__int64)v48);
    }
  }
}
