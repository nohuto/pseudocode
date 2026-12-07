/*
 * XREFs of ?DestroyWindow@CWindowList@@UEAAJPEAUIDwmWindow@@@Z
 * Callers:
 *     ?DestroySprite@CWindowList@@UEAAJPEAUIDwmWindow@@@Z
 * Callees:
 *     ??1?$CGuard@VCDwmCS@@@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetSyncedWindowData@CWindowList@@QEAAXPEAUIDwmWindow@@_NPEAPEAVCWindowData@@@Z
 *     ?ImmediateDestroyWindow@CWindowList@@AEAAXPEAVCWindowData@@@Z
 *     ?OnWindowDestroyed@CWindowArrangementTransition@@QEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     CWindowList::ForEachSoftwareCursorListener__lambda_767b0072026fef5317467f2afcf76d8a___
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWindowList::DestroyWindow(CWindowArrangementTransition **this, struct IDwmWindow *a2)
{
  struct CWindowData *v4; // rdx
  void (__fastcall ***v5)(_QWORD, _QWORD); // rcx
  __int64 v6; // r14
  int v7; // eax
  __int64 ***v8; // rdi
  __int64 **i; // rbx
  struct CWindowData *v10; // rdx
  struct CWindowData **v11; // rcx
  CWindowArrangementTransition *v12; // rcx
  _RTL_CRITICAL_SECTION *v14; // [rsp+20h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  struct CWindowData *v16; // [rsp+60h] [rbp+30h] BYREF
  struct CWindowData **v17; // [rsp+68h] [rbp+38h] BYREF

  v14 = &CDesktopManager::s_csDwmInstance;
  EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
  v16 = 0LL;
  CWindowList::GetSyncedWindowData((CWindowList *)this, a2, 1, &v16);
  v4 = v16;
  if ( v16 )
  {
    v5 = (void (__fastcall ***)(_QWORD, _QWORD))*((_QWORD *)v16 + 3);
    if ( v5 )
    {
      (**v5)(v5, 0LL);
      *((_QWORD *)v16 + 3) = 0LL;
      v4 = v16;
    }
    v6 = *((_QWORD *)v4 + 5);
    if ( (*((_BYTE *)v4 + 740) & 2) != 0 )
    {
      v17 = &v16;
      CWindowList::ForEachSoftwareCursorListener__lambda_767b0072026fef5317467f2afcf76d8a___(
        (__int64)this,
        (__int64)&v17);
      v4 = v16;
    }
    v7 = (*(__int64 (__fastcall **)(_QWORD, struct CWindowData *))(**((_QWORD **)CDesktopManager::s_pDesktopManagerInstance
                                                                    + 59)
                                                                 + 200LL))(
           *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 59),
           v4);
    if ( v7 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        2754LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\windowlist.cpp",
        (const char *)(unsigned int)v7);
    }
    v8 = (__int64 ***)*((_QWORD *)v16 + 85);
    for ( i = *v8; i != (__int64 **)v8; i = (__int64 **)*i )
    {
      SetEvent(i[3]);
    }
    if ( (*((_BYTE *)v16 + 736) & 4) == 0 )
    {
      v10 = *(struct CWindowData **)v16;
      v11 = (struct CWindowData **)*((_QWORD *)v16 + 1);
      if ( *(struct CWindowData **)(*(_QWORD *)v16 + 8LL) != v16 || *v11 != v16 )
      {
        __fastfail(3u);
      }
      *v11 = v10;
      *((_QWORD *)v10 + 1) = v11;
      *((_QWORD *)v16 + 1) = v16;
      *(_QWORD *)v16 = v16;
      CWindowList::ImmediateDestroyWindow((CWindowList *)this, v16);
    }
    v12 = this[70];
    if ( v12 && v6 == *((_QWORD *)v12 + 1) )
    {
      CWindowArrangementTransition::OnWindowDestroyed(v12);
    }
  }
  CGuard<CDwmCS>::~CGuard<CDwmCS>(&v14);
  return 0LL;
}
