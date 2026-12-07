/*
 * XREFs of PspWow64GetSharedInformation
 * Callers:
 *     PspInitializeSystemDlls
 *     PspPrepareSystemDllInitBlock
 *     PspWow64InitThread
 *     PsThawMultiProcess
 * Callees:
 *     <none>
 */

void *__fastcall PspWow64GetSharedInformation(int a1)
{
  if ( a1 == 1 )
  {
    return &PsWowX86SharedInformation;
  }
  else
  {
    return 0LL;
  }
}
