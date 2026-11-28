/*
 * XREFs of ?SetAppWindow@CHostedApplicationActivationManager@@UEAAJJ@Z @ 0x18014E400
 * Callers:
 *     ?SetHostedAppWindow@CHostedApplicationActivationManager@@UEAAJPEAUHWND__@@@Z @ 0x18014E540 (-SetHostedAppWindow@CHostedApplicationActivationManager@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$As@UIHostedApplicationBridgeWindow@@@?$ComPtr@UIHostedApplicationFrameWindow@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIHostedApplicationBridgeWindow@@@WRL@Microsoft@@@Details@12@@Z @ 0x180125D58 (--$As@UIHostedApplicationBridgeWindow@@@-$ComPtr@UIHostedApplicationFrameWindow@@@WRL@Microsoft@.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CHostedApplicationActivationManager::SetAppWindow(CHostedApplicationActivationManager *this, int a2)
{
  HWND v3; // rdi
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // r9
  __int64 v7; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v10; // [rsp+30h] [rbp+8h] BYREF

  v3 = (HWND)a2;
  v10 = 0LL;
  if ( (int)Microsoft::WRL::ComPtr<IHostedApplicationFrameWindow>::As<IHostedApplicationBridgeWindow>(
              (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 20,
              &v10) < 0 )
  {
    SetWindowLongPtrW(v3, -8, *((_QWORD *)this + 15));
    if ( GetWindowLongPtrW(v3, -8) != *((_QWORD *)this + 15) )
    {
      v5 = -2147467259;
      v6 = 2147500037LL;
      v7 = 177LL;
      goto LABEL_6;
    }
LABEL_7:
    v5 = 0;
    goto LABEL_8;
  }
  v4 = (*(__int64 (__fastcall **)(__int64, HWND))(*(_QWORD *)v10 + 88LL))(v10, v3);
  v5 = v4;
  if ( v4 >= 0 )
    goto LABEL_7;
  v6 = (unsigned int)v4;
  v7 = 172LL;
LABEL_6:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v7,
    (__int64)"shell\\twinui\\applicationhost\\applicationhost.cpp",
    (const char *)v6);
LABEL_8:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v10);
  return v5;
}
