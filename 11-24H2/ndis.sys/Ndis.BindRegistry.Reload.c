/*
 * XREFs of ?Reload@BindRegistry@Ndis@@YAJPEAU_NDIS_MINIPORT_BLOCK@@W4Flags@ReadBindingsOptions@2@@Z
 * Callers:
 *     ?ndisAddDevice@@_Y2PAGENPNP@@AJPEAUNDIS_MINIPORT_CREATION_CONFIG@@PEAPEAX@Z
 *     ?ndisCheckForNdisTestBindingsOnAllMiniports@@YAXXZ
 *     ?ndisMInitializeAdapter@@YAHPEAU_NDIS_M_DRIVER_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_WRAPPER_CONFIGURATION_HANDLE@@PEAU_UNICODE_STRING@@PEAX@Z
 *     ndisHandleBindNotification
 *     ndisPnpRefresh
 * Callees:
 *     ??0BindState@Ndis@@QEAA@XZ
 *     ??1BindStack@Ndis@@QEAA@XZ
 *     ?ApplyBindChanges@BindEngine@Ndis@@QEAAXW4CallRunMode@@_N@Z
 *     ?DisableIfNeeded@Initmode@Ndis@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4CallRunMode@@@Z
 *     ?EndPolicyUpdates@BindEngine@Ndis@@QEAAXXZ
 *     ?ndisBuildBindings@@YAJPEBU_GUID@@AEAUBindStack@Ndis@@@Z
 *     ?ReadV2InterfaceBindings@BindStack@Ndis@@AEAA_NPEBU_GUID@@@Z
 *     ?UpdateFilters@BindRegistry@Ndis@@YA_NPEAU_NDIS_MINIPORT_BLOCK@@AEAV?$KArray@V?$unique_ptr@UNDIS_BIND_FILTER_LINK@@U?$default_delete@UNDIS_BIND_FILTER_LINK@@@wistd@@@wistd@@$00@Rtl@@1W4Flags@ReadBindingsOptions@2@@Z
 *     ?UpdateProtocols@BindRegistry@Ndis@@YA_NPEAU_NDIS_MINIPORT_BLOCK@@AEAV?$KArray@V?$unique_ptr@UNDIS_BIND_PROTOCOL_LINK@@U?$default_delete@UNDIS_BIND_PROTOCOL_LINK@@@wistd@@@wistd@@$00@Rtl@@1W4Flags@ReadBindingsOptions@2@@Z
 */

__int64 __fastcall Ndis::BindRegistry::Reload(
        _NDIS_MINIPORT_BLOCK *this,
        struct _NDIS_MINIPORT_BLOCK *a2,
        enum Ndis::ReadBindingsOptions::Flags a3)
{
  int v4; // esi
  enum NetSetupSubkeyType v5; // r8d
  struct _NDIS_MINIPORT_BLOCK *v7; // rdx
  enum CallRunMode v8; // r8d
  Ndis::BindStack v9; // [rsp+20h] [rbp-78h] BYREF

  memset(&v9, 0, 32);
  v4 = (int)a2;
  Ndis::BindState::BindState(&v9.Miniport);
  v9.ChangeEpoch = 0;
  if ( *((_BYTE *)qword_140122100 + 97) && !(unsigned int)ndisBuildBindings(&this->InterfaceGuid, &v9)
    || Ndis::BindStack::ReadV2InterfaceBindings(&v9, &this->InterfaceGuid, v5) )
  {
    KeEnterCriticalRegion();
    ExAcquirePushLockExclusiveEx((PULONG_PTR)&this->BindEngine.m_lock, 0);
    Ndis::BindRegistry::UpdateProtocols(this, (__int64)&this->Bindings, (__int64)&v9, v4);
    Ndis::BindRegistry::UpdateFilters(this, &this->Bindings.Filters.m_bufferSize, (__int64)&v9.Filters, v4);
    ++this->Bindings.ChangeEpoch;
    Ndis::BindEngine::EndPolicyUpdates(&this->BindEngine, v7);
    Ndis::BindEngine::ApplyBindChanges(&this->BindEngine, RunSynchronous, 0);
    Ndis::Initmode::DisableIfNeeded(this, RunSynchronous, v8);
    Ndis::BindStack::~BindStack(&v9);
    return 0LL;
  }
  else
  {
    Ndis::BindStack::~BindStack(&v9);
    return 3221225473LL;
  }
}
