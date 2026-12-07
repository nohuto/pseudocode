/*
 * XREFs of DpiSriovDetach
 * Callers:
 *     DpiFdoDispatchIoctl
 * Callees:
 *     ??0CInterfaceCallContext@@QEAA@PEAXPEAU_IRP@@EEE@Z
 *     ??1CInterfaceCallContext@@QEAA@XZ
 *     ?VgpuTrace@@YAXEJPEAXPEBG1ZZ
 *     DpiKsrDoKsrSave
 */

__int64 __fastcall DpiSriovDetach(_QWORD *a1, int a2)
{
  __int64 v2; // rdi
  unsigned int v5; // esi
  bool v6; // zf
  __int64 v7; // rbx
  void *v8; // rdx
  PIRP v9; // rax
  void *v10; // rdx
  PIRP v11; // rax
  void *v12; // rdx
  PIRP v13; // rax
  signed __int32 v14; // eax
  _BYTE v16[32]; // [rsp+30h] [rbp-38h] BYREF
  int v17; // [rsp+50h] [rbp-18h]

  v2 = a1[8];
  v5 = 0;
  if ( bTracingEnabled )
  {
    VgpuTrace(1LL, 0, (void *)v2, L"DpiSriovDetach", 0LL);
  }
  v6 = a2 == 0;
  v7 = v2 + 5496;
  if ( !v6 )
  {
    v7 = v2 + 5528;
  }
  if ( *(_BYTE *)(v7 + 28) || *(_QWORD *)v7 )
  {
    CInterfaceCallContext::CInterfaceCallContext((CInterfaceCallContext *)v16, (__int64)a1, 0LL, 1, 0, 0);
    v5 = v17;
    if ( v17 >= 0 )
    {
      v8 = *(void **)v7;
      *(_BYTE *)(v7 + 28) = 0;
      if ( v8 )
      {
        v9 = IoCsqRemoveNextIrp((PIO_CSQ)(v2 + 5408), v8);
        *(_QWORD *)v7 = 0LL;
        if ( v9 )
        {
          v9->IoStatus.Status = STATUS_CANCELLED;
          v9->IoStatus.Information = 0LL;
          IofCompleteRequest(v9, 0);
        }
      }
      v10 = *(void **)(v7 + 8);
      if ( v10 )
      {
        v11 = IoCsqRemoveNextIrp((PIO_CSQ)(v2 + 5408), v10);
        *(_QWORD *)(v7 + 8) = 0LL;
        if ( v11 )
        {
          v11->IoStatus.Status = STATUS_CANCELLED;
          v11->IoStatus.Information = 0LL;
          IofCompleteRequest(v11, 0);
        }
      }
      v12 = *(void **)(v7 + 16);
      if ( v12 )
      {
        v13 = IoCsqRemoveNextIrp((PIO_CSQ)(v2 + 5408), v12);
        *(_QWORD *)(v7 + 16) = 0LL;
        if ( v13 )
        {
          v13->IoStatus.Status = STATUS_CANCELLED;
          v13->IoStatus.Information = 0LL;
          IofCompleteRequest(v13, 0);
        }
      }
      v14 = _InterlockedDecrement(&dword_14016C4D8);
      if ( HIBYTE(word_14016C4C8) && !v14 )
      {
        DpiKsrDoKsrSave();
      }
    }
    CInterfaceCallContext::~CInterfaceCallContext((CInterfaceCallContext *)v16);
    KeClearEvent((PRKEVENT)(v2 + 5576));
  }
  else
  {
    WdLogSingleEntry3(3LL, (__int64)DpiFdoDispatchIoctl, (__int64)DpiSriovDetach, 0LL);
    WdLogGlobalForLineNumber = 3161;
  }
  if ( bTracingEnabled )
  {
    VgpuTrace(0LL, v5, (void *)v2, L"DpiSriovDetach", 0LL);
  }
  return v5;
}
