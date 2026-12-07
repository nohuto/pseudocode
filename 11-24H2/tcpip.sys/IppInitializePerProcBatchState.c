/*
 * XREFs of IppInitializePerProcBatchState
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer
 */

int __fastcall IppInitializePerProcBatchState(char *DeferredContext, ULONG ProcIndex, _DWORD *a3)
{
  int v3; // esi
  unsigned int v6; // esi
  __int64 i; // rbx
  PVOID Pool2; // rax
  __int64 v9; // r8
  const wchar_t *v10; // r9
  int result; // eax
  PVOID v12; // rax
  _PROCESSOR_NUMBER ProcNumber; // [rsp+30h] [rbp+8h] BYREF

  v3 = 336 * *a3;
  ProcNumber = 0;
  v6 = v3 + 8;
  for ( i = 0LL; (unsigned int)i < 2; i = (unsigned int)(i + 1) )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v6, 'abPI');
    *(_QWORD *)&DeferredContext[8 * i + 80] = Pool2;
    if ( !Pool2 )
    {
      if ( unk_1402339C3 < 0 )
      {
        v10 = L"send batch context (IPNG)";
        goto LABEL_7;
      }
      return -1073741670;
    }
  }
  v12 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x20uLL, 'abPI');
  *((_QWORD *)DeferredContext + 9) = v12;
  if ( !v12 )
  {
    if ( unk_1402339C3 < 0 )
    {
      v10 = L"receive batch context (IPNG)";
LABEL_7:
      McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v9, v10);
    }
    return -1073741670;
  }
  KeInitializeDpc((PRKDPC)(DeferredContext + 8), (PKDEFERRED_ROUTINE)IppBatchDpcWorker, DeferredContext);
  result = KeGetProcessorNumberFromIndex(ProcIndex, &ProcNumber);
  if ( result >= 0 )
  {
    return KeSetTargetProcessorDpcEx((PKDPC)(DeferredContext + 8), &ProcNumber);
  }
  return result;
}
