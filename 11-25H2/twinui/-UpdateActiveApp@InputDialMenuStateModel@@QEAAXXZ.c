/*
 * XREFs of ?UpdateActiveApp@InputDialMenuStateModel@@QEAAXXZ @ 0x1802366E8
 * Callers:
 *     ?SelectPreviouslyActiveMenuItem@InputDialMenuStateModel@@QEAAJPEAUHWND__@@PEA_N@Z @ 0x180234C6C (-SelectPreviouslyActiveMenuItem@InputDialMenuStateModel@@QEAAJPEAUHWND__@@PEA_N@Z.c)
 *     ?SetActiveItemForCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@II@Z @ 0x180234E58 (-SetActiveItemForCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@II@Z.c)
 *     ?_EnsureMenuPopulated@InputDialMenuStateModel@@AEAAJXZ @ 0x180237050 (-_EnsureMenuPopulated@InputDialMenuStateModel@@AEAAJXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023658 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18004FD38 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180106228 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ?GetAppId@AppCustomizedMenuMap@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180107598 (-GetAppId@AppCustomizedMenuMap@@QEAA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@s.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180233BDC (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall InputDialMenuStateModel::UpdateActiveApp(RTL_SRWLOCK *this)
{
  HWND ForegroundWindow; // rdi
  _QWORD *p_Ptr; // rsi
  int v4; // eax
  __int64 AppId; // rax
  RTL_SRWLOCK *v6; // rbx
  const char *v7; // r9
  _BYTE v8[8]; // [rsp+30h] [rbp-58h] BYREF
  HWND v9; // [rsp+38h] [rbp-50h] BYREF
  HWND v10; // [rsp+40h] [rbp-48h]
  RTL_SRWLOCK *v11; // [rsp+48h] [rbp-40h]
  _BYTE v12[32]; // [rsp+50h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  ForegroundWindow = GetForegroundWindow();
  p_Ptr = &this[43].Ptr;
  v11 = this + 43;
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    "na",
    0xCDu,
    "UpdateActiveApp: _foregroundApp.old=0x%08x, _foregroundApp.new=0x%08x",
    this[43].Ptr,
    (_DWORD)ForegroundWindow);
  v9 = 0LL;
  v8[0] = 0;
  v4 = (*(__int64 (__fastcall **)(PVOID, HWND, _BYTE *, HWND *))(*(_QWORD *)this[45].Ptr + 128LL))(
         this[45].Ptr,
         ForegroundWindow,
         v8,
         &v9);
  if ( v4 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xD1,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      (const char *)(unsigned int)v4);
  if ( v8[0] )
    ForegroundWindow = v9;
  v10 = ForegroundWindow;
  if ( !this[69].Ptr )
  {
    try
    {
      AppId = AppCustomizedMenuMap::GetAppId(this + 3, (__int64)v12);
      v6 = this + 67;
      std::wstring::operator=(v6, AppId);
      std::wstring::_Tidy_deallocate((__int64)v12);
      if ( v6[3].Ptr > (PVOID)7 )
        v6 = (RTL_SRWLOCK *)v6->Ptr;
      InputDial::InputDialTraceProvider::Info(
        "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
        "na",
        0xDEu,
        "UpdateActiveApp: _selectedTool.AppId=%ws",
        v6);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0xE0,
        (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
        v7);
      ForegroundWindow = v10;
      p_Ptr = &v11->Ptr;
    }
  }
  *p_Ptr = ForegroundWindow;
}
