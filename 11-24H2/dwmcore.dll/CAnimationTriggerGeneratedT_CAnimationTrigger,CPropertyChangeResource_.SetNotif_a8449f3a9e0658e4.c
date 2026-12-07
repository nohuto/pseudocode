/*
 * XREFs of ?SetNotificationDataProviderId@?$CAnimationTriggerGeneratedT@VCAnimationTrigger@@VCPropertyChangeResource@@@@QEAAJ_K@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ?OnPropertyChanged@CResource@@IEAAXXZ
 */

__int64 __fastcall CAnimationTriggerGeneratedT<CAnimationTrigger,CPropertyChangeResource>::SetNotificationDataProviderId(
        CResource *a1,
        __int64 a2)
{
  *((_QWORD *)a1 + 10) = a2;
  CResource::OnPropertyChanged(a1);
  return 0LL;
}
