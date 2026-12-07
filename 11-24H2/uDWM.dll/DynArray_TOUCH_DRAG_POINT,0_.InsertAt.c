/*
 * XREFs of ?InsertAt@?$DynArray@UTOUCH_DRAG_POINT@@$0A@@@QEAAJAEBUTOUCH_DRAG_POINT@@I@Z
 * Callers:
 *     ?NotifyTouchDrag@CTouchDragVisual@@QEAAJPEBUtagPOINT@@@Z
 * Callees:
 *     ?Grow@?$DynArrayImpl@$0A@@@IEAAJIIHPEAPEBX@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall DynArray<TOUCH_DRAG_POINT,0>::InsertAt(__int64 a1, unsigned __int64 a2, __int64 a3, __int64 a4)
{
  signed __int32 v5; // eax
  unsigned __int32 v6; // edi
  __int64 v7; // rcx
  unsigned __int64 v8; // r8
  unsigned __int64 v9; // rdx
  __int64 v10; // rax
  __int64 v11; // xmm1_8
  __int128 v12; // xmm0
  unsigned __int64 v13; // rdx
  unsigned __int64 v15; // [rsp+40h] [rbp+8h] BYREF

  v15 = a2;
  v5 = DynArrayImpl<0>::Grow(a1, 0x1Cu, 1, a4, &v15);
  v6 = v5;
  if ( v5 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v5, 0x1CBu, 0LL);
  }
  else
  {
    v7 = *(unsigned int *)(a1 + 24);
    v8 = *(_QWORD *)a1;
    *(_DWORD *)(a1 + 24) = v7 + 1;
    if ( (_DWORD)v7 )
    {
      v9 = v8 + 28 * v7;
      do
      {
        LODWORD(v7) = v7 - 1;
        v10 = 28LL * (unsigned int)v7;
        v11 = *(_QWORD *)(v10 + v8 + 16);
        v12 = *(_OWORD *)(v10 + v8);
        LODWORD(v10) = *(_DWORD *)(v10 + v8 + 24);
        *(_OWORD *)v9 = v12;
        *(_QWORD *)(v9 + 16) = v11;
        *(_DWORD *)(v9 + 24) = v10;
        v9 -= 28LL;
      }
      while ( (_DWORD)v7 );
    }
    v13 = v15;
    if ( v15 >= v8 && v15 < v8 + 28LL * *(unsigned int *)(a1 + 24) - 28 )
    {
      v13 = v15 + 28;
    }
    *(_OWORD *)v8 = *(_OWORD *)v13;
    *(_QWORD *)(v8 + 16) = *(_QWORD *)(v13 + 16);
    *(_DWORD *)(v8 + 24) = *(_DWORD *)(v13 + 24);
  }
  return v6;
}
