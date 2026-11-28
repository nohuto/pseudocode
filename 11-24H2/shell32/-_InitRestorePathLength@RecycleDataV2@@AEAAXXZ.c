/*
 * XREFs of ?_InitRestorePathLength@RecycleDataV2@@AEAAXXZ @ 0x180190268
 * Callers:
 *     ?_Initialize@RecycleDataV2@@QEAAJPEBG@Z @ 0x180218770 (-_Initialize@RecycleDataV2@@QEAAJPEBG@Z.c)
 *     ?_Initialize@RecycleDataV2@@SAJPEBURecycleDataV1@@PEAU1@@Z @ 0x18048DA68 (-_Initialize@RecycleDataV2@@SAJPEBURecycleDataV1@@PEAU1@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall RecycleDataV2::_InitRestorePathLength(RecycleDataV2 *this)
{
  __int64 v1; // rdx
  __int64 v2; // rax

  v1 = *((_QWORD *)this + 4);
  if ( v1 )
  {
    v2 = -1LL;
    do
      ++v2;
    while ( *(_WORD *)(v1 + 2 * v2) );
    *((_DWORD *)this + 6) = v2;
    if ( (_DWORD)v2 )
      *((_DWORD *)this + 6) = v2 + 1;
  }
}
