/*
 * XREFs of ?ReferenceSystemResource@CConnection@DirectComposition@@QEAAXVResourceHandle@@@Z
 * Callers:
 *     ?CreateSystemVisualForCrossChannelVisualChild@CApplicationChannel@DirectComposition@@QEAAJIPEAVResourceHandle@@@Z
 *     ?GetSystemVisualFromCrossChannelVisualChild@CApplicationChannel@DirectComposition@@QEAAJIPEAVResourceHandle@@@Z
 *     ?Initialize@CCrossChannelParentVisualMarshaler@DirectComposition@@QEAAJPEAVCApplicationChannel@2@VResourceHandle@@I@Z
 * Callees:
 *     ?AcquireExclusive@CCriticalSection@DirectComposition@@QEAAXXZ
 *     ?AddRef@CResourceMarshaler@DirectComposition@@QEAA_KXZ
 *     ?Unlock@CChannel@DirectComposition@@QEAAXXZ
 */

void __fastcall DirectComposition::CConnection::ReferenceSystemResource(__int64 a1, int a2)
{
  _QWORD *v4; // r8
  unsigned __int64 v5; // rdx
  DirectComposition::CResourceMarshaler *v6; // rcx

  DirectComposition::CCriticalSection::AcquireExclusive(*(PERESOURCE *)(*(_QWORD *)(a1 + 152) + 32LL));
  v4 = *(_QWORD **)(a1 + 152);
  v5 = (unsigned int)(a2 - 1);
  v6 = 0LL;
  if ( a2 && v5 < v4[18] )
  {
    v6 = *(DirectComposition::CResourceMarshaler **)(v4[19] * v5 + v4[15]);
  }
  DirectComposition::CResourceMarshaler::AddRef(v6);
  DirectComposition::CChannel::Unlock(*(PERESOURCE **)(a1 + 152));
}
