/*
 * XREFs of ?ValidateVisual@CTouchDragVisual@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?RemoveAt@?$DynArray@UTOUCH_DRAG_POINT@@$0A@@@QEAAJI@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UpdateVisual@CTouchDragVisual@@AEAAJXZ
 *     ?ValidateVisual@CTouchVisual@@UEAAJXZ
 */

__int64 __fastcall CTouchDragVisual::ValidateVisual(CTouchDragVisual *this, __int64 a2, __int64 a3)
{
  DWORD TickCount; // ebp
  signed int v5; // edi
  __int64 v6; // rsi
  signed int v7; // edi
  __int64 v8; // rsi
  int v9; // eax
  unsigned int v10; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( (*((_DWORD *)this + 8) & 0x1000) != 0 )
  {
    if ( *((_DWORD *)this + 76) > 1u )
    {
      TickCount = GetTickCount();
      v5 = *((_DWORD *)this + 76) - 1;
      if ( v5 > 0 )
      {
        v6 = 28LL * v5;
        do
        {
          if ( TickCount - *(_DWORD *)(v6 + *((_QWORD *)this + 35)) < *((_DWORD *)this + 64) )
          {
            break;
          }
          DynArray<TOUCH_DRAG_POINT,0>::RemoveAt((__int64 *)this + 35, v5--);
          v6 -= 28LL;
        }
        while ( v5 > 0 );
      }
      v7 = *((_DWORD *)this + 84) - 1;
      if ( v7 >= 0 )
      {
        v8 = 28LL * v7;
        do
        {
          if ( TickCount - *(_DWORD *)(*((_QWORD *)this + 39) + v8) < *((_DWORD *)this + 64) )
          {
            break;
          }
          DynArray<TOUCH_DRAG_POINT,0>::RemoveAt((__int64 *)this + 39, v7);
          v8 -= 28LL;
          --v7;
        }
        while ( v7 >= 0 );
      }
      CTouchDragVisual::UpdateVisual(this);
    }
    *((_DWORD *)this + 8) &= ~0x1000u;
  }
  v9 = CTouchVisual::ValidateVisual(this, a2, a3);
  v10 = v9;
  if ( v9 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    321LL,
    (__int64)"clientcore\\windows\\dwm\\udwm\\touchdragvisual.cpp",
    (const char *)(unsigned int)v9);
  return v10;
}
