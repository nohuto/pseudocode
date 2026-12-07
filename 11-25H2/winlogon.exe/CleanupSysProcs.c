/*
 * XREFs of ?CleanupSysProcs@@YAXXZ
 * Callers:
 *     ?ReadSysProcsFromRegistry@@YAXXZ
 *     ?TSJobCallback@@YAXPEAXE@Z
 * Callees:
 *     UHHeapFree
 */

void CleanupSysProcs(void)
{
  unsigned __int16 **v0; // rdx
  unsigned int v1; // r8d
  __int64 i; // rbx
  void **v3; // rcx

  v0 = SysProcs;
  if ( SysProcs )
  {
    v1 = NumSysProcs;
    for ( i = 0LL; (unsigned int)i < v1; i = (unsigned int)(i + 1) )
    {
      v3 = (void **)&v0[i];
      if ( *v3 )
      {
        UHHeapFree(v3);
        v0 = SysProcs;
        v1 = NumSysProcs;
      }
    }
    UHHeapFree((void **)&SysProcs);
  }
  SysProcs = 0LL;
  NumSysProcs = 0;
}
