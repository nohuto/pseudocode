/*
 * XREFs of ?bUnHookBmpDrv@@YAHAEAVXDCOBJ@@@Z
 * Callers:
 *     ?bDisposeTrgDcoWorker@DEVLOCKOBJ@@QEAAHXZ
 *     ?bUnMapTrgSurfaceView@DEVLOCKBLTOBJ@@QEAAHXZ
 *     ?vUnMap@DEVLOCKBLTOBJ@@QEAAXXZ
 * Callees:
 *     ?bBmpUndoMakeOpaque@@YAHPEAVSURFACE@@@Z
 *     ?vFindAndReplaceRFONT@@YAXAEAVPDEVOBJ@@00@Z
 *     memmove
 */

__int64 __fastcall bUnHookBmpDrv(struct XDCOBJ *a1, __int64 a2)
{
  __int64 v3; // rdx
  _LIST_ENTRY *v4; // r8
  struct SURFACE *v5; // rcx
  _LIST_ENTRY *Blink; // rsi
  __int64 Blink_low; // rdx
  signed __int32 v8; // ett
  _LIST_ENTRY *v9; // rbx
  _LIST_ENTRY *v10; // rdi
  __int64 v11; // rcx
  _LIST_ENTRY **p_Blink; // rax
  _LIST_ENTRY **v13; // rbx
  __int128 v14; // xmm1
  _LIST_ENTRY *v16; // [rsp+38h] [rbp+10h] BYREF
  _LIST_ENTRY *v17; // [rsp+40h] [rbp+18h] BYREF

  if ( !*(_QWORD *)(*(_QWORD *)(W32GetSessionState(a1, a2) + 96) + 8LL) )
  {
    return 0LL;
  }
  v3 = *(_QWORD *)a1;
  if ( !*(_QWORD *)a1 || (*(_DWORD *)(v3 + 36) & 0x4000) != 0 )
  {
    return 0LL;
  }
  v4 = *(_LIST_ENTRY **)(v3 + 48);
  v5 = *(struct SURFACE **)(v3 + 496);
  v16 = v4;
  Blink = v4[219].Blink;
  _m_prefetchw(&v4[2].Blink);
  do
  {
    Blink_low = LODWORD(v4[2].Blink);
    LODWORD(Blink_low) = Blink_low & 0xFF7FFFFF;
    v8 = (signed __int32)v4[2].Blink;
  }
  while ( v8 != _InterlockedCompareExchange((volatile signed __int32 *)&v4[2].Blink, Blink_low, v8) );
  v9 = v16;
  v16[219].Blink = 0LL;
  bBmpUndoMakeOpaque(v5, Blink_low);
  *(_QWORD *)(*(_QWORD *)a1 + 48LL) = Blink;
  v10 = *(_LIST_ENTRY **)(*(_QWORD *)a1 + 48LL);
  v17 = v10;
  vFindAndReplaceRFONT((struct PDEVOBJ *)&v17, &v16, &v17);
  memmove(&v10[5], &v9[5], 0x5A0uLL);
  v11 = 8LL;
  p_Blink = &v10[97].Blink;
  v13 = &v9[97].Blink;
  do
  {
    *(_OWORD *)p_Blink = *(_OWORD *)v13;
    *((_OWORD *)p_Blink + 1) = *((_OWORD *)v13 + 1);
    *((_OWORD *)p_Blink + 2) = *((_OWORD *)v13 + 2);
    *((_OWORD *)p_Blink + 3) = *((_OWORD *)v13 + 3);
    *((_OWORD *)p_Blink + 4) = *((_OWORD *)v13 + 4);
    *((_OWORD *)p_Blink + 5) = *((_OWORD *)v13 + 5);
    *((_OWORD *)p_Blink + 6) = *((_OWORD *)v13 + 6);
    p_Blink += 16;
    v14 = *((_OWORD *)v13 + 7);
    v13 += 16;
    *((_OWORD *)p_Blink - 1) = v14;
    --v11;
  }
  while ( v11 );
  *(_OWORD *)p_Blink = *(_OWORD *)v13;
  *((_OWORD *)p_Blink + 1) = *((_OWORD *)v13 + 1);
  *((_OWORD *)p_Blink + 2) = *((_OWORD *)v13 + 2);
  *((_OWORD *)p_Blink + 3) = *((_OWORD *)v13 + 3);
  *((_OWORD *)p_Blink + 4) = *((_OWORD *)v13 + 4);
  *((_OWORD *)p_Blink + 5) = *((_OWORD *)v13 + 5);
  v10[5].Flink = v10;
  return 1LL;
}
