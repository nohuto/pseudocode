/*
 * XREFs of NvmeControllerCancelIoPollingTimerForCompletionQueue
 * Callers:
 *     NvmeControllerIoQueuesDeletion
 * Callees:
 *     <none>
 */

char __fastcall NvmeControllerCancelIoPollingTimerForCompletionQueue(__int64 a1, unsigned __int16 a2)
{
  _BYTE *v2; // rax
  _DWORD *v3; // rbp
  __int64 v4; // rsi
  unsigned __int64 v5; // rdi
  __int64 v6; // rbx
  __int64 v7; // rcx
  _EX_TIMER *v8; // rcx

  v2 = *(_BYTE **)(a1 + 1736);
  v3 = g_CpuInfo;
  v4 = *(_QWORD *)(a1 + 864);
  v5 = (unsigned __int64)a2 << 7;
  if ( *v2 )
  {
    if ( *(_BYTE *)(v5 + v4 - 48) )
    {
      if ( *(_QWORD *)(v5 + v4 - 40) )
      {
        v6 = 0LL;
        if ( *((_DWORD *)g_CpuInfo + 2) )
        {
          do
          {
            v2 = *(_BYTE **)(v5 + v4 - 40);
            v7 = *(_QWORD *)&v2[8 * v6];
            if ( v7 )
            {
              v8 = *(_EX_TIMER **)(v7 + 16);
              if ( v8 )
              {
                LOBYTE(v2) = ExCancelTimer(v8, 0LL);
              }
            }
            v6 = (unsigned int)(v6 + 1);
          }
          while ( (unsigned int)v6 < v3[2] );
        }
      }
    }
  }
  return (char)v2;
}
