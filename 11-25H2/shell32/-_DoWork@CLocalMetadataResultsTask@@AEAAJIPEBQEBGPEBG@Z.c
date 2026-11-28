/*
 * XREFs of ?_DoWork@CLocalMetadataResultsTask@@AEAAJIPEBQEBGPEBG@Z @ 0x18053C0A8
 * Callers:
 *     ?InternalResumeRT@CLocalMetadataResultsTask@@UEAAJXZ @ 0x18053BDA0 (-InternalResumeRT@CLocalMetadataResultsTask@@UEAAJXZ.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800113C0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x180024090 (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     ??0?$CComPtr@UIOperationStatusTilePriv@@@ATL@@QEAA@PEAUIOperationStatusTilePriv@@@Z @ 0x18017F22C (--0-$CComPtr@UIOperationStatusTilePriv@@@ATL@@QEAA@PEAUIOperationStatusTilePriv@@@Z.c)
 *     McTemplateU0q_EtwEventWriteTransfer @ 0x1801C37A4 (McTemplateU0q_EtwEventWriteTransfer.c)
 *     ?Unmarshal@?$CMarshalInterfaceOnce@UITypeAheadProviderEventSink@@@@QEAAJPEAPEAUITypeAheadProviderEventSink@@@Z @ 0x18053B09C (-Unmarshal@-$CMarshalInterfaceOnce@UITypeAheadProviderEventSink@@@@QEAAJPEAPEAUITypeAheadProvide.c)
 *     ?ExecuteQuery@@YAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x18053BCEC (-ExecuteQuery@@YAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_OverrideSortOrder@CLocalMetadataResultsTask@@AEAAJPEAUIObjectCollection@@PEAPEAU2@@Z @ 0x18053C3D0 (-_OverrideSortOrder@CLocalMetadataResultsTask@@AEAAJPEAUIObjectCollection@@PEAPEAU2@@Z.c)
 *     ?_RowsetToObjectCollection@CLocalMetadataResultsTask@@AEAAJPEAUIRowset@@IPEBQEBGPEAUIObjectCollection@@@Z @ 0x18053C678 (-_RowsetToObjectCollection@CLocalMetadataResultsTask@@AEAAJPEAUIRowset@@IPEBQEBGPEAUIObjectColle.c)
 *     ?GetQueryId@@YAKPEBG@Z @ 0x180552C2C (-GetQueryId@@YAKPEBG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CLocalMetadataResultsTask::_DoWork(
        const unsigned __int16 **this,
        const struct _GUID *a2,
        const unsigned __int16 *const *a3,
        const unsigned __int16 *a4)
{
  struct IObjectCollection *v6; // rbx
  const struct _GUID *v7; // rdx
  int Instance; // edi
  unsigned int v9; // r8d
  const unsigned __int16 *const *v10; // r9
  unsigned int QueryId; // eax
  __int64 v12; // rcx
  struct IRowset *v14; // [rsp+30h] [rbp-20h] BYREF
  struct IObjectCollection *v15; // [rsp+38h] [rbp-18h] BYREF
  __int64 v16[2]; // [rsp+40h] [rbp-10h] BYREF
  struct IObjectCollection *v17; // [rsp+80h] [rbp+30h] BYREF

  v17 = 0LL;
  v6 = 0LL;
  v15 = 0LL;
  Instance = CEnumerableObjectCollection::CreateInstance((__int64)this, a2, (void **)&v17);
  if ( Instance >= 0 )
  {
    v14 = 0LL;
    Instance = ExecuteQuery(a4, v7, (void **)&v14);
    if ( Instance >= 0 )
    {
      Instance = CLocalMetadataResultsTask::_RowsetToObjectCollection(
                   (CLocalMetadataResultsTask *)this,
                   v14,
                   v9,
                   v10,
                   v17);
      if ( Instance >= 0 )
      {
        Instance = CLocalMetadataResultsTask::_OverrideSortOrder((CLocalMetadataResultsTask *)this, v17, &v15);
        v6 = v15;
      }
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v14);
    if ( v6 )
    {
      v14 = 0LL;
      if ( (int)CMarshalInterfaceOnce<ITypeAheadProviderEventSink>::Unmarshal(
                  (CMarshaledInterface *)(this + 9),
                  (void **)&v14) >= 0 )
      {
        ATL::CComPtr<IOperationStatusTilePriv>::CComPtr<IOperationStatusTilePriv>(v16, (__int64)v6);
        ((void (__fastcall *)(struct IRowset *, const unsigned __int16 *, const unsigned __int16 *, __int64, __int128 *))v14->lpVtbl->AddRefRows)(
          v14,
          this[14],
          this[15],
          v16[0],
          &TOID_LocalResults);
        if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        {
          QueryId = GetQueryId(this[14]);
          McTemplateU0q_EtwEventWriteTransfer(v12, &TypeAhead_LocalMetadataResults_Stop, QueryId);
        }
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(v16);
      }
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v14);
    }
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v15);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v17);
  return (unsigned int)Instance;
}
