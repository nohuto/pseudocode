/*
 * XREFs of NvmeNamespaceUninitializeIoTracking
 * Callers:
 *     NvmeControllerCreateNvmeNamespace
 *     NvmeControllerDeleteNvmeNamespace
 *     NvmeNamespaceInitializeIoTracking
 * Callees:
 *     <none>
 */

void __fastcall NvmeNamespaceUninitializeIoTracking(__int64 a1)
{
  _DWORD *v2; // rsi
  __int64 v3; // rdi
  void *v4; // rcx

  v2 = g_CpuInfo;
  if ( *(_QWORD *)(a1 + 680) )
  {
    v3 = 0LL;
    if ( *((_DWORD *)g_CpuInfo + 2) )
    {
      do
      {
        v4 = *(void **)(*(_QWORD *)(a1 + 680) + 8 * v3);
        if ( v4 )
        {
          ExFreePoolWithTag(v4, 'MNaR');
          *(_QWORD *)(*(_QWORD *)(a1 + 680) + 8 * v3) = 0LL;
        }
        v3 = (unsigned int)(v3 + 1);
      }
      while ( (unsigned int)v3 < v2[2] );
    }
    ExFreePoolWithTag(*(PVOID *)(a1 + 680), 'MNaR');
    *(_QWORD *)(a1 + 680) = 0LL;
  }
}
