/*
 * XREFs of DDCCICleanUpWrap
 * Callers:
 *     <none>
 * Callees:
 *     ??1CMonitorAPI@@QEAA@XZ
 *     ?DDCCIFreeMemory@@YAXPEAX@Z
 *     ?IsSessionGlobalsAreaAllocated@Full@Gre@@YA_NXZ
 */

void __fastcall DDCCICleanUpWrap(Gre::Full *a1, int a2)
{
  int v2; // edx
  int v3; // ecx
  __int64 v4; // rdi
  void *v5; // rbx

  if ( Gre::Full::IsSessionGlobalsAreaAllocated(a1, a2) )
  {
    v4 = *(_QWORD *)(W32GetSessionState(v3, v2) + 96);
    v5 = *(void **)(v4 + 128);
    if ( v5 )
    {
      CMonitorAPI::~CMonitorAPI(*(CMonitorAPI **)(v4 + 128));
      DDCCIFreeMemory(v5);
    }
    *(_QWORD *)(v4 + 128) = 0LL;
  }
}
