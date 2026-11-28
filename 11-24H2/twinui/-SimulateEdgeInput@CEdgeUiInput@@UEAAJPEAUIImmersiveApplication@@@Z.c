/*
 * XREFs of ?SimulateEdgeInput@CEdgeUiInput@@UEAAJPEAUIImmersiveApplication@@@Z @ 0x1800B1B50
 * Callers:
 *     ?BeginInputObservation@CEdgeUiManager@@UEAAJW4EDGEUI_COMPONENT@@@Z @ 0x1800B1AF0 (-BeginInputObservation@CEdgeUiManager@@UEAAJW4EDGEUI_COMPONENT@@@Z.c)
 * Callees:
 *     ?_MouseMoveToCornerOrEdge@CEdgeUiInput@@AEAAJW4EDGEUI_CORNEROREDGE@@UtagPOINT@@_N22@Z @ 0x18004CCB0 (-_MouseMoveToCornerOrEdge@CEdgeUiInput@@AEAAJW4EDGEUI_CORNEROREDGE@@UtagPOINT@@_N22@Z.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CEdgeUiInput::SimulateEdgeInput(tagPOINT *this, struct IImmersiveApplication *a2)
{
  tagPOINT *v2; // rdi
  unsigned int v4; // edx
  unsigned int v5; // ebx
  tagPOINT v6; // r8
  __int64 v7; // rax
  __int128 v9; // [rsp+38h] [rbp-20h] BYREF

  v2 = this - 3;
  v4 = -2147467259;
  v5 = dword_18041E108[this[14].x];
  if ( this[14].x == 3 )
  {
    v5 = 4;
  }
  else if ( this[14].x == 2 )
  {
    v5 = 5;
  }
  if ( v5 != -1 && !*(_QWORD *)&this[19] )
  {
    if ( a2 )
    {
      v7 = *(_QWORD *)a2;
      v9 = 0LL;
      (*(void (__fastcall **)(struct IImmersiveApplication *, __int128 *))(v7 + 200))(a2, &v9);
      v6 = (tagPOINT)v9;
    }
    else
    {
      v6 = this[22];
    }
    return (unsigned int)CEdgeUiInput::_MouseMoveToCornerOrEdge((__int64)v2, v5, v6, 1, 1u, 1);
  }
  return v4;
}
