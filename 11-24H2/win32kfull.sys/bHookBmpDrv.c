/*
 * XREFs of ?bHookBmpDrv@@YAHAEAVXDCOBJ@@@Z
 * Callers:
 *     ?bMapTrgSurfaceView@DEVLOCKBLTOBJ@@QEAAHXZ
 *     ?bPrepareTrgDco@DEVLOCKBLTOBJ@@QEAAHPEAVXDCOBJ@@H@Z
 *     DEVLOCKOBJ_bPrepareTrgDcoWrap
 * Callees:
 *     ??$GreReleaseSemaphoreCommon@$01P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??0?$SEMOBJ@$01@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ?bBmpMakeOpaque@@YAHPEAVSURFACE@@@Z
 *     ?cInactive@PDEVOBJ@@QEAAII@Z
 *     ?prfntActive@PDEVOBJ@@QEBAPEAU_LIST_ENTRY@@XZ
 *     ?prfntInactive@PDEVOBJ@@QEBAPEAU_LIST_ENTRY@@XZ
 *     memmove
 */

__int64 __fastcall bHookBmpDrv(struct XDCOBJ *a1, int a2)
{
  _QWORD *v3; // rbx
  _DWORD *v4; // rbx
  _DWORD *v5; // rcx
  __int64 v6; // rdx
  int v8; // edx
  __int64 v9; // rbp
  _QWORD *v10; // rdi
  __int64 v11; // rax
  struct _LIST_ENTRY *v12; // rax
  struct _LIST_ENTRY *v13; // rax
  int v14; // edx
  signed __int32 v15; // ett
  _QWORD *v16; // [rsp+48h] [rbp+10h] BYREF
  __int64 v17; // [rsp+50h] [rbp+18h] BYREF

  if ( *(_DWORD *)(*(_QWORD *)(W32GetSessionState((_DWORD)a1, a2) + 96) + 16LL) )
  {
    return 0LL;
  }
  v3 = *(_QWORD **)a1;
  if ( !*(_QWORD *)a1 || (*((_DWORD *)v3 + 9) & 0x4000) != 0 )
  {
    return 0LL;
  }
  v4 = (_DWORD *)v3[6];
  SEMOBJ<2>::SEMOBJ<2>(&v17, *((_QWORD **)a1 + 2));
  v5 = v4 + 528;
  if ( (v4[10] & 0x20000000) == 0 && (*v5 & 0x8000) == 0 || (*v5 & 0x1000) == 0 )
  {
    v6 = v17;
    *(_DWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 496LL) + 112LL) &= ~0x10u;
    if ( v6 )
    {
      GreReleaseSemaphoreCommon<2,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreExclusiveInternal, v6);
    }
    return 0LL;
  }
  v8 = v17;
  if ( v17 )
  {
    GreReleaseSemaphoreCommon<2,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreExclusiveInternal, v17);
  }
  v9 = *(_QWORD *)(W32GetSessionState((_DWORD)v5, v8) + 96);
  v10 = *(_QWORD **)(v9 + 8);
  if ( !v10 )
  {
    v11 = PDEV::Allocate(0LL);
    *(_QWORD *)(v9 + 8) = v11;
    v10 = (_QWORD *)v11;
    if ( !v11 )
    {
      return 0LL;
    }
  }
  if ( *(_QWORD **)(*(_QWORD *)a1 + 48LL) == v10 )
  {
    return 0LL;
  }
  v16 = v10;
  memmove(v10, v4, 0xDB8uLL);
  v12 = PDEVOBJ::prfntActive((PDEVOBJ *)&v16);
  v12->Blink = v12;
  v12->Flink = v12;
  v13 = PDEVOBJ::prfntInactive((PDEVOBJ *)&v16);
  v13->Blink = v13;
  v13->Flink = v13;
  PDEVOBJ::cInactive((PDEVOBJ *)&v16, 0);
  _m_prefetchw(v10 + 5);
  do
  {
    v15 = *((_DWORD *)v10 + 10);
  }
  while ( v15 != _InterlockedCompareExchange((volatile signed __int32 *)v10 + 10, v15 | 0x800000, v15) );
  v10[439] = v4;
  v10[10] = v10;
  *(_QWORD *)(*(_QWORD *)(v9 + 8) + 2864LL) = BmpDevTextOut;
  *(_QWORD *)(*(_QWORD *)(v9 + 8) + 2792LL) = BmpDevStrokePath;
  *(_QWORD *)(*(_QWORD *)(v9 + 8) + 2832LL) = BmpDevCopyBits;
  *(_QWORD *)(*(_QWORD *)(v9 + 8) + 2824LL) = BmpDevBitBlt;
  *(_QWORD *)(*(_QWORD *)(v9 + 8) + 2928LL) = BmpDevLineTo;
  *(_QWORD *)(*(_QWORD *)(v9 + 8) + 2800LL) = BmpDevFillPath;
  *(_QWORD *)(*(_QWORD *)(v9 + 8) + 2808LL) = BmpDevStrokeAndFillPath;
  *(_QWORD *)(*(_QWORD *)(v9 + 8) + 2840LL) = BmpDevStretchBlt;
  *(_QWORD *)(*(_QWORD *)(v9 + 8) + 3248LL) = BmpDevAlphaBlend;
  *(_QWORD *)(*(_QWORD *)(v9 + 8) + 3272LL) = BmpDevTransparentBlt;
  *(_QWORD *)(*(_QWORD *)(v9 + 8) + 3224LL) = BmpDevGradientFill;
  *(_QWORD *)(*(_QWORD *)(v9 + 8) + 3400LL) = BmpDevDrawStream;
  *(_QWORD *)(*(_QWORD *)(v9 + 8) + 3408LL) = BmpDevNineGrid;
  *(_QWORD *)(*(_QWORD *)(v9 + 8) + 3240LL) = BmpDevPlgBlt;
  bBmpMakeOpaque(*(struct SURFACE **)(*(_QWORD *)a1 + 496LL), v14);
  *(_QWORD *)(*(_QWORD *)a1 + 48LL) = *(_QWORD *)(v9 + 8);
  return 1LL;
}
