/*
 * XREFs of ?ProcessSegmentOfferLists@VIDMM_GLOBAL@@QEAAXXZ
 * Callers:
 *     VidMmWorkerThreadProc
 * Callees:
 *     ?EndPreparation@VIDMM_GLOBAL@@QEAAXIPEAU_KEVENT@@_N_KPEAU_VIDSCH_SYNC_OBJECT@@@Z
 *     ?StartPreparation@VIDMM_GLOBAL@@QEAAXIPEAVVIDMM_DEVICE@@PEAUVIDMM_ALLOC@@W4VIDMM_OPERATION@@@Z
 *     ?TrimOfferLists@VIDMM_PHYSICAL_ADAPTER@@QEAAXXZ
 */

void __fastcall VIDMM_GLOBAL::ProcessSegmentOfferLists(VIDMM_GLOBAL *this)
{
  unsigned __int16 i; // di

  if ( (*((_DWORD *)this + 1746) & 0x8000) != 0 )
  {
    VIDMM_GLOBAL::StartPreparation((__int64)this, 0xFFFFFFFF, 0LL, 0LL, 0x3EBu);
    for ( i = 0; (unsigned int)i < *((_DWORD *)this + 1736); ++i )
    {
      VIDMM_PHYSICAL_ADAPTER::TrimOfferLists(*(VIDMM_PHYSICAL_ADAPTER **)(*((_QWORD *)this + 5029) + 8LL * i));
    }
    VIDMM_GLOBAL::EndPreparation(this, 0xFFFFFFFF, 0LL, 0LL, 0LL, 0LL);
  }
}
