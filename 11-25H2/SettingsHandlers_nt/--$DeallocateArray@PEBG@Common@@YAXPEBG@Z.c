/*
 * XREFs of ??$DeallocateArray@PEBG@Common@@YAXPEBG@Z @ 0x1802C44B0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x18005D864 (--3@YAXPEAX@Z.c)
 */

void __fastcall Common::DeallocateArray<unsigned short const *>(void *a1)
{
  if ( a1 )
    operator delete(a1);
}
