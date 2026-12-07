/*
 * XREFs of ?bHookRedir@@YAHAEAVXDCOBJ@@@Z
 * Callers:
 *     ?bMapTrgSurfaceView@DEVLOCKBLTOBJ@@QEAAHXZ
 *     ?bPrepareTrgDco@DEVLOCKBLTOBJ@@QEAAHPEAVXDCOBJ@@H@Z
 *     DEVLOCKOBJ_bPrepareTrgDcoWrap
 * Callees:
 *     ?bMakeOpaque@@YAHPEAVSURFACE@@@Z
 *     ?cInactive@PDEVOBJ@@QEAAII@Z
 *     ?prfntActive@PDEVOBJ@@QEBAPEAU_LIST_ENTRY@@XZ
 *     ?prfntInactive@PDEVOBJ@@QEBAPEAU_LIST_ENTRY@@XZ
 *     memmove
 */

__int64 __fastcall bHookRedir(struct XDCOBJ *a1, int a2)
{
  __int64 v3; // rsi
  __int64 v4; // rbx
  _DWORD *v5; // rbx
  _QWORD *v7; // rdi
  __int64 v8; // rax
  struct _LIST_ENTRY *v9; // rax
  struct _LIST_ENTRY *v10; // rax
  signed __int32 v11; // ett
  _QWORD *v12; // [rsp+38h] [rbp+10h] BYREF

  v3 = *(_QWORD *)(W32GetSessionState((_DWORD)a1, a2) + 96);
  if ( *(_DWORD *)(v3 + 4736) )
  {
    return 0LL;
  }
  v4 = *(_QWORD *)a1;
  if ( !*(_QWORD *)a1 )
  {
    return 0LL;
  }
  if ( (*(_DWORD *)(v4 + 36) & 0x4000) == 0 )
  {
    return 0LL;
  }
  v5 = *(_DWORD **)(v4 + 48);
  if ( !v5 )
  {
    return 0LL;
  }
  if ( (v5[10] & 0x20000000) == 0 )
  {
    return 0LL;
  }
  v7 = *(_QWORD **)(v3 + 4728);
  if ( !v7 )
  {
    v8 = PDEV::Allocate(0LL);
    *(_QWORD *)(v3 + 4728) = v8;
    v7 = (_QWORD *)v8;
    if ( !v8 )
    {
      return 0LL;
    }
  }
  if ( *(_QWORD **)(*(_QWORD *)a1 + 48LL) == v7 )
  {
    return 0LL;
  }
  v12 = v7;
  memmove(v7, v5, 0xDB8uLL);
  v9 = PDEVOBJ::prfntActive((PDEVOBJ *)&v12);
  v9->Blink = v9;
  v9->Flink = v9;
  v10 = PDEVOBJ::prfntInactive((PDEVOBJ *)&v12);
  v10->Blink = v10;
  v10->Flink = v10;
  PDEVOBJ::cInactive((PDEVOBJ *)&v12, 0);
  _m_prefetchw(v7 + 5);
  do
  {
    v11 = *((_DWORD *)v7 + 10);
  }
  while ( v11 != _InterlockedCompareExchange((volatile signed __int32 *)v7 + 10, v11 | 0x800000, v11) );
  v7[439] = v5;
  v7[10] = v7;
  *(_QWORD *)(*(_QWORD *)(v3 + 4728) + 2864LL) = RedirTextOut;
  *(_QWORD *)(*(_QWORD *)(v3 + 4728) + 2792LL) = RedirStrokePath;
  *(_QWORD *)(*(_QWORD *)(v3 + 4728) + 2832LL) = RedirCopyBits;
  *(_QWORD *)(*(_QWORD *)(v3 + 4728) + 2824LL) = RedirBitBlt;
  *(_QWORD *)(*(_QWORD *)(v3 + 4728) + 2928LL) = RedirLineTo;
  *(_QWORD *)(*(_QWORD *)(v3 + 4728) + 2800LL) = RedirFillPath;
  *(_QWORD *)(*(_QWORD *)(v3 + 4728) + 2808LL) = RedirStrokeAndFillPath;
  *(_QWORD *)(*(_QWORD *)(v3 + 4728) + 2840LL) = RedirStretchBlt;
  *(_QWORD *)(*(_QWORD *)(v3 + 4728) + 3248LL) = RedirAlphaBlend;
  *(_QWORD *)(*(_QWORD *)(v3 + 4728) + 3272LL) = RedirTransparentBlt;
  *(_QWORD *)(*(_QWORD *)(v3 + 4728) + 3224LL) = RedirGradientFill;
  *(_QWORD *)(*(_QWORD *)(v3 + 4728) + 3400LL) = RedirDrawStream;
  *(_QWORD *)(*(_QWORD *)(v3 + 4728) + 3408LL) = RedirNineGrid;
  *(_QWORD *)(*(_QWORD *)(v3 + 4728) + 3240LL) = RedirPlgBlt;
  *(_QWORD *)(*(_QWORD *)(v3 + 4728) + 3232LL) = RedirStretchBltROP;
  *(_QWORD *)(*(_QWORD *)(v3 + 4728) + 2880LL) = RedirDrawEscape;
  bMakeOpaque(*(struct SURFACE **)(*(_QWORD *)a1 + 496LL));
  *(_QWORD *)(*(_QWORD *)a1 + 48LL) = *(_QWORD *)(v3 + 4728);
  return 1LL;
}
