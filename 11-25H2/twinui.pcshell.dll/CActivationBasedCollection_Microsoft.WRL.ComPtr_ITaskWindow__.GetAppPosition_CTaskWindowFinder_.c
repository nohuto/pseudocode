/*
 * XREFs of ??$GetAppPosition@VCTaskWindowFinder@@@?$CActivationBasedCollection@V?$ComPtr@UITaskWindow@@@WRL@Microsoft@@@@QEBAJAEBVCTaskWindowFinder@@_KPEA_K@Z
 * Callers:
 *     ?HandleActivation@CCharmsWindowManager@@UEAAXPEAUHWND__@@@Z
 * Callees:
 *     ?GetNativeWindow@CTaskWindow@@UEBAPEAUHWND__@@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CActivationBasedCollection<Microsoft::WRL::ComPtr<ITaskWindow>>::GetAppPosition<CTaskWindowFinder>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int64 *a4)
{
  unsigned int v7; // ebx
  unsigned __int64 i; // rdi
  CTaskWindow *v9; // rcx
  __int64 v10; // rax
  __int64 (*v11)(void); // rax
  __int64 NativeWindow; // rax

  v7 = 0;
  *a4 = 0LL;
  for ( i = 0LL; ; ++i )
  {
    if ( i >= *(_QWORD *)(a1 + 16) )
    {
      return (unsigned int)-2147319765;
    }
    if ( *(_BYTE *)(a2 + 16) )
    {
      break;
    }
    v9 = *(CTaskWindow **)(*(_QWORD *)(a1 + 8) + 8 * i);
    v10 = *(_QWORD *)v9;
    if ( *(_QWORD *)a2 )
    {
      v11 = *(__int64 (**)(void))(v10 + 32);
      if ( (char *)v11 == (char *)CTaskWindow::GetNativeWindow )
      {
        NativeWindow = CTaskWindow::GetNativeWindow(v9);
      }
      else
      {
        NativeWindow = v11();
      }
      if ( NativeWindow == *(_QWORD *)a2 )
      {
        break;
      }
    }
    else if ( (*(unsigned __int8 (__fastcall **)(CTaskWindow *, _QWORD))(v10 + 48))(v9, *(_QWORD *)(a2 + 8)) )
    {
      break;
    }
  }
  *a4 = i;
  return v7;
}
