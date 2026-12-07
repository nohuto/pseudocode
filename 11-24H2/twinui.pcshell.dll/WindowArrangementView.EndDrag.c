/*
 * XREFs of ?EndDrag@WindowArrangementView@@AEAAJ_N@Z
 * Callers:
 *     ?OnCaptureChanged@WindowArrangementView@@UEAAJXZ
 *     ?OnKeyDown@WindowArrangementView@@UEAAJK@Z
 *     ?OnKeyUp@WindowArrangementView@@UEAAJK@Z
 *     ?OnPointerCancel@WindowArrangementView@@UEAAJXZ
 *     ?OnPointerUp@WindowArrangementView@@UEAAJIPEAUtagPOINT@@@Z
 *     _lambda_83894a20d7676cc7370719a196cbc3a9_::operator()
 * Callees:
 *     ?Cleanup@WindowArrangementView@@AEAAXXZ
 *     ?Hide@WindowArrangementView@@UEAAX_N@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?ProcessDrop@WindowArrangementView@@AEAAJW4DropLocation@WindowArrangementViewDragData@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Stop@TMAppArrange@TabletModeTelemetry@@QEAAXW4DropLocation@WindowArrangementViewDragData@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall WindowArrangementView::EndDrag(WindowArrangementView *this, char a2)
{
  int v4; // ecx
  __int64 v5; // rdi
  int (__fastcall *v6)(__int64, GUID *, __int64 *); // rbx
  __int64 v7; // rdx
  int v8; // eax
  unsigned int v9; // ebx
  volatile int *v10; // rdx
  volatile int *v12; // rdx
  int v13; // [rsp+20h] [rbp-50h] BYREF
  __int64 v14[3]; // [rsp+28h] [rbp-48h] BYREF
  char v15; // [rsp+40h] [rbp-30h]
  _BYTE v16[24]; // [rsp+48h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  if ( !*((_BYTE *)this + 314) )
  {
    *((_BYTE *)this + 314) = 1;
    if ( a2 )
    {
      v4 = *(_DWORD *)(*(__int64 (__fastcall **)(_QWORD, _BYTE *))(**((_QWORD **)this + 12) + 32LL))(
                        *((_QWORD *)this + 12),
                        v16);
    }
    else
    {
      v4 = -1;
    }
    v13 = v4;
    v14[1] = (__int64)this;
    v14[2] = (__int64)&v13;
    v15 = 1;
    v14[0] = 0LL;
    v5 = *((_QWORD *)this + 10);
    v6 = *(int (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v5 + 152LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v14);
    if ( v6(v5, &GUID_959cb746_add4_483a_8acd_059d06f3798a, v14) >= 0 )
    {
      LOBYTE(v7) = a2 ^ 1;
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v14[0] + 56LL))(v14[0], v7);
    }
    if ( a2 )
    {
      v8 = WindowArrangementView::ProcessDrop((__int64)this, v13);
      v9 = v8;
      if ( v8 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1436LL,
          (__int64)"pcshell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp",
          (const char *)(unsigned int)v8);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v14);
        LOBYTE(v10) = 1;
        WindowArrangementView::Hide((WindowArrangementView *)((char *)this + 24), v10);
        WindowArrangementView::Cleanup(this);
        TabletModeTelemetry::TMAppArrange::Stop((__int64)this + 328, v13);
        return v9;
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v14);
    LOBYTE(v12) = 1;
    WindowArrangementView::Hide((WindowArrangementView *)((char *)this + 24), v12);
    WindowArrangementView::Cleanup(this);
    TabletModeTelemetry::TMAppArrange::Stop((__int64)this + 328, v13);
  }
  return 0LL;
}
