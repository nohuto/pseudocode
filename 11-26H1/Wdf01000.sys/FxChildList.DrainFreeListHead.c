/*
 * XREFs of ?DrainFreeListHead@FxChildList@@IEAAXPEAU_LIST_ENTRY@@@Z
 * Callers:
 *     ?Add@FxChildList@@QEAAJPEAU_WDF_CHILD_IDENTIFICATION_DESCRIPTION_HEADER@@PEAU_WDF_CHILD_ADDRESS_DESCRIPTION_HEADER@@PEAK@Z
 *     ?CreateDevice@FxChildList@@IEAAEPEAUFxDeviceDescriptionEntry@@PEAE@Z
 *     ?InvokeReportedMissingCallback@FxChildList@@QEAAXXZ
 *     ?NotifyDeviceRemove@FxChildList@@QEAAXPEAJ@Z
 *     ?NotifyDeviceSurpriseRemove@FxChildList@@QEAAXXZ
 *     ?ProcessBusRelations@FxChildList@@QEAAJPEAPEAU_DEVICE_RELATIONS@@@Z
 *     ?ProcessDeviceRemoved@FxDeviceDescriptionEntry@@QEAAXXZ
 *     ?ReenumerateEntry@FxChildList@@QEAAXPEAUFxDeviceDescriptionEntry@@@Z
 *     ?UpdateAllAsPresent@FxChildList@@QEAAXPEAK@Z
 *     ?UpdateAsMissing@FxChildList@@QEAAJPEAU_WDF_CHILD_IDENTIFICATION_DESCRIPTION_HEADER@@@Z
 *     ?UpdateDeviceAsMissing@FxChildList@@QEAAJPEAVFxDevice@@@Z
 * Callees:
 *     ??1FxDeviceDescriptionEntry@@QEAA@XZ
 *     ??3FxStump@@SAXPEAX@Z
 *     ?CleanupDescriptions@FxChildList@@IEAAXPEAU_WDF_CHILD_IDENTIFICATION_DESCRIPTION_HEADER@@PEAU_WDF_CHILD_ADDRESS_DESCRIPTION_HEADER@@@Z
 *     ?PnpProcessEvent@FxPkgPnp@@QEAAXW4FxPnpEvent@@E@Z
 */

void __fastcall FxChildList::DrainFreeListHead(FxChildList *this, _LIST_ENTRY *FreeListHead, unsigned __int8 a3)
{
  _LIST_ENTRY *Flink; // rbx
  _LIST_ENTRY *v6; // rax
  _LIST_ENTRY *Blink; // rcx

  while ( 1 )
  {
    Flink = FreeListHead->Flink;
    if ( FreeListHead->Flink == FreeListHead )
    {
      break;
    }
    if ( Flink->Blink != FreeListHead || (v6 = Flink->Flink, Flink->Flink->Blink != Flink) )
    {
      __fastfail(3u);
    }
    FreeListHead->Flink = v6;
    v6->Blink = FreeListHead;
    Flink->Blink = Flink;
    Flink->Flink = Flink;
    if ( this->m_StaticList && (LODWORD(Flink[1].Flink) == 1 || LODWORD(Flink[3].Blink) == 5) )
    {
      Blink = Flink[1].Blink->Blink;
      if ( LODWORD(Flink[3].Blink) == 5 )
      {
        LODWORD(Flink[3].Blink) = 0;
      }
      LODWORD(Flink[1].Flink) = 3;
      FxPkgPnp::PnpProcessEvent((FxPkgPnp *)Blink[40].Blink, PnpEventRemove, a3);
    }
    else
    {
      FxChildList::CleanupDescriptions(
        this,
        (_WDF_CHILD_IDENTIFICATION_DESCRIPTION_HEADER *)Flink[1].Blink,
        (_WDF_CHILD_ADDRESS_DESCRIPTION_HEADER *)Flink[2].Flink);
      if ( Flink )
      {
        FxDeviceDescriptionEntry::~FxDeviceDescriptionEntry((FxDeviceDescriptionEntry *)Flink);
        FxStump::operator delete(Flink);
      }
    }
  }
}
