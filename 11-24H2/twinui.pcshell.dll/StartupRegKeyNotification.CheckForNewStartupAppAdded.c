/*
 * XREFs of ?CheckForNewStartupAppAdded@StartupRegKeyNotification@@UEAAX_N@Z
 * Callers:
 *     ?CheckForChange@StartupNotification@@QEAAX_N@Z
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??0STARTUPAPPINFO@@QEAA@$$QEAU0@@Z
 *     ??1STARTUPAPPINFO@@QEAA@XZ
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z
 *     ?_Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KG@Z
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z
 *     ?now@steady_clock@chrono@std@@SA?AV?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@23@XZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UpdateNotificationMap@StartupAppMonitor@@SAJUSTARTUPAPPINFO@@@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=10
void __fastcall StartupRegKeyNotification::CheckForNewStartupAppAdded(HKEY *this, char a2)
{
  bool v4; // zf
  DWORD i; // edi
  BYTE *v6; // rax
  WCHAR *v7; // r8
  LPWSTR *v8; // rdx
  unsigned __int64 v9; // r8
  const WCHAR *v10; // rdx
  const WCHAR *v11; // rdx
  unsigned __int32 v12; // eax
  const WCHAR *v13; // rdx
  unsigned __int32 v14; // eax
  const WCHAR *v15; // rdx
  STARTUPAPPINFO *v16; // rax
  int updated; // eax
  const WCHAR *v18; // rdx
  unsigned __int32 v19; // eax
  unsigned int lpcSubKeys; // [rsp+28h] [rbp-E0h]
  int lpcSubKeysa; // [rsp+28h] [rbp-E0h]
  unsigned int lpcSubKeysb; // [rsp+28h] [rbp-E0h]
  DWORD cbMaxValueNameLen; // [rsp+68h] [rbp-A0h] BYREF
  DWORD cbMaxValueLen; // [rsp+6Ch] [rbp-9Ch] BYREF
  DWORD Type; // [rsp+70h] [rbp-98h] BYREF
  DWORD cchValueName; // [rsp+74h] [rbp-94h] BYREF
  DWORD cbData; // [rsp+78h] [rbp-90h] BYREF
  BYTE Data[4]; // [rsp+7Ch] [rbp-8Ch] BYREF
  BYTE v29[8]; // [rsp+80h] [rbp-88h] BYREF
  _BYTE v30[192]; // [rsp+88h] [rbp-80h] BYREF
  HKEY v31; // [rsp+148h] [rbp+40h] BYREF
  _BYTE v32[32]; // [rsp+150h] [rbp+48h] BYREF
  __int128 v33; // [rsp+170h] [rbp+68h]
  __int128 v34; // [rsp+180h] [rbp+78h]
  __int128 v35; // [rsp+190h] [rbp+88h]
  __int128 v36; // [rsp+1A0h] [rbp+98h]
  __int128 v37; // [rsp+1B0h] [rbp+A8h]
  __int128 v38; // [rsp+1C0h] [rbp+B8h]
  int v39; // [rsp+1D0h] [rbp+C8h]
  int v40; // [rsp+1D4h] [rbp+CCh]
  __int64 v41; // [rsp+1D8h] [rbp+D0h] BYREF
  _BYTE v42[40]; // [rsp+1E0h] [rbp+D8h] BYREF
  LPWSTR lpValueName[2]; // [rsp+208h] [rbp+100h] BYREF
  __int64 v44; // [rsp+218h] [rbp+110h]
  unsigned __int64 v45; // [rsp+220h] [rbp+118h]
  LPCWSTR Src[2]; // [rsp+228h] [rbp+120h] BYREF
  __int128 v47; // [rsp+238h] [rbp+130h]
  LPBYTE lpData[2]; // [rsp+248h] [rbp+140h] BYREF
  __int64 v49; // [rsp+258h] [rbp+150h]
  unsigned __int64 v50; // [rsp+260h] [rbp+158h]
  __int128 v51; // [rsp+268h] [rbp+160h] BYREF
  __int128 v52; // [rsp+278h] [rbp+170h]
  __int128 v53; // [rsp+288h] [rbp+180h] BYREF
  __int128 v54; // [rsp+298h] [rbp+190h]
  wil::details::in1diag3 *retaddr; // [rsp+2D0h] [rbp+1C8h]

  cbMaxValueNameLen = 0;
  cbMaxValueLen = 0;
  if ( RegQueryInfoKeyW(this[8], 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, &cbMaxValueNameLen, &cbMaxValueLen, 0LL, 0LL) >= 0 )
  {
    v4 = cbMaxValueNameLen++ == -1;
    cchValueName = cbMaxValueNameLen;
    *(_OWORD *)lpValueName = 0LL;
    v44 = 0LL;
    v45 = 7LL;
    LOWORD(lpValueName[0]) = 0;
    if ( v4 )
    {
      v44 = cbMaxValueNameLen;
      *((_WORD *)lpValueName + cbMaxValueNameLen) = 0;
    }
    else
    {
      std::wstring::append((char **)lpValueName, cbMaxValueNameLen, 0);
    }
    cbData = cbMaxValueLen;
    *(_OWORD *)lpData = 0LL;
    v49 = 0LL;
    v50 = 7LL;
    LOWORD(lpData[0]) = 0;
    if ( (unsigned __int64)cbMaxValueLen >> 1 )
    {
      std::wstring::append((char **)lpData, (unsigned __int64)cbMaxValueLen >> 1, 0);
    }
    else
    {
      v49 = 0LL;
      LOWORD(lpData[0]) = 0;
    }
    Type = 0;
    for ( i = 0; ; ++i )
    {
      v6 = (BYTE *)lpData;
      if ( v50 > 7 )
      {
        v6 = lpData[0];
      }
      v7 = (WCHAR *)lpValueName;
      if ( v45 > 7 )
      {
        v7 = lpValueName[0];
      }
      if ( RegEnumValueW(this[8], i, v7, &cchValueName, 0LL, &Type, v6, &cbData) )
      {
        break;
      }
      if ( Type - 1 <= 1 )
      {
        std::wstring::wstring((char **)Src, L"StartupTNoti");
        v8 = lpValueName;
        if ( v45 > 7 )
        {
          v8 = (LPWSTR *)lpValueName[0];
        }
        v9 = -1LL;
        do
        {
          ++v9;
        }
        while ( *((_WORD *)v8 + v9) );
        std::wstring::append(Src, v8, v9);
        v10 = (const WCHAR *)lpValueName;
        if ( v45 > 7 )
        {
          v10 = lpValueName[0];
        }
        if ( !RegQueryValueExW(this[1], v10, 0LL, 0LL, 0LL, 0LL) )
        {
          v11 = (const WCHAR *)lpValueName;
          if ( v45 > 7 )
          {
            v11 = lpValueName[0];
          }
          v12 = RegDeleteValueW(this[1], v11);
          if ( v12 )
          {
            wil::details::in1diag3::_Log_Win32(
              retaddr,
              182LL,
              (__int64)"pcshell\\twinui\\startupappmonitor\\lib\\startupnotification.cpp",
              (const char *)v12);
          }
          *(_DWORD *)Data = *((_DWORD *)this + 14);
          v13 = (const WCHAR *)Src;
          if ( *((_QWORD *)&v47 + 1) > 7uLL )
          {
            v13 = Src[0];
          }
          v14 = RegSetValueExW(this[1], v13, 0, 4u, Data, 4u);
          if ( v14 )
          {
            wil::details::in1diag3::_Throw_Win32(
              retaddr,
              185LL,
              (__int64)"pcshell\\twinui\\startupappmonitor\\lib\\startupnotification.cpp",
              (const char *)v14,
              lpcSubKeys);
          }
        }
        v15 = (const WCHAR *)Src;
        if ( *((_QWORD *)&v47 + 1) > 7uLL )
        {
          v15 = Src[0];
        }
        if ( RegQueryValueExW(this[1], v15, 0LL, 0LL, 0LL, 0LL) == 2 )
        {
          if ( a2 )
          {
            std::wstring::wstring((__int64)&v53, (_RTL_CRITICAL_SECTION *)lpValueName);
            std::wstring::wstring((__int64)&v51, (_RTL_CRITICAL_SECTION *)lpData);
            v31 = this[9];
            std::wstring::wstring((__int64)v32, (_RTL_CRITICAL_SECTION *)this + 2);
            v33 = v53;
            v34 = v54;
            *(_QWORD *)&v54 = 0LL;
            *((_QWORD *)&v54 + 1) = 7LL;
            LOWORD(v53) = 0;
            v35 = *(_OWORD *)Src;
            v36 = v47;
            *(_QWORD *)&v47 = 0LL;
            *((_QWORD *)&v47 + 1) = 7LL;
            LOWORD(Src[0]) = 0;
            v37 = v51;
            v38 = v52;
            *(_QWORD *)&v52 = 0LL;
            *((_QWORD *)&v52 + 1) = 7LL;
            LOWORD(v51) = 0;
            v39 = *((_DWORD *)this + 14);
            v40 = 0;
            std::chrono::steady_clock::now(&v41);
            std::wstring::wstring((__int64)v42, (_RTL_CRITICAL_SECTION *)(this + 3));
            v16 = (STARTUPAPPINFO *)STARTUPAPPINFO::STARTUPAPPINFO((__int64)v30, (__int64)&v31);
            updated = StartupAppMonitor::UpdateNotificationMap(v16);
            if ( updated < 0 )
            {
              wil::details::in1diag3::Throw_Hr(
                retaddr,
                197LL,
                (__int64)"pcshell\\twinui\\startupappmonitor\\lib\\startupnotification.cpp",
                (const char *)(unsigned int)updated,
                lpcSubKeysa);
            }
            STARTUPAPPINFO::~STARTUPAPPINFO((STARTUPAPPINFO *)&v31);
            std::wstring::_Tidy_deallocate((void **)&v51);
            std::wstring::_Tidy_deallocate((void **)&v53);
          }
          else
          {
            *(_DWORD *)v29 = *((_DWORD *)this + 14);
            v18 = (const WCHAR *)Src;
            if ( *((_QWORD *)&v47 + 1) > 7uLL )
            {
              v18 = Src[0];
            }
            v19 = RegSetValueExW(this[1], v18, 0, 4u, v29, 4u);
            if ( v19 )
            {
              wil::details::in1diag3::_Throw_Win32(
                retaddr,
                205LL,
                (__int64)"pcshell\\twinui\\startupappmonitor\\lib\\startupnotification.cpp",
                (const char *)v19,
                lpcSubKeysb);
            }
          }
        }
        std::wstring::_Tidy_deallocate((void **)Src);
      }
      cchValueName = cbMaxValueNameLen;
      cbData = cbMaxValueLen;
    }
    std::wstring::_Tidy_deallocate((void **)lpData);
    std::wstring::_Tidy_deallocate((void **)lpValueName);
  }
}
