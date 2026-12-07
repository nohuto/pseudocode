/*
 * XREFs of ?_OnMouseLeave@CEdgeUiInput@@AEAAXXZ
 * Callers:
 *     ?_OnMouseDown@CEdgeUiInput@@AEAAXUtagPOINT@@_N@Z
 *     ?_WndProc@CEdgeUiInput@@AEAA_JI_K_J_N@Z
 * Callees:
 *     ??$As@UIEdgeUiInputCallback@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIEdgeUiInputCallback@@@WRL@Microsoft@@@Details@12@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
void __fastcall CEdgeUiInput::_OnMouseLeave(CEdgeUiInput *this)
{
  __int64 *v2; // rdi
  __int64 v3; // rcx
  _QWORD v4[3]; // [rsp+20h] [rbp-30h] BYREF
  tagTRACKMOUSEEVENT EventTrack; // [rsp+38h] [rbp-18h] BYREF
  int v6; // [rsp+60h] [rbp+10h] BYREF
  __int64 v7; // [rsp+68h] [rbp+18h] BYREF

  v2 = (__int64 *)((char *)this + 144);
  if ( *((_DWORD *)this + 34) == 8 )
  {
    v6 = 1;
    v4[0] = 17LL;
    v4[1] = &v6;
    v4[2] = 4LL;
    SetWindowCompositionAttribute(*v2, (__int64)v4);
  }
  if ( *((_QWORD *)this + 14) && !*((_QWORD *)this + 22) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 14);
  }
  *(_WORD *)((char *)this + 155) = 0;
  *(_QWORD *)&EventTrack.dwHoverTime = 0LL;
  EventTrack.cbSize = 24;
  EventTrack.dwFlags = -2147483645;
  EventTrack.hwndTrack = (HWND)*v2;
  TrackMouseEvent(&EventTrack);
  v7 = 0LL;
  if ( (int)Microsoft::WRL::ComPtr<IUnknown>::As<IEdgeUiInputCallback>(
              (__int64 (__fastcall ****)(__int64, _DWORD *, __int64 *, __int64))this + 2,
              &v7) >= 0 )
  {
    (*(void (__fastcall **)(__int64, unsigned __int64))(*(_QWORD *)v7 + 112LL))(
      v7,
      ((unsigned __int64)this + 24) & -(__int64)(this != 0LL));
  }
  v3 = v7;
  if ( v7 )
  {
    v7 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
}
