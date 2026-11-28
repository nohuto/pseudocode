/*
 * XREFs of ?Invoke@CAutoplayHandler@@UEAAJPEAUHWND__@@@Z @ 0x180401D50
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800113C0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x18001EBC8 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x1800F86D4 (-SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     WPP_SF_d @ 0x18025B6A8 (WPP_SF_d.c)
 *     ?InitializeAutoPlayForegroundControl@@YAXXZ @ 0x180301820 (-InitializeAutoPlayForegroundControl@@YAXXZ.c)
 *     ?s_LaunchDXP@CDeviceEventHandler@@SAJAEBU_GUID@@PEBG1HPEAH@Z @ 0x180307908 (-s_LaunchDXP@CDeviceEventHandler@@SAJAEBU_GUID@@PEBG1HPEAH@Z.c)
 *     ?GetDeviceProperties@@YAJPEBGPEAPEAUIHWDeviceCustomProperties@@@Z @ 0x1804007B4 (-GetDeviceProperties@@YAJPEBGPEAPEAUIHWDeviceCustomProperties@@@Z.c)
 *     ?Release@CAutoplayHandler@@UEAAKXZ @ 0x180402BF0 (-Release@CAutoplayHandler@@UEAAKXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CAutoplayHandler::Invoke(CAutoplayHandler *this, HWND a2)
{
  int DeviceProperties; // ebx
  LSTATUS v5; // eax
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // rax
  int v9; // eax
  _QWORD *v10; // rcx
  unsigned __int16 v11; // dx
  signed int LastError; // eax
  HRESULT v13; // eax
  int v14; // eax
  __int64 v15; // rdx
  int v16; // eax
  __int128 v18; // [rsp+50h] [rbp-9h] BYREF
  HKEY hKey; // [rsp+60h] [rbp+7h] BYREF
  LPVOID pv; // [rsp+68h] [rbp+Fh] BYREF
  IUnknown *pUnk; // [rsp+70h] [rbp+17h] BYREF
  LPVOID v22; // [rsp+78h] [rbp+1Fh] BYREF
  void *ppv; // [rsp+80h] [rbp+27h] BYREF

  DeviceProperties = 0;
  if ( *((_QWORD *)this + 12) )
  {
    v22 = 0LL;
    DeviceProperties = GetDeviceProperties(*((LPCWSTR *)this + 11), &v22);
    if ( DeviceProperties >= 0 )
    {
      pv = 0LL;
      DeviceProperties = (*(__int64 (__fastcall **)(LPVOID, const wchar_t *, LPVOID *))(*(_QWORD *)v22 + 48LL))(
                           v22,
                           L"DeviceHandlers",
                           &pv);
      if ( DeviceProperties >= 0 )
      {
        hKey = 0LL;
        v5 = RegCreateKeyExW(
               HKEY_CURRENT_USER,
               L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayHandlers\\KnownDevices\\",
               0,
               0LL,
               0,
               0x20006u,
               0LL,
               &hKey,
               0LL);
        DeviceProperties = v5;
        if ( v5 > 0 )
          DeviceProperties = (unsigned __int16)v5 | 0x80070000;
        if ( DeviceProperties >= 0 )
        {
          if ( StrCmpW(*((PCWSTR *)this + 2), L"MSDoDxp") )
          {
            ppv = 0LL;
            if ( SHCoCreateInstance(
                   0LL,
                   &CLSID_AutoplayDeviceEventHandlerInfo,
                   0LL,
                   &GUID_a3a970ab_3b21_413b_a9bd_6507927f5623,
                   &ppv) >= 0 )
            {
              v7 = *(_QWORD *)ppv;
              v18 = *(_OWORD *)((char *)this + 168);
              DeviceProperties = (*(__int64 (__fastcall **)(void *, __int128 *, CAutoplayHandler *))(v7 + 48))(
                                   ppv,
                                   &v18,
                                   this);
              if ( DeviceProperties >= 0 )
                DeviceProperties = SHRegSetDWORD(hKey, (const unsigned __int16 *)pv, L"DXPDeviceCPLDefault", 1);
            }
            wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppv);
          }
          else
          {
            LODWORD(pUnk) = 0;
            DeviceProperties = CDeviceEventHandler::s_LaunchDXP(
                                 (const struct _GUID *)((char *)this + 168),
                                 *((char **)this + 11),
                                 *((const unsigned __int16 **)this + 12),
                                 0,
                                 (int *)&pUnk);
            if ( DeviceProperties >= 0 )
            {
              if ( (_DWORD)pUnk )
              {
                ppv = 0LL;
                if ( SHCoCreateInstance(
                       0LL,
                       &CLSID_AutoplayDeviceEventHandlerInfo,
                       0LL,
                       &GUID_a3a970ab_3b21_413b_a9bd_6507927f5623,
                       &ppv) >= 0 )
                {
                  pUnk = 0LL;
                  v6 = *(_QWORD *)ppv;
                  v18 = *(_OWORD *)((char *)this + 168);
                  if ( (*(int (__fastcall **)(void *, __int128 *, IUnknown **))(v6 + 40))(ppv, &v18, &pUnk) >= 0
                    && ((int (__fastcall *)(IUnknown *, _QWORD))pUnk->lpVtbl[5].AddRef)(pUnk, *((_QWORD *)this + 11)) >= 0 )
                  {
                    ((void (__fastcall *)(IUnknown *, HWND))pUnk->lpVtbl[7].Release)(pUnk, a2);
                  }
                  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&pUnk);
                }
                wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppv);
              }
              DeviceProperties = SHRegSetDWORD(hKey, (const unsigned __int16 *)pv, L"DXPDeviceCPLDefault", 0);
            }
          }
          RegCloseKey(hKey);
        }
        CoTaskMemFree(pv);
      }
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v22);
    return (unsigned int)DeviceProperties;
  }
  if ( !g_pAutoPlayForegroundControl )
    InitializeAutoPlayForegroundControl();
  v22 = &g_csAutoPlayForegroundControl;
  CCritSecDelayInitBase::Enter((_RTL_RUN_ONCE *)&g_csAutoPlayForegroundControl);
  if ( g_pAutoPlayForegroundControl )
  {
    v8 = *(_QWORD *)g_pAutoPlayForegroundControl;
    if ( *((_DWORD *)this + 52) )
    {
      v9 = (*(__int64 (**)(void))(v8 + 24))();
      v10 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
      {
        v11 = 10;
LABEL_34:
        WPP_SF_d(v10[2], v11, (__int64)&WPP_d0e3f207877f30507f8dfac6107936a0_Traceguids, v9);
      }
    }
    else
    {
      v9 = (*(__int64 (**)(void))(v8 + 32))();
      v10 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
      {
        v11 = 11;
        goto LABEL_34;
      }
    }
  }
  LeaveCriticalSection(&g_csAutoPlayForegroundControl);
  if ( *((_DWORD *)this + 52) )
  {
    _InterlockedIncrement((volatile signed __int32 *)this + 2);
    if ( !SHCreateThread(
            (LPTHREAD_START_ROUTINE)CAutoplayHandler::ActivateForDeviceAutoPlayThreadProc,
            this,
            0x2Au,
            0LL) )
    {
      LastError = GetLastError();
      DeviceProperties = LastError;
      if ( LastError > 0 )
        DeviceProperties = (unsigned __int16)LastError | 0x80070000;
      CAutoplayHandler::Release(this);
    }
  }
  else
  {
    pUnk = 0LL;
    DeviceProperties = SHExtCoCreateInstance(
                         (char *)this + 144,
                         0LL,
                         4LL,
                         2LL,
                         &GUID_c1fb73d0_ec3a_4ba2_b512_8cdb9187b6d1,
                         &pUnk);
    if ( DeviceProperties >= 0 )
    {
      v13 = CoAllowSetForegroundWindow(pUnk, 0LL);
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0xCu,
          (__int64)&WPP_d0e3f207877f30507f8dfac6107936a0_Traceguids,
          v13);
      DeviceProperties = ((__int64 (__fastcall *)(IUnknown *, _QWORD))pUnk->lpVtbl[1].QueryInterface)(
                           pUnk,
                           *((_QWORD *)this + 10));
      if ( DeviceProperties >= 0 )
      {
        v22 = 0LL;
        v14 = ((__int64 (__fastcall *)(IUnknown *, GUID *, LPVOID *))pUnk->lpVtbl->QueryInterface)(
                pUnk,
                &GUID_cfcc809f_295d_42e8_9ffc_424b33c487e6,
                &v22);
        v15 = *((_QWORD *)this + 11);
        if ( v14 < 0 )
          v16 = ((__int64 (__fastcall *)(IUnknown *, __int64, const WCHAR *, const WCHAR *))pUnk->lpVtbl[1].AddRef)(
                  pUnk,
                  v15,
                  &pszStart,
                  L"DeviceArrival");
        else
          v16 = (*(__int64 (__fastcall **)(LPVOID, __int64, const WCHAR *, const WCHAR *, HWND))(*(_QWORD *)v22 + 48LL))(
                  v22,
                  v15,
                  &pszStart,
                  L"DeviceArrival",
                  a2);
        DeviceProperties = v16;
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v22);
      }
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&pUnk);
  }
  return (unsigned int)DeviceProperties;
}
