/*
 * XREFs of VidMmAcquireDmaBuffer
 * Callers:
 *     ?FlushPagingBufferInternal@VIDMM_GLOBAL@@QEAAXKEP6AXPEAX@Z0EE@Z
 *     ?InitDmaPools@VIDMM_GLOBAL@@QEAAJXZ
 * Callees:
 *     AddDmaBufferToPool
 *     IsAllowedToGrow
 *     RemoveDmaBufferFromPool
 *     WaitDmaBufferNotBusy
 */

// write access to const memory has been detected, the output may be wrong!
__int64 __fastcall VidMmAcquireDmaBuffer(__int64 a1, char a2, char a3, unsigned int **a4)
{
  unsigned int **i; // r14
  unsigned int *v9; // rbx
  __int64 v10; // rcx
  unsigned int **v11; // rax
  unsigned int **v12; // rax
  __int64 v13; // rcx
  __int64 v14; // rcx
  unsigned int v15; // esi
  _ERESOURCE *v16; // rcx
  __int64 v17; // rdx
  signed __int64 v18; // rax
  __int64 v20; // rcx
  __int64 v21; // rcx
  char v22; // [rsp+70h] [rbp+8h] BYREF
  char v23; // [rsp+88h] [rbp+20h] BYREF

  if ( g_IsInternalReleaseOrDbg )
  {
    *(_QWORD *)(WdLogNewEntry5_WdTrace(a1) + 24) = a1;
    WdLogGlobalForLineNumber = 2284;
  }
  *a4 = 0LL;
  for ( i = (unsigned int **)(a1 + 80); ; RemoveDmaBufferFromPool((_QWORD *)a1, *i) )
  {
    while ( 1 )
    {
      v9 = *i;
      if ( !*((_BYTE *)*i + 24) )
      {
        break;
      }
      if ( IsAllowedToGrow(a1, *(_DWORD *)(a1 + 36), *(_DWORD *)(a1 + 48), *(_DWORD *)(a1 + 60)) )
      {
        if ( g_IsInternalReleaseOrDbg )
        {
          WdLogNewEntry5_WdTrace(v13);
          WdLogGlobalForLineNumber = 2411;
          *(_QWORD *)(WdLogNewEntry5_WdTrace(v21) + 24) = *(unsigned int *)(a1 + 76);
          WdLogGlobalForLineNumber = 2413;
        }
        if ( (int)AddDmaBufferToPool(a1, *(_DWORD *)(a1 + 36), *(_DWORD *)(a1 + 48), *(_DWORD *)(a1 + 60)) < 0 )
        {
          if ( a2 )
          {
            return 3223191810LL;
          }
          v22 = 0;
          WaitDmaBufferNotBusy((_QWORD *)a1, (__int64)v9, a3 ^ 1, &v22);
          if ( v22 )
          {
            WdLogSingleEntry1(4LL, (__int64)v9);
            WdLogGlobalForLineNumber = 2440;
            return (unsigned int)-1073741130;
          }
        }
      }
      else
      {
        if ( g_IsInternalReleaseOrDbg )
        {
          WdLogNewEntry5_WdTrace(v13);
          WdLogGlobalForLineNumber = 2448;
          *(_QWORD *)(WdLogNewEntry5_WdTrace(v14) + 24) = v9;
          WdLogGlobalForLineNumber = 2450;
        }
        if ( a2 )
        {
          return 3223191810LL;
        }
        v23 = 0;
        WaitDmaBufferNotBusy((_QWORD *)a1, (__int64)v9, a3 ^ 1, &v23);
        if ( v23 )
        {
          WdLogSingleEntry1(4LL, (__int64)v9);
          WdLogGlobalForLineNumber = 2467;
          return (unsigned int)-1073741130;
        }
      }
    }
    if ( *((_BYTE *)v9 + 25) != 1 )
    {
      break;
    }
  }
  if ( g_IsInternalReleaseOrDbg )
  {
    *(_QWORD *)(WdLogNewEntry5_WdTrace(a1) + 24) = v9;
    WdLogGlobalForLineNumber = 2344;
  }
  ExAcquireResourceSharedLite(Resource, 1u);
  v10 = *(_QWORD *)v9;
  if ( *(unsigned int **)(*(_QWORD *)v9 + 8LL) != v9
    || (v11 = (unsigned int **)*((_QWORD *)v9 + 1), *v11 != v9)
    || (*v11 = (unsigned int *)v10,
        *(_QWORD *)(v10 + 8) = v11,
        v12 = *(unsigned int ***)(a1 + 88),
        *v12 != (unsigned int *)i) )
  {
    __fastfail(3u);
  }
  v16 = Resource;
  *(_QWORD *)v9 = i;
  *((_QWORD *)v9 + 1) = v12;
  *v12 = v9;
  *(_QWORD *)(a1 + 88) = v9;
  ExReleaseResourceLite(v16);
  v17 = *(unsigned int *)(a1 + 44);
  if ( __PAIR64__(*(_DWORD *)(a1 + 56), v17) == *(_QWORD *)(v9 + 9) && *(_DWORD *)(a1 + 68) == v9[11] )
  {
    *((_OWORD *)v9 + 1) = 0LL;
    v18 = _InterlockedIncrement64(&qword_1400820D0);
    *((_BYTE *)v9 + 24) = 1;
    v9[7] |= 1u;
    v15 = 0;
    *((_QWORD *)v9 + 19) = v18;
    *a4 = v9;
    return v15;
  }
  v20 = *(unsigned int *)(a1 + 56);
  g_DxgMmsBugcheckExportIndex = 1;
  WdLogSingleEntry5(0LL, 270LL, 22LL, (__int64)v9, v17, v20);
  WdLogGlobalForLineNumber = 195;
  return 3223191810LL;
}
