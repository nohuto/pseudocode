/*
 * XREFs of ?FreeSidsInSidArray@ReservedForLocalUse@@YAXPEAPEAXKH@Z @ 0x1800EC47C
 * Callers:
 *     ?PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CAPABILITIES@@PEAVErrorContext@1@PEAPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x180051270 (-PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CA.c)
 *     AppXGetPackageCapabilities @ 0x1800EC230 (AppXGetPackageCapabilities.c)
 * Callees:
 *     LocalFree @ 0x180031020 (LocalFree.c)
 */

void __fastcall ReservedForLocalUse::FreeSidsInSidArray(ReservedForLocalUse *this, void **a2)
{
  unsigned int v2; // ebp
  __int64 v4; // rbx
  void *v5; // rcx

  if ( (_DWORD)a2 )
  {
    v2 = (unsigned int)a2;
    v4 = 0LL;
    do
    {
      v5 = (void *)*((_QWORD *)this + v4);
      if ( v5 )
        LocalFree(v5);
      *((_QWORD *)this + v4) = 0LL;
      v4 = (unsigned int)(v4 + 1);
    }
    while ( (unsigned int)v4 < v2 );
  }
}
