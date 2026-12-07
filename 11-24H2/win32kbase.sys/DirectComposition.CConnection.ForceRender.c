/*
 * XREFs of ?ForceRender@CConnection@DirectComposition@@QEAAJXZ
 * Callers:
 *     DCompositionForceRender
 * Callees:
 *     ?AcquireExclusive@CCriticalSection@DirectComposition@@QEAAXXZ
 *     ?ActivateChannelTrigger@CApplicationChannel@DirectComposition@@QEAAJI@Z
 *     ?Commit@CApplicationChannel@DirectComposition@@QEAAJPEA_N_N1PEBUSynchronizationObject@2@PEAVCMilProtocolBlock@@PEAII@Z
 *     ?Unlock@CChannel@DirectComposition@@QEAAXXZ
 */

__int64 __fastcall DirectComposition::CConnection::ForceRender(DirectComposition::CConnection *this)
{
  __int64 v2; // r8
  __int64 v3; // r9
  int v4; // edi

  DirectComposition::CCriticalSection::AcquireExclusive(*(PERESOURCE *)(*((_QWORD *)this + 19) + 32LL));
  v4 = DirectComposition::CApplicationChannel::ActivateChannelTrigger(
         *((DirectComposition::CApplicationChannel **)this + 19),
         0,
         v2,
         v3);
  if ( v4 >= 0 )
  {
    v4 = DirectComposition::CApplicationChannel::Commit(
           *((DirectComposition::CApplicationChannel **)this + 19),
           0LL,
           0LL,
           0,
           0LL,
           0LL,
           0LL,
           0);
  }
  DirectComposition::CChannel::Unlock(*((PERESOURCE **)this + 19));
  return (unsigned int)v4;
}
