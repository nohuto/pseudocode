/*
 * XREFs of DpiMitigatedRangeUpdate
 * Callers:
 *     DxgkMitigatedRangeUpdateCB
 * Callees:
 *     ??0CInterfaceCallContext@@QEAA@PEAXPEAU_IRP@@EEE@Z
 *     ??1CInterfaceCallContext@@QEAA@XZ
 *     DxgkDdiQueryVirtualFunctionLuid
 */

void __fastcall DpiMitigatedRangeUpdate(_QWORD *a1, unsigned int a2)
{
  __int64 v2; // rbx
  void *v4; // rdx
  PIRP v5; // rsi
  _IRP *MasterIrp; // rcx
  _BYTE v7[32]; // [rsp+30h] [rbp-38h] BYREF
  int v8; // [rsp+50h] [rbp-18h]
  _LUID SourceLuid; // [rsp+70h] [rbp+8h] BYREF

  v2 = a1[8];
  SourceLuid = 0LL;
  CInterfaceCallContext::CInterfaceCallContext((CInterfaceCallContext *)v7, (__int64)a1, 0LL, 1, 0, 0);
  if ( v8 < 0 || (int)DxgkDdiQueryVirtualFunctionLuid(*(_QWORD **)(v2 + 4032), 0, a2, (__int64)&SourceLuid) < 0 )
  {
    CInterfaceCallContext::~CInterfaceCallContext((CInterfaceCallContext *)v7);
  }
  else
  {
    CInterfaceCallContext::~CInterfaceCallContext((CInterfaceCallContext *)v7);
    ExAcquirePushLockExclusiveEx((PULONG_PTR)(v2 + 5568), 0);
    v4 = *(void **)(v2 + 5512);
    if ( v4 )
    {
      v5 = IoCsqRemoveNextIrp((PIO_CSQ)(v2 + 5408), v4);
      if ( v5 )
      {
        KeClearEvent((PRKEVENT)(v2 + 5576));
        MasterIrp = v5->AssociatedIrp.MasterIrp;
        *(_OWORD *)&MasterIrp->Type = 0LL;
        *(_OWORD *)&MasterIrp->Flags = 0LL;
        MasterIrp->ThreadListEntry.Flink = 0LL;
        LODWORD(MasterIrp->ThreadListEntry.Blink) = 0;
        RtlCopyLuid((PLUID)MasterIrp, &SourceLuid);
        v5->IoStatus.Status = 0;
        v5->IoStatus.Information = 44LL;
        IofCompleteRequest(v5, 1);
        KeWaitForSingleObject((PVOID)(v2 + 5576), Executive, 0, 0, 0LL);
      }
      else
      {
        WdLogSingleEntry1(2LL, -1073741811LL);
        WdLogGlobalForLineNumber = 5809;
      }
    }
    else
    {
      WdLogSingleEntry1(2LL, -1073741811LL);
      WdLogGlobalForLineNumber = 5817;
    }
    ExReleasePushLockExclusiveEx((PULONG_PTR)(v2 + 5568), 0);
  }
}
