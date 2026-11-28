/*
 * XREFs of ??$SafeRelease@VCCDBurnFolder@@@@YAXPEAPEAVCCDBurnFolder@@@Z @ 0x1803F305C
 * Callers:
 *     ??1CCDBurnFolderPropertyStore@@AEAA@XZ @ 0x1803F30E0 (--1CCDBurnFolderPropertyStore@@AEAA@XZ.c)
 *     ??1CCDBurnFolderPropertyStoreFactory@@AEAA@XZ @ 0x1803F3124 (--1CCDBurnFolderPropertyStoreFactory@@AEAA@XZ.c)
 * Callees:
 *     ?Release@CMergedFolder@@UEAAKXZ @ 0x180123900 (-Release@CMergedFolder@@UEAAKXZ.c)
 */

CMergedFolder *__fastcall SafeRelease<CCDBurnFolder>(CMergedFolder **a1)
{
  CMergedFolder *result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
    return (CMergedFolder *)CMergedFolder::Release(result);
  return result;
}
