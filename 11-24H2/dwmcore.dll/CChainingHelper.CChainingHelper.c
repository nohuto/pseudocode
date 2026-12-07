/*
 * XREFs of ??0CChainingHelper@@QEAA@PEAVCInteraction@@@Z
 * Callers:
 *     ?ProcessSetManipulations@InteractionSourceManager@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_INTERACTIONTRACKER_SETMANIPULATIONS@@PEBUMarshaledManipulationInfo@@@Z
 * Callees:
 *     ??0CDirtyRegionAnnotation@@QEAA@XZ
 *     ??0RequestedConfigForAxis@CChainingHelper@@QEAA@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

CChainingHelper *__fastcall CChainingHelper::CChainingHelper(CChainingHelper *this, struct CInteraction *a2)
{
  CDirtyRegionAnnotation *v4; // rdi
  __int64 v5; // rbp

  v4 = this;
  v5 = 3LL;
  do
  {
    --v5;
    if ( CChainingHelper::RequestedConfigForAxis::RequestedConfigForAxis == CDirtyRegionAnnotation::CDirtyRegionAnnotation )
    {
      CDirtyRegionAnnotation::CDirtyRegionAnnotation(v4);
    }
    else
    {
      CChainingHelper::RequestedConfigForAxis::RequestedConfigForAxis(v4);
    }
    v4 = (CDirtyRegionAnnotation *)((char *)v4 + 12);
  }
  while ( v5 );
  *((_BYTE *)this + 36) &= 0xFCu;
  *((_QWORD *)this + 5) = a2;
  if ( a2 )
  {
    (*(void (__fastcall **)(struct CInteraction *))(*(_QWORD *)a2 + 8LL))(a2);
  }
  return this;
}
