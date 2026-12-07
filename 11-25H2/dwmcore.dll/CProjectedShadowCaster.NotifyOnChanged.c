/*
 * XREFs of ?NotifyOnChanged@CProjectedShadowCaster@@UEAAXW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetEffectiveMaskBrush@CProjectedShadowCaster@@QEBAPEAVCBrush@@XZ
 *     ?InvalidateMaskContent@CProjectedShadowCaster@@QEAAXXZ
 *     ?NotifyOnChanged@CResource@@UEAAXW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 *     ?RequestRedraw@CProjectedShadowCaster@@QEAAXXZ
 */

void __fastcall CProjectedShadowCaster::NotifyOnChanged(CResource *a1, unsigned int a2, CMaskBrush *a3)
{
  CMaskBrush *v3; // rdx
  struct CBrush *EffectiveMaskBrush; // rax
  CProjectedShadowCaster *v5; // rcx
  struct CBrush *v6; // rdx
  CMaskBrush *v7; // rax

  if ( !CCommonRegistryData::DisableProjectedShadows && a3 )
  {
    if ( a3 == a1 )
    {
      CResource::NotifyOnChanged(a1, a2, a3);
    }
    else
    {
      v3 = (CMaskBrush *)*((_QWORD *)a1 + 17);
      if ( v3 && a3 == v3 )
      {
        EffectiveMaskBrush = CProjectedShadowCaster::GetEffectiveMaskBrush(a1);
        if ( v6 == EffectiveMaskBrush )
        {
          CProjectedShadowCaster::InvalidateMaskContent(v5);
        }
      }
      else
      {
        v7 = (CMaskBrush *)*((_QWORD *)a1 + 16);
        if ( v7 && a3 == v7 )
        {
          CProjectedShadowCaster::RequestRedraw(a1);
        }
      }
    }
  }
}
