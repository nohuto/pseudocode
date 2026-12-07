/*
 * XREFs of ?ClearAllConfigurations@CChainingHelper@@QEAAXXZ
 * Callers:
 *     ??1InteractionSourceManager@@QEAA@XZ
 *     ?CleanupManipulationMap@InteractionSourceManager@@AEAAXAEBV?$vector@PEAVCManipulation@@V?$allocator@PEAVCManipulation@@@std@@@std@@@Z
 *     ?ProcessSetManipulations@InteractionSourceManager@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_INTERACTIONTRACKER_SETMANIPULATIONS@@PEBUMarshaledManipulationInfo@@@Z
 * Callees:
 *     ?UpdateConfigurationIfDirty@CChainingHelper@@QEAAXXZ
 */

void __fastcall CChainingHelper::ClearAllConfigurations(CChainingHelper *this, __int64 a2, __int64 a3, __int64 a4)
{
  CChainingHelper *v4; // rax
  __int64 v5; // rdx

  v4 = this;
  v5 = 3LL;
  do
  {
    *(_BYTE *)v4 &= 0xFCu;
    *((_DWORD *)v4 + 1) = 0;
    *((_BYTE *)this + 36) |= 1u;
    *(_BYTE *)v4 &= 0xFAu;
    *((_DWORD *)v4 + 2) = 0;
    v4 = (CChainingHelper *)((char *)v4 + 12);
    *((_BYTE *)this + 36) |= 2u;
    --v5;
  }
  while ( v5 );
  CChainingHelper::UpdateConfigurationIfDirty(this, 0LL, a3, a4);
}
