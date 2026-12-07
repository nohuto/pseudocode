/*
 * XREFs of ?OnViewAdded@CSplashScreen@@QEAAXPEAUITaskWindow@@@Z
 * Callers:
 *     ?_InsertWindow@CImmersiveWindowCollection@CImmersiveApp@@AEAAJPEAUITaskWindow@@_K@Z
 * Callees:
 *     ??$_Emplace_reallocate@V?$ComPtr@UITaskWindow@@@WRL@Microsoft@@@?$vector@V?$ComPtr@UITaskWindow@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UITaskWindow@@@WRL@Microsoft@@@std@@@std@@AEAAPEAV?$ComPtr@UITaskWindow@@@WRL@Microsoft@@QEAV234@$$QEAV234@@Z
 *     ?_CanSendDismissedEvent@CSplashScreen@@AEBA_NXZ
 *     ?_get_ImageLocationInternal@CSplashScreen@@AEAA?AURect@Foundation@Windows@@XZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
void __fastcall CSplashScreen::OnViewAdded(CSplashScreen *this, struct ITaskWindow *a2)
{
  struct ITaskWindow *v4; // rbx
  __int64 *v5; // rdx
  const char *v6; // r9
  int (__fastcall *v7)(struct ITaskWindow *, GUID *, __int64 *); // rbx
  __int64 v8; // rdx
  __int64 v9; // [rsp+20h] [rbp-48h] BYREF
  struct ITaskWindow *v10; // [rsp+28h] [rbp-40h] BYREF
  __int128 v11; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  try
  {
    v4 = a2;
    v10 = a2;
    if ( a2 )
    {
      (*(void (__fastcall **)(struct ITaskWindow *))(*(_QWORD *)a2 + 8LL))(a2);
    }
    v5 = (__int64 *)*((_QWORD *)this + 13);
    if ( v5 == *((__int64 **)this + 14) )
    {
      std::vector<Microsoft::WRL::ComPtr<ITaskWindow>>::_Emplace_reallocate<Microsoft::WRL::ComPtr<ITaskWindow>>(
        (__int64)this + 96,
        v5,
        (__int64 *)&v10);
      v4 = v10;
    }
    else
    {
      *v5 = 0LL;
      if ( v5 != (__int64 *)&v10 )
      {
        *v5 = (__int64)a2;
        v4 = 0LL;
      }
      *((_QWORD *)this + 13) += 8LL;
    }
    if ( v4 )
    {
      (*(void (__fastcall **)(struct ITaskWindow *))(*(_QWORD *)v4 + 16LL))(v4);
    }
    if ( CSplashScreen::_CanSendDismissedEvent(this) )
    {
      v9 = 0LL;
      v7 = *(int (__fastcall **)(struct ITaskWindow *, GUID *, __int64 *))(*(_QWORD *)a2 + 40LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
      if ( v7(a2, &GUID_2ce345bd_11db_4b6f_a348_a64e187a0e67, &v9) >= 0 )
      {
        CSplashScreen::_get_ImageLocationInternal((__int64)this, (__int64)&v11);
        (*(void (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v9 + 48LL))(v9, &v11);
        LOBYTE(v8) = 1;
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v9 + 56LL))(v9, v8);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x39,
      (unsigned int)"pcshell\\twinui\\appmanager\\lib\\splashscreen.cpp",
      v6);
  }
}
