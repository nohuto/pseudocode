/*
 * XREFs of ?DiscardPendingChildRemoves@CVisualMarshaler@DirectComposition@@IEAAXPEAVCApplicationChannel@2@@Z
 * Callers:
 *     ?Disconnect@CVisualMarshaler@DirectComposition@@UEAAXPEAVCApplicationChannel@2@@Z
 * Callees:
 *     ?ReleaseResource@CApplicationChannel@DirectComposition@@QEAA_KPEAVCResourceMarshaler@2@@Z
 */

void __fastcall DirectComposition::CVisualMarshaler::DiscardPendingChildRemoves(
        DirectComposition::CVisualMarshaler *this,
        struct DirectComposition::CApplicationChannel *a2)
{
  __int64 i; // rdx

  for ( i = *((_QWORD *)this + 25); i; i = *((_QWORD *)this + 25) )
  {
    *((_QWORD *)this + 25) = *(_QWORD *)(i + 208);
    *(_QWORD *)(i + 208) = 0LL;
    *(_DWORD *)(i + 16) &= ~8u;
    DirectComposition::CApplicationChannel::ReleaseResource(a2, (DirectComposition::CResourceMarshaler *)i);
  }
}
