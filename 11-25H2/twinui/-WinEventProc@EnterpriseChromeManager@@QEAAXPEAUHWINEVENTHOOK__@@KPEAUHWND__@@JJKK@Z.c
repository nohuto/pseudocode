/*
 * XREFs of ?WinEventProc@EnterpriseChromeManager@@QEAAXPEAUHWINEVENTHOOK__@@KPEAUHWND__@@JJKK@Z @ 0x1800C5BC4
 * Callers:
 *     ?g_winEventProc@@YAXPEAUHWINEVENTHOOK__@@KPEAUHWND__@@JJKK@Z @ 0x1801DB950 (-g_winEventProc@@YAXPEAUHWINEVENTHOOK__@@KPEAUHWND__@@JJKK@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z @ 0x180035C58 (-TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall EnterpriseChromeManager::WinEventProc(
        EnterpriseChromeManager *this,
        __int64 a2,
        int a3,
        HWND a4,
        int a5)
{
  struct EnterpriseChromeManager *v7; // rbp
  _RTL_CRITICAL_SECTION *v8; // r14
  int v9; // r12d
  __int64 v10; // rdi
  void (__fastcall *v11)(__int64, HWND, __int64 *); // rbx
  int v12; // esi
  int v13; // esi
  __int64 v14; // rcx
  __int64 v15; // [rsp+68h] [rbp+10h] BYREF

  v15 = a2;
  v7 = g_enterpriseChromeManager;
  v8 = (_RTL_CRITICAL_SECTION *)(((unsigned __int64)g_enterpriseChromeManager + 40) & -(__int64)(g_enterpriseChromeManager != 0LL));
  v9 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread((__int64)v8);
  if ( !a5 )
  {
    v15 = 0LL;
    if ( a4 )
    {
      v10 = *((_QWORD *)v7 + 46);
      v11 = *(void (__fastcall **)(__int64, HWND, __int64 *))(*(_QWORD *)v10 + 48LL);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v15);
      v11(v10, a4, &v15);
    }
    v12 = a3 - 10;
    if ( v12 )
    {
      v13 = v12 - 1;
      if ( v13 )
      {
        if ( v13 == 0x8000 )
          (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)v7 + 47) + 40LL))(*((_QWORD *)v7 + 47), v15);
      }
      else
      {
        (*(void (__fastcall **)(_QWORD))(**((_QWORD **)v7 + 47) + 32LL))(*((_QWORD *)v7 + 47));
      }
    }
    else
    {
      (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)v7 + 47) + 24LL))(*((_QWORD *)v7 + 47), v15);
    }
    v14 = v15;
    if ( v15 )
    {
      v15 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
    }
  }
  if ( v9 >= 0 )
    LeaveCriticalSection(v8);
}
