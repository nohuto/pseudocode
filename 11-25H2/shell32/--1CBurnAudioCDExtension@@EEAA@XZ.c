/*
 * XREFs of ??1CBurnAudioCDExtension@@EEAA@XZ @ 0x18024B564
 * Callers:
 *     ??_GCBurnAudioCDExtension@@EEAAPEAXI@Z @ 0x18024B6D0 (--_GCBurnAudioCDExtension@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18000DE1C (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     DSA_Destroy @ 0x1800671C4 (DSA_Destroy.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CBurnAudioCDExtension::~CBurnAudioCDExtension(CBurnAudioCDExtension *this)
{
  *(_QWORD *)this = &CBurnAudioCDExtension::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CBurnAudioCDExtension::`vftable'{for `ICDBurnExt'};
  *((_QWORD *)this + 3) = &CBurnAudioCDExtension::`vftable'{for `IDropTarget'};
  *((_QWORD *)this + 4) = &CBurnAudioCDExtension::`vftable'{for `IWizardExtension'};
  *((_QWORD *)this + 5) = &CBurnAudioCDExtension::`vftable'{for `INamespaceWalkCB'};
  DSA_Destroy(*((HDSA *)this + 11));
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IViewSettings>((__int64 *)this + 1);
}
