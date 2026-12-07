/*
 * XREFs of DDCCICleanUpWrap
 * Callers:
 *     <none>
 * Callees:
 *     ??1CMonitorAPI@@QEAA@XZ
 *     ?DDCCIFreeMemory@@YAXPEAX@Z
 *     ?IsSessionGlobalsAreaAllocated@Full@Gre@@YA_NXZ
 */

void __fastcall DDCCICleanUpWrap(Gre::Full *a1)
{
  __int64 v1; // rcx
  __int64 v2; // rdi
  void *v3; // rbx

  if ( Gre::Full::IsSessionGlobalsAreaAllocated(a1) )
  {
    v2 = *(_QWORD *)(W32GetSessionState(v1) + 96);
    v3 = *(void **)(v2 + 128);
    if ( v3 )
    {
      CMonitorAPI::~CMonitorAPI(*(CMonitorAPI **)(v2 + 128));
      DDCCIFreeMemory(v3);
    }
    *(_QWORD *)(v2 + 128) = 0LL;
  }
}
