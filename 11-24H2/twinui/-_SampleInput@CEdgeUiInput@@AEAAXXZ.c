/*
 * XREFs of ?_SampleInput@CEdgeUiInput@@AEAAXXZ @ 0x1800282E8
 * Callers:
 *     ?_WndProc@CEdgeUiInput@@AEAA_JI_K_J_N@Z @ 0x180026BC0 (-_WndProc@CEdgeUiInput@@AEAA_JI_K_J_N@Z.c)
 * Callees:
 *     ??$As@UIEdgeUiInputCallback@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIEdgeUiInputCallback@@@WRL@Microsoft@@@Details@12@@Z @ 0x180027504 (--$As@UIEdgeUiInputCallback@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UI.c)
 *     ?ObservedMouseMove@CEdgeInvoker@@UEAAJUtagPOINT@@0@Z @ 0x1800289F0 (-ObservedMouseMove@CEdgeInvoker@@UEAAJUtagPOINT@@0@Z.c)
 *     ?_SetInputObservation@CEdgeUiInput@@AEAAX_N@Z @ 0x1800A1550 (-_SetInputObservation@CEdgeUiInput@@AEAAX_N@Z.c)
 *     ?_IsPointInWindow@CEdgeUiInput@@AEAA_NUtagPOINT@@@Z @ 0x1800A1808 (-_IsPointInWindow@CEdgeUiInput@@AEAA_NUtagPOINT@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CEdgeUiInput::_SampleInput(tagPOINT *this)
{
  char v2; // si
  bool v3; // bp
  tagPOINT v4; // rdx
  CEdgeInvoker *v5; // rcx
  __int64 (__fastcall *v6)(CEdgeInvoker *__hidden, struct tagPOINT, struct tagPOINT); // rax
  __int64 v7; // rcx
  __int64 v8; // [rsp+38h] [rbp+10h] BYREF
  tagPOINT Point; // [rsp+40h] [rbp+18h] BYREF

  v2 = 1;
  v3 = (GetAsyncKeyState(1) & 1) != 0 || (GetAsyncKeyState(2) & 1) != 0 || (GetAsyncKeyState(4) & 1) != 0;
  Point = 0LL;
  if ( GetPhysicalCursorPos(&Point) )
  {
    v4 = Point;
    if ( this[25].x == Point.x && this[25].y == Point.y )
      v2 = 0;
    this[25] = Point;
    v5 = (CEdgeInvoker *)this[14];
    if ( v5 )
    {
      if ( v3 )
      {
        (*(void (__fastcall **)(CEdgeInvoker *))(*(_QWORD *)v5 + 48LL))(v5);
      }
      else if ( v2 )
      {
        v6 = *(__int64 (__fastcall **)(CEdgeInvoker *__hidden, struct tagPOINT, struct tagPOINT))(*(_QWORD *)v5 + 40LL);
        if ( v6 == CEdgeInvoker::ObservedMouseMove )
          CEdgeInvoker::ObservedMouseMove(v5, v4, 0LL);
        else
          ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))v6)(v5, v4, 0LL);
      }
    }
    else if ( BYTE2(this[19].y)
           && v2
           && !LOBYTE(this[20].x)
           && !CEdgeUiInput::_IsPointInWindow((CEdgeUiInput *)this, v4) )
    {
      v8 = 0LL;
      if ( (int)Microsoft::WRL::ComPtr<IUnknown>::As<IEdgeUiInputCallback>(&this[2], &v8) >= 0 )
      {
        (*(void (__fastcall **)(__int64, unsigned __int64))(*(_QWORD *)v8 + 80LL))(
          v8,
          (unsigned __int64)&this[3] & -(__int64)(this != 0LL));
        CEdgeUiInput::_SetInputObservation((CEdgeUiInput *)this, 0);
      }
      v7 = v8;
      if ( v8 )
      {
        v8 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
      }
    }
  }
}
