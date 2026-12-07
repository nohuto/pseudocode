/*
 * XREFs of NvmeControllerRefillShadowQueueRoutine
 * Callers:
 *     <none>
 * Callees:
 *     StorRefillShadowQueue
 */

void __fastcall NvmeControllerRefillShadowQueueRoutine(PDEVICE_OBJECT DeviceObject, _QWORD *Context)
{
  _DWORD *v2; // r15
  unsigned int v4; // eax
  int v5; // edi
  int v6; // r14d
  unsigned int i; // ebp
  int v8; // eax
  int v9; // eax
  LARGE_INTEGER Interval; // [rsp+48h] [rbp+10h] BYREF

  v2 = g_CpuInfo;
  Interval.QuadPart = -2000LL;
  if ( Context && *(_DWORD *)Context == 1314276178 )
  {
    do
    {
      v4 = v2[3];
      v5 = 0;
      v6 = 0;
      for ( i = 0; i < v4; ++i )
      {
        v8 = StorRefillShadowQueue(Context[128], i, 1) - 1;
        if ( v8 )
        {
          v9 = v8 - 1;
          if ( !v9 || (unsigned int)(v9 - 1) <= 1 )
          {
            ++v5;
          }
        }
        else
        {
          ++v5;
          ++v6;
        }
        v4 = v2[3];
      }
      if ( v6 == v4 )
      {
        KeDelayExecutionThread(0, 0, &Interval);
      }
    }
    while ( v5 );
  }
  _InterlockedExchange((volatile __int32 *)(Context[128] + 16LL), 0);
}
