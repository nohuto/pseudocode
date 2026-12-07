/*
 * XREFs of srand
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __cdecl srand(unsigned int Seed)
{
  RtlCopyFromUser__fo_ = Seed;
}
