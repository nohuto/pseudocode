/*
 * XREFs of ?NotifyOnChanged@CProjectedShadowReceiver@@UEAAXW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetEffectiveMaskBrush@CProjectedShadowReceiver@@QEBAPEAVCBrush@@XZ
 *     ?InvalidateMaskContent@CProjectedShadowReceiver@@QEAAXXZ
 *     ?NotifyOnChanged@CResource@@UEAAXW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 */

void __fastcall CProjectedShadowReceiver::NotifyOnChanged(CResource *a1, unsigned int a2, CMaskBrush *a3)
{
  CMaskBrush *v3; // rdx
  struct CBrush *EffectiveMaskBrush; // rax
  CEffectIntermediateProducer **v5; // rcx
  struct CBrush *v6; // rdx

  if ( !CCommonRegistryData::DisableProjectedShadows && a3 )
  {
    if ( a3 == a1 )
    {
      CResource::NotifyOnChanged(a1, a2, a3);
    }
    else
    {
      v3 = (CMaskBrush *)*((_QWORD *)a1 + 14);
      if ( v3 && a3 == v3 )
      {
        EffectiveMaskBrush = CProjectedShadowReceiver::GetEffectiveMaskBrush(a1);
        if ( v6 == EffectiveMaskBrush )
        {
          CProjectedShadowReceiver::InvalidateMaskContent(v5);
        }
      }
    }
  }
}
