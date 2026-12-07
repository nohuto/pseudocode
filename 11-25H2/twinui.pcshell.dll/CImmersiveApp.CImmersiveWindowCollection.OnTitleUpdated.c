/*
 * XREFs of ?OnTitleUpdated@CImmersiveWindowCollection@CImmersiveApp@@QEAAXPEAUHWND__@@@Z
 * Callers:
 *     ?OnTitleUpdated@CImmersiveApp@@UEAAXPEAUHWND__@@@Z
 * Callees:
 *     ?_FindTaskWindow@CImmersiveWindowCollection@CImmersiveApp@@AEBAJAEBVCTaskWindowFinder@@PEA_K@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?UpdateTitle@CTaskWindow@@UEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
void __fastcall CImmersiveApp::CImmersiveWindowCollection::OnTitleUpdated(
        CImmersiveApp::CImmersiveWindowCollection *this,
        HWND a2)
{
  unsigned __int64 v3; // rdi
  int TaskWindow; // ebx
  CTaskWindow *v5; // rcx
  void (*v6)(void); // rax
  HWND v7; // [rsp+20h] [rbp-28h] BYREF
  __int64 v8; // [rsp+28h] [rbp-20h] BYREF
  char v9; // [rsp+30h] [rbp-18h]
  unsigned __int64 v10; // [rsp+50h] [rbp+8h] BYREF

  v3 = 0LL;
  v10 = 0LL;
  if ( *((_QWORD *)this + 21) )
  {
    if ( a2 )
    {
      v7 = a2;
      v8 = 0LL;
      v9 = 0;
      TaskWindow = CImmersiveApp::CImmersiveWindowCollection::_FindTaskWindow(
                     this,
                     (const struct CTaskWindowFinder *)&v7,
                     &v10);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
      if ( TaskWindow < 0 )
      {
        return;
      }
      v3 = v10;
    }
    v5 = *(CTaskWindow **)(*((_QWORD *)this + 20) + 8 * v3);
    v6 = *(void (**)(void))(*(_QWORD *)v5 + 152LL);
    if ( (char *)v6 == (char *)CTaskWindow::UpdateTitle )
    {
      CTaskWindow::UpdateTitle(v5);
    }
    else
    {
      v6();
    }
  }
}
