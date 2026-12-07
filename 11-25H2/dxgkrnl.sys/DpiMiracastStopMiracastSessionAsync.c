/*
 * XREFs of DpiMiracastStopMiracastSessionAsync
 * Callers:
 *     DpiProcessMiracastNotifyDpc
 *     DxgNotifyDpcCB
 * Callees:
 *     DpiMiracastReleaseMiracastDeviceContext
 */

__int64 __fastcall DpiMiracastStopMiracastSessionAsync(volatile signed __int32 *P, char a2, _QWORD *a3, int a4)
{
  unsigned int v8; // edi
  ULONG v9; // eax
  char *Pool2; // rax
  char *v11; // rdi
  PDEVICE_OBJECT v12; // rcx

  if ( !a2 || a3 )
  {
    _InterlockedIncrement(P + 6);
    _InterlockedXor(P + 7, (unsigned int)DpiMiracastStopMiracastSessionAsync);
    v9 = IoSizeofWorkItem();
    Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, v9 + 32LL, 'trpD');
    v11 = Pool2;
    if ( Pool2 )
    {
      *(_QWORD *)Pool2 = P;
      Pool2[8] = a2;
      if ( a3 )
      {
        *((_QWORD *)Pool2 + 2) = *a3;
      }
      v12 = g_pDriverObject;
      *((_DWORD *)Pool2 + 6) = a4;
      IoInitializeWorkItem(v12, (PIO_WORKITEM)(Pool2 + 32));
      IoQueueWorkItemEx((PIO_WORKITEM)(v11 + 32), DpiMiracastStopMiracastSessionWork, DelayedWorkQueue, v11);
      return 0;
    }
    else
    {
      v8 = -1073741801;
      WdLogSingleEntry1(6LL, -1073741801LL);
      WdLogGlobalForLineNumber = 7214;
      DpiMiracastReleaseMiracastDeviceContext((int *)P, (unsigned int)DpiMiracastStopMiracastSessionAsync);
    }
  }
  else
  {
    v8 = -1073741811;
    WdLogSingleEntry2(2LL, (__int64)P, -1073741811LL);
    WdLogGlobalForLineNumber = 7182;
  }
  return v8;
}
