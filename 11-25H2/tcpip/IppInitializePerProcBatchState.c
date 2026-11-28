/*
 * XREFs of IppInitializePerProcBatchState @ 0x1401802F0
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140002F30 (McTemplateK0z_EtwWriteTransfer.c)
 */

int __fastcall IppInitializePerProcBatchState(char *DeferredContext, ULONG ProcIndex, _DWORD *a3)
{
  int v3; // esi
  unsigned int v6; // esi
  __int64 i; // rbx
  __int64 Pool2; // rax
  __int64 v9; // r8
  const wchar_t *v10; // r9
  int result; // eax
  __int64 v12; // rax
  _PROCESSOR_NUMBER ProcNumber; // [rsp+30h] [rbp+8h] BYREF

  v3 = 336 * *a3;
  ProcNumber = 0;
  v6 = v3 + 8;
  for ( i = 0LL; (unsigned int)i < 2; i = (unsigned int)(i + 1) )
  {
    Pool2 = ExAllocatePool2(64LL, v6, 1633833033LL);
    *(_QWORD *)&DeferredContext[8 * i + 80] = Pool2;
    if ( !Pool2 )
    {
      if ( byte_1402338A3 < 0 )
      {
        v10 = L"send batch context (IPNG)";
        goto LABEL_7;
      }
      return -1073741670;
    }
  }
  v12 = ExAllocatePool2(64LL, 32LL, 1633833033LL);
  *((_QWORD *)DeferredContext + 9) = v12;
  if ( !v12 )
  {
    if ( byte_1402338A3 < 0 )
    {
      v10 = L"receive batch context (IPNG)";
LABEL_7:
      McTemplateK0z_EtwWriteTransfer(
        (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
        (__int64)&TCPIP_MEMORY_FAILURES,
        v9,
        v10);
    }
    return -1073741670;
  }
  KeInitializeDpc((PRKDPC)(DeferredContext + 8), (PKDEFERRED_ROUTINE)IppBatchDpcWorker, DeferredContext);
  result = KeGetProcessorNumberFromIndex(ProcIndex, &ProcNumber);
  if ( result >= 0 )
    return KeSetTargetProcessorDpcEx((PKDPC)(DeferredContext + 8), &ProcNumber);
  return result;
}
