/*
 * XREFs of ??$DeallocateArray@PEBG@Common@@YAXPEBG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX@Z
 */

void __fastcall Common::DeallocateArray<unsigned short const *>(void *a1)
{
  if ( a1 )
  {
    operator delete(a1);
  }
}
