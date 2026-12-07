/*
 * XREFs of ?vFreeBlocks@PATH_CORE@@QEAAXXZ
 * Callers:
 *     ??$vGarbageCollectObject@VEPATHOBJGC@@@@YAXPEAUHOBJ__@@@Z
 *     ??1PATH_CORE@@QEAA@XZ
 *     ?reinit@PATH_CORE@@QEAAXXZ
 *     ?vCleanupRegionsAndPaths@@YAXK@Z
 *     ?vFreeBlocks@EPATHOBJ@@QEAAXXZ
 *     ?vUnlock@EPATHOBJ@@QEAAXXZ
 * Callees:
 *     ?freepathalloc@@YAXPEAVPATHALLOC@@@Z
 */

void __fastcall PATH_CORE::vFreeBlocks(char **this, __int64 a2, __int64 a3, __int64 a4)
{
  char *v5; // rcx
  char *v6; // rdi

  v5 = *this;
  if ( v5 )
  {
    do
    {
      v6 = *(char **)v5;
      if ( *((_DWORD *)v5 + 4) == 4032 )
      {
        freepathalloc(v5, a2, a3, a4);
      }
      v5 = v6;
    }
    while ( v6 );
  }
  *this = 0LL;
  this[1] = 0LL;
  this[2] = 0LL;
}
