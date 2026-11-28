/*
 * XREFs of IppSendBatchReturnRequest @ 0x14014025C
 * Callers:
 *     IppSendDatagramsCommon @ 0x140090000 (IppSendDatagramsCommon.c)
 * Callees:
 *     <none>
 */

void __fastcall IppSendBatchReturnRequest(int *a1, unsigned int a2)
{
  __int64 v2; // rax
  _DWORD *v3; // rax

  if ( IppBatchPerProcState )
  {
    v2 = *((_QWORD *)IppBatchPerProcState + a2);
    if ( a1 == &Ipv4Global )
      v3 = *(_DWORD **)(v2 + 80);
    else
      v3 = *(_DWORD **)(v2 + 88);
    --*v3;
  }
}
