/*
 * XREFs of ??0InternalLock@BamoImpl@Microsoft@@QEAA@PEAVConnectionIndirector@12@@Z
 * Callers:
 *     ?BroadcastOnRegisterError@BamoDataProviderRegistrarPrincipal@@UEAAJI@Z
 *     ?BroadcastOnUnregisterError@BamoDataProviderRegistrarPrincipal@@UEAAJI@Z
 *     ?FreePrincipalItemsCallback@BaseBamoConnectionImpl@BamoImpl@Microsoft@@CAJPEAX@Z
 *     ?GetNumberOfReaders@BamoDataProviderProxy@@UEAAIXZ
 *     ?Join@BaseBamoConnectionImpl@BamoImpl@Microsoft@@QEAAJPEAUIMessageSession@@PEAUIMessagePort@@UMsgScopeID@@PEBG_N@Z
 *     ?Leave@BaseBamoConnectionImpl@BamoImpl@Microsoft@@QEAAJXZ
 *     ?OnAddDataSourceError@BamoDataProviderProxy@@UEAAJI@Z
 *     ?OnAllReadersDisconnected@BamoDataProviderProxy@@UEAAJXZ
 *     ?OnFirstDataRead@BamoDataSourceProxy@@UEAAJ_K@Z
 *     ?OnIDFreed@ConnectionIndirector@BamoImpl@Microsoft@@UEAAJIIPEAX@Z
 *     ?OnItemMessage@ConnectionIndirector@BamoImpl@Microsoft@@UEAAJIIPEBX0I@Z
 *     ?OnNotify@BamoDataProviderProxy@@UEAAJ_KW4DataProviderNotificationEventArg@@@Z
 *     ?OnPeerConnected@ConnectionIndirector@BamoImpl@Microsoft@@UEAAJIIIPEAPEAX@Z
 *     ?OnPeerDisconnected@ConnectionIndirector@BamoImpl@Microsoft@@UEAAJIPEBX_N@Z
 *     ?OnPeerRequestsConnect@ConnectionIndirector@BamoImpl@Microsoft@@UEAAJIPEAIPEAPEAUMsgString@@@Z
 *     ?OnReaderConnected@BamoDataProviderProxy@@UEAAJ_K@Z
 *     ?OnReaderDisconnected@BamoDataProviderProxy@@UEAAJ_K@Z
 *     ?OnRegisterError@BamoDataProviderRegistrarStub@@UEAAJI@Z
 *     ?OnRemoveDataSourceError@BamoDataProviderProxy@@UEAAJI@Z
 *     ?OnSetPropertyValueError@BamoDataSourceProxy@@UEAAJI@Z
 *     ?OnUnregisterError@BamoDataProviderRegistrarStub@@UEAAJI@Z
 *     ?Release@BamoPrincipalImpl@BamoImpl@Microsoft@@UEAAKXZ
 *     ?Release@BamoProxyImpl@BamoImpl@Microsoft@@UEAAKXZ
 *     ?SetNumberOfReaders@BamoDataProviderProxy@@UEAAXI@Z
 *     ?TrackError@BaseBamoConnectionImpl@BamoImpl@Microsoft@@QEAAJJI@Z
 * Callees:
 *     ??4?$com_ptr_t@VConnectionIndirector@BamoImpl@Microsoft@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@PEAVConnectionIndirector@BamoImpl@Microsoft@@@Z
 *     ?CurrentThreadHasLock@BaseBamoConnectionImpl@BamoImpl@Microsoft@@QEBA_NXZ
 *     ?EnterLock@BaseBamoConnectionImpl@BamoImpl@Microsoft@@QEAAXXZ
 */

Microsoft::BamoImpl::BamoImplObject **__fastcall Microsoft::BamoImpl::InternalLock::InternalLock(
        Microsoft::BamoImpl::BamoImplObject **this,
        struct Microsoft::BamoImpl::ConnectionIndirector *a2)
{
  Microsoft::BamoImpl::BaseBamoConnectionImpl *v3; // rsi
  __int64 v5; // r8
  const char *v6; // r9

  *this = 0LL;
  v3 = (Microsoft::BamoImpl::BaseBamoConnectionImpl *)*((_QWORD *)a2 + 4);
  if ( !Microsoft::BamoImpl::BaseBamoConnectionImpl::CurrentThreadHasLock(v3) )
  {
    wil::com_ptr_t<Microsoft::BamoImpl::ConnectionIndirector,wil::err_returncode_policy>::operator=(
      this,
      (__int64)a2,
      v5,
      v6);
    Microsoft::BamoImpl::BaseBamoConnectionImpl::EnterLock(v3);
  }
  return this;
}
