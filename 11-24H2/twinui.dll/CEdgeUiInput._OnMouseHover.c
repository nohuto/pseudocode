/*
 * XREFs of ?_OnMouseHover@CEdgeUiInput@@AEAAXUtagPOINT@@@Z
 * Callers:
 *     ?_WndProc@CEdgeUiInput@@AEAA_JI_K_J_N@Z
 * Callees:
 *     ??$As@UIEdgeUiInputCallback@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIEdgeUiInputCallback@@@WRL@Microsoft@@@Details@12@@Z
 *     ?_SetInputObservation@CEdgeUiInput@@AEAAX_N@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
void __fastcall CEdgeUiInput::_OnMouseHover(HWND *this, struct tagPOINT a2)
{
  __int64 v4; // rbx
  int (__fastcall *v5)(__int64, unsigned __int64, __int64 *); // rsi
  tagPOINT Point; // [rsp+20h] [rbp-10h] BYREF
  int v7; // [rsp+60h] [rbp+30h] BYREF
  __int64 v8; // [rsp+70h] [rbp+40h] BYREF
  __int64 v9; // [rsp+78h] [rbp+48h] BYREF

  v9 = 0LL;
  if ( (int)Microsoft::WRL::ComPtr<IUnknown>::As<IEdgeUiInputCallback>(
              (__int64 (__fastcall ****)(__int64, _DWORD *, __int64 *, __int64))this + 2,
              &v9) >= 0 )
  {
    v8 = 0LL;
    v4 = v9;
    v5 = *(int (__fastcall **)(__int64, unsigned __int64, __int64 *))(*(_QWORD *)v9 + 64LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
    if ( v5(v4, (unsigned __int64)(this + 3) & -(__int64)(this != 0LL), &v8) >= 0 )
    {
      Point = a2;
      ClientToScreen(this[18], &Point);
      v7 = 0;
      if ( (*(int (__fastcall **)(__int64, tagPOINT, int *))(*(_QWORD *)v8 + 32LL))(v8, Point, &v7) >= 0
        && (v7 & 1) != 0
        && (*(int (__fastcall **)(__int64, unsigned __int64))(*(_QWORD *)v9 + 72LL))(
             v9,
             (unsigned __int64)(this + 3) & -(__int64)(this != 0LL)) >= 0 )
      {
        CEdgeUiInput::_SetInputObservation(this, 1);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
}
