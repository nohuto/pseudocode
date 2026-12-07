/*
 * XREFs of ?GetGpuPartitionInfo@ADAPTER_RENDER@@QEAAJW4DXG_VIRTUAL_GPU_TYPE@@PEAU_DXGKARG_GETGPUPARTITIONINFO@@@Z
 * Callers:
 *     DxgkDdiGetGpuPartitionInfo
 * Callees:
 *     ?DdiGetGpuPartitionInfo@ADAPTER_RENDER@@QEAAJPEAU_DXGKARG_GETGPUPARTITIONINFO@@@Z
 *     ?SetGpuPartitionCount@ADAPTER_RENDER@@QEAAJW4DXG_VIRTUAL_GPU_TYPE@@PEAU_DXGKARG_SETGPUPARTITIONCOUNT@@E@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall ADAPTER_RENDER::GetGpuPartitionInfo(
        ADAPTER_RENDER *a1,
        int a2,
        struct _DXGKARG_GETGPUPARTITIONINFO *a3)
{
  __int64 v5; // rdi
  USHORT *pGpuPartitionOptions; // rcx
  int CurrentGpuPartitionCount; // eax
  __int64 v9; // rcx
  int v10; // eax
  int v11; // [rsp+68h] [rbp+10h] BYREF

  LODWORD(v5) = 0;
  if ( a2 == 1 )
  {
    if ( !a3->NumGpuPartitionOptions )
    {
      return 3221225507LL;
    }
    if ( *((_QWORD *)a1 + 234)
      || (v11 = *(_DWORD *)(*((_QWORD *)a1 + 2) + 4848LL),
          LODWORD(v5) = ADAPTER_RENDER::SetGpuPartitionCount(a1, 1, (__int64)&v11, 1),
          (int)v5 >= 0) )
    {
      a3->CurrentGpuPartitionCount = *(_WORD *)(*((_QWORD *)a1 + 234) + 12LL);
      pGpuPartitionOptions = a3->pGpuPartitionOptions;
      a3->NumGpuPartitionOptions = 1;
      *pGpuPartitionOptions = *(_WORD *)(*((_QWORD *)a1 + 2) + 4848LL);
    }
  }
  else
  {
    LODWORD(v5) = ADAPTER_RENDER::DdiGetGpuPartitionInfo(a1, a3, (__int64)a3);
    if ( (int)v5 >= 0 )
    {
      CurrentGpuPartitionCount = a3->CurrentGpuPartitionCount;
      if ( (_WORD)CurrentGpuPartitionCount )
      {
        v9 = *((_QWORD *)a1 + 233);
        if ( !v9 || *(_DWORD *)(v9 + 12) != CurrentGpuPartitionCount )
        {
          v11 = a3->CurrentGpuPartitionCount;
          v10 = ADAPTER_RENDER::SetGpuPartitionCount(a1, 0, (__int64)&v11, 1);
          v5 = v10;
          if ( v10 < 0 )
          {
            WdLogSingleEntry1(2LL, v10);
            WdLogGlobalForLineNumber = 1827;
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"SetGpuPartitionCount failed: 0x%I64x",
              v5,
              0LL,
              0LL,
              0LL,
              0LL);
          }
        }
      }
    }
  }
  return (unsigned int)v5;
}
