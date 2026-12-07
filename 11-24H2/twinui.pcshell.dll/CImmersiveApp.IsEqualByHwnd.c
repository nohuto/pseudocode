/*
 * XREFs of ?IsEqualByHwnd@CImmersiveApp@@UEAAJPEAUHWND__@@PEAH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ContainsWindow@CImmersiveWindowCollection@CImmersiveApp@@QEBA_NAEBVCTaskWindowFinder@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CImmersiveApp::IsEqualByHwnd(CImmersiveApp *this, HWND a2, int *a3)
{
  bool (__fastcall *v6)(_QWORD *, __int64, __int64); // rax
  _QWORD *v7; // rcx
  bool (__fastcall *v8)(CFrameApplicationPresentation *__hidden, HWND); // rax
  char v9; // al
  bool v10; // al
  __int64 v11; // rcx
  HWND v13; // [rsp+20h] [rbp-28h] BYREF
  __int64 v14; // [rsp+28h] [rbp-20h]
  char v15; // [rsp+30h] [rbp-18h]

  AcquireSRWLockShared(CApplicationManagerUtility::g_pIAMGlobals);
  v6 = *(bool (__fastcall **)(_QWORD *, __int64, __int64))(*((_QWORD *)this + 3) + 296LL);
  v13 = a2;
  v14 = 0LL;
  v15 = 0;
  if ( v6 == CImmersiveApp::MatchByWindow )
  {
    v10 = 1;
    if ( !CImmersiveApp::CImmersiveWindowCollection::ContainsWindow(
            (CImmersiveApp *)((char *)this + 200),
            (const struct CTaskWindowFinder *)&v13) )
    {
      if ( !v13
        || ((v7 = (_QWORD *)*((_QWORD *)this + 43),
             v8 = *(bool (__fastcall **)(CFrameApplicationPresentation *__hidden, HWND))(*v7 + 192LL),
             v8 != CFrameApplicationPresentation::IsPresentationLayerWindow)
          ? (v9 = ((__int64 (*)(void))v8)())
          : (v9 = v13 == (HWND)v7[16]),
            !v9) )
      {
        v10 = 0;
      }
    }
  }
  else
  {
    v10 = v6((_QWORD *)this + 3, (__int64)&v13, 2LL);
  }
  *a3 = v10;
  v11 = v14;
  if ( v14 )
  {
    v14 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  ReleaseSRWLockShared(CApplicationManagerUtility::g_pIAMGlobals);
  return 0LL;
}
