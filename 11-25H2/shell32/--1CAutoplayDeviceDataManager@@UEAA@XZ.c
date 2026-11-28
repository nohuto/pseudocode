/*
 * XREFs of ??1CAutoplayDeviceDataManager@@UEAA@XZ @ 0x180115F38
 * Callers:
 *     _dynamic_atexit_destructor_for__g_AutoplayDeviceDataManager__ @ 0x18019E450 (_dynamic_atexit_destructor_for__g_AutoplayDeviceDataManager__.c)
 *     ??_GCAutoplayDeviceDataManager@@UEAAPEAXI@Z @ 0x1803AA470 (--_GCAutoplayDeviceDataManager@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$CDPA_Base@UNEWOBJECTINFO@@V?$CTContainer_PolicyUnOwned@UNEWOBJECTINFO@@@@@@QEAA@XZ @ 0x1800273D4 (--1-$CDPA_Base@UNEWOBJECTINFO@@V-$CTContainer_PolicyUnOwned@UNEWOBJECTINFO@@@@@@QEAA@XZ.c)
 *     DPA_DestroyCallback @ 0x1800681EC (DPA_DestroyCallback.c)
 *     ?Shutdown@CCritSecDelayInitBase@@QEAAXXZ @ 0x180115F9C (-Shutdown@CCritSecDelayInitBase@@QEAAXXZ.c)
 */

void __fastcall CAutoplayDeviceDataManager::~CAutoplayDeviceDataManager(CAutoplayDeviceDataManager *this)
{
  struct _DPA **v2; // rdi
  struct _DPA *v3; // rcx

  v2 = (struct _DPA **)((char *)this + 72);
  *(_QWORD *)this = &CAutoplayDeviceDataManager::`vftable';
  v3 = (struct _DPA *)*((_QWORD *)this + 9);
  if ( v3 )
  {
    DPA_DestroyCallback(v3, DPA_ReleaseCB<CAutoplayDeviceData>, 0LL);
    *v2 = 0LL;
  }
  CDPA_Base<NEWOBJECTINFO,CTContainer_PolicyUnOwned<NEWOBJECTINFO>>::~CDPA_Base<NEWOBJECTINFO,CTContainer_PolicyUnOwned<NEWOBJECTINFO>>(v2);
  CCritSecDelayInitBase::Shutdown((LPCRITICAL_SECTION)((char *)this + 16));
  *((_DWORD *)this + 3) = -1073741823;
}
