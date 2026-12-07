/*
 * XREFs of StorRestartDeviceCommandQueue
 * Callers:
 *     NvmeAdapterActiveCondition
 *     NvmeControllerRestart
 * Callees:
 *     NvmeControllerProcessPendingCommand
 */

char __fastcall StorRestartDeviceCommandQueue(__int64 a1)
{
  _DWORD *v1; // rdi
  __int64 v2; // rax
  unsigned int v3; // ebx
  __int64 v4; // rsi

  v1 = g_CpuInfo;
  if ( !*(_DWORD *)a1 && *(_BYTE *)(a1 + 20) == 1 )
  {
    v2 = *(_QWORD *)(a1 + 64);
    v3 = 0;
    v4 = *(_QWORD *)(v2 + 24);
    if ( *((_DWORD *)g_CpuInfo + 3) )
    {
      do
      {
        LOBYTE(v2) = NvmeControllerProcessPendingCommand(v4, v3++, 0LL, 0LL, 0);
      }
      while ( v3 < v1[3] );
    }
  }
  return v2;
}
