/*
 * XREFs of ?_OnMouseCaptureLost@CMouseGestureProvider@@EEAAJPEAUMouseEvent@DirectUI@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_SendGestureDetected@CMouseGestureProvider@@AEAAXW4GESTURE_PROVIDER_GESTURE@@MMPEA_N@Z
 */

__int64 __fastcall CMouseGestureProvider::_OnMouseCaptureLost(
        CMouseGestureProvider *this,
        struct DirectUI::MouseEvent *a2)
{
  bool v2; // zf
  __int64 TopLevel; // rax
  __int64 v6; // r8
  __int64 v7; // r9
  char v9; // [rsp+40h] [rbp+8h] BYREF
  int v10; // [rsp+50h] [rbp+18h] BYREF
  int v11; // [rsp+54h] [rbp+1Ch]

  v2 = *((_BYTE *)this + 42) == 0;
  *((_BYTE *)this + 41) = 0;
  if ( !v2 )
  {
    v10 = 0;
    v11 = 0;
    *((_BYTE *)this + 42) = 0;
    TopLevel = DirectUI::Element::GetTopLevel(*((_QWORD *)this + 6));
    DirectUI::Element::MapElementPoint(TopLevel, *(_QWORD *)a2, (__int64)a2 + 32, (__int64)&v10);
    v9 = 0;
    CMouseGestureProvider::_SendGestureDetected((__int64)this, 0xFu, v6, v7, &v9);
  }
  return 0LL;
}
