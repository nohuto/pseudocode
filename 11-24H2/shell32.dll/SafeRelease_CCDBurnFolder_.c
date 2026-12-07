/*
 * XREFs of ??$SafeRelease@VCCDBurnFolder@@@@YAXPEAPEAVCCDBurnFolder@@@Z
 * Callers:
 *     ??1CCDBurnFolderPropertyStore@@AEAA@XZ
 *     ??1CCDBurnFolderPropertyStoreFactory@@AEAA@XZ
 * Callees:
 *     ?Release@CMergedFolder@@UEAAKXZ
 */

CMergedFolder *__fastcall SafeRelease<CCDBurnFolder>(CMergedFolder **a1)
{
  CMergedFolder *result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
  {
    return (CMergedFolder *)CMergedFolder::Release(result);
  }
  return result;
}
