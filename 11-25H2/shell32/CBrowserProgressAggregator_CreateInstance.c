/*
 * XREFs of CBrowserProgressAggregator_CreateInstance @ 0x1801D3AA0
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CBrowserProgressAggregator@@UEAAKXZ @ 0x1800685B0 (-Release@CBrowserProgressAggregator@@UEAAKXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18006D5D0 (--2@YAPEAX_K@Z.c)
 *     ?QueryInterface@CBrowserProgressAggregator@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801831D0 (-QueryInterface@CBrowserProgressAggregator@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ??0CBrowserProgressAggregator@@QEAA@XZ @ 0x18045298C (--0CBrowserProgressAggregator@@QEAA@XZ.c)
 */

__int64 __fastcall CBrowserProgressAggregator_CreateInstance(__int64 a1, struct _GUID *a2, void **a3)
{
  CBrowserProgressAggregator *v5; // rax
  CBrowserProgressAggregator *v6; // rax
  CBrowserProgressAggregator *v7; // rdi
  unsigned int Interface; // ebx

  *a3 = 0LL;
  v5 = (CBrowserProgressAggregator *)operator new(0xA8uLL);
  if ( v5 && (v6 = CBrowserProgressAggregator::CBrowserProgressAggregator(v5), (v7 = v6) != 0LL) )
  {
    Interface = CBrowserProgressAggregator::QueryInterface(v6, a2, a3);
    CBrowserProgressAggregator::Release(v7);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return Interface;
}
