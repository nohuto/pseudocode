/*
 * XREFs of ?_EnsureWindowForBufferTag@CAppTransitionManager@@AEAAJXZ
 * Callers:
 *     ?_TagBuffer@CAppTransitionManager@@AEAAJPEAUIAppLayoutOperation@@@Z
 * Callees:
 *     ?_RegisterBufferTagWindowClass@CAppTransitionManager@@AEAAXXZ
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 */

__int64 __fastcall CAppTransitionManager::_EnsureWindowForBufferTag(CAppTransitionManager *this)
{
  HWND WindowInBand; // rax
  const char *v3; // r9
  HWND v4; // rbx
  __int64 v6; // [rsp+20h] [rbp-58h]
  __int64 v7; // [rsp+28h] [rbp-50h]
  __int64 v8; // [rsp+30h] [rbp-48h]
  __int64 v9; // [rsp+38h] [rbp-40h]
  __int64 v10; // [rsp+60h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  if ( !*((_QWORD *)this + 24) )
  {
    CAppTransitionManager::_RegisterBufferTagWindowClass(this);
    LODWORD(v10) = 7;
    LODWORD(v9) = 0;
    LODWORD(v8) = 0;
    LODWORD(v7) = 0;
    LODWORD(v6) = 0;
    WindowInBand = (HWND)CreateWindowInBand(
                           136315008LL,
                           (__int64)L"BufferTagWindow",
                           (__int64)&pvData,
                           0x80000000LL,
                           v6,
                           v7,
                           v8,
                           v9,
                           0LL,
                           0LL,
                           (__int64)&_ImageBase,
                           0LL,
                           v10);
    v4 = WindowInBand;
    if ( !WindowInBand )
    {
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)0x325,
               (__int64)"pcshell\\twinui\\apptransitionmanager\\lib\\apptransitionmanager.cpp",
               v3);
    }
    ShowWindow(WindowInBand, 8);
    *((_QWORD *)this + 24) = v4;
  }
  return 0LL;
}
