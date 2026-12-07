/*
 * XREFs of ?_HandleObservedMouseInput@CEdgeUiInput@@AEAAX_NUtagPOINT@@1@Z
 * Callers:
 *     ?ObservedMouseButtonDown@CEdgeUiInput@@UEAAJUtagPOINT@@W4RAW_INPUT_MOUSE_BUTTON@@@Z
 *     ?ObservedPenInput@CEdgeUiInput@@UEAAJUtagPOINT@@HPEAX@Z
 * Callees:
 *     ??$As@UIEdgeUiInputCallback@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIEdgeUiInputCallback@@@WRL@Microsoft@@@Details@12@@Z
 *     ?_IsPointInWindow@CEdgeUiInput@@AEAA_NUtagPOINT@@@Z
 *     ?_SetInputObservation@CEdgeUiInput@@AEAAX_N@Z
 *     ?ObservedMouseMove@CEdgeInvoker@@UEAAJUtagPOINT@@0@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
void __fastcall CEdgeUiInput::_HandleObservedMouseInput(
        CEdgeUiInput *this,
        char a2,
        struct tagPOINT a3,
        struct tagPOINT a4)
{
  bool v5; // cl
  __int64 v6; // r10
  CEdgeInvoker *v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // [rsp+30h] [rbp+8h] BYREF
  struct tagPOINT v10; // [rsp+48h] [rbp+20h]

  v10 = a4;
  v5 = *((_QWORD *)this + 25) != a3;
  *((struct tagPOINT *)this + 25) = a3;
  v6 = *((_QWORD *)this + 14);
  if ( v6 )
  {
    if ( a2 )
    {
      (*(void (__fastcall **)(_QWORD, struct tagPOINT))(*(_QWORD *)v6 + 48LL))(*((_QWORD *)this + 14), a3);
    }
    else if ( v5 || a4.x || v10.y )
    {
      v7 = (CEdgeInvoker *)*((_QWORD *)this + 14);
      if ( *(__int64 (__fastcall **)(CEdgeInvoker *, struct tagPOINT, struct tagPOINT))(*(_QWORD *)v6 + 40LL) == CEdgeInvoker::ObservedMouseMove )
      {
        CEdgeInvoker::ObservedMouseMove(v7, a3, a4);
      }
      else
      {
        (*(void (__fastcall **)(CEdgeInvoker *, struct tagPOINT, struct tagPOINT))(*(_QWORD *)v6 + 40LL))(v7, a3, a4);
      }
    }
  }
  else if ( *((_BYTE *)this + 158) && v5 && !*((_BYTE *)this + 160) && !CEdgeUiInput::_IsPointInWindow(this, a3) )
  {
    v9 = 0LL;
    if ( (int)Microsoft::WRL::ComPtr<IUnknown>::As<IEdgeUiInputCallback>(
                (__int64 (__fastcall ****)(__int64, _DWORD *, __int64 *, __int64))this + 2,
                &v9) >= 0 )
    {
      (*(void (__fastcall **)(__int64, unsigned __int64))(*(_QWORD *)v9 + 80LL))(
        v9,
        ((unsigned __int64)this + 24) & -(__int64)(this != 0LL));
      CEdgeUiInput::_SetInputObservation((HWND *)this, 0);
    }
    v8 = v9;
    if ( v9 )
    {
      v9 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
  }
}
