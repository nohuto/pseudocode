/*
 * XREFs of FreeCpuInformation
 * Callers:
 *     DllUnload
 *     GetCpuInformation
 * Callees:
 *     <none>
 */

void FreeCpuInformation()
{
  void *v0; // rcx
  PVOID *v1; // rcx
  __int64 v2; // rax
  void *v3; // rcx

  if ( g_CpuInfo )
  {
    v0 = (void *)*((_QWORD *)g_CpuInfo + 2);
    if ( v0 )
    {
      ExFreePoolWithTag(v0, 'ISaR');
    }
    v1 = (PVOID *)g_CpuInfo;
    v2 = *((_QWORD *)g_CpuInfo + 3);
    if ( v2 )
    {
      if ( *(_QWORD *)(v2 + 72) )
      {
        ExFreePoolWithTag(*(PVOID *)(v2 + 72), 'ISaR');
        v1 = (PVOID *)g_CpuInfo;
        *(_QWORD *)(*((_QWORD *)g_CpuInfo + 3) + 72LL) = 0LL;
      }
      ExFreePoolWithTag(v1[3], 'ISaR');
    }
    v3 = (void *)*((_QWORD *)g_CpuInfo + 4);
    if ( v3 )
    {
      ExFreePoolWithTag(v3, 'ISaR');
    }
    ExFreePoolWithTag(g_CpuInfo, 'ISaR');
    g_CpuInfo = 0LL;
  }
}
