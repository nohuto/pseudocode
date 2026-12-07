/*
 * XREFs of Callout
 * Callers:
 *     <none>
 * Callees:
 *     sub_140977F60
 */

void __fastcall Callout(PVOID Parameter)
{
  *((_DWORD *)Parameter + 7) = sub_140977F60(
                                 *(unsigned int **)Parameter,
                                 *((_DWORD *)Parameter + 2),
                                 *((_DWORD *)Parameter + 3),
                                 (char **)Parameter + 2,
                                 (unsigned int *)Parameter + 6);
}
