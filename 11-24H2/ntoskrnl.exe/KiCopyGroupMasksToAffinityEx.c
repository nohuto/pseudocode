/*
 * XREFs of KiCopyGroupMasksToAffinityEx
 * Callers:
 *     KiComputeCpuSetAffinity
 * Callees:
 *     <none>
 */

unsigned __int16 __fastcall KiCopyGroupMasksToAffinityEx(struct _KAFFINITY_EX *a1, char *a2, unsigned __int16 Size)
{
  unsigned __int16 result; // ax
  __int64 v5; // r10
  signed __int64 v6; // r11
  __int64 v7; // rcx

  if ( Size > a1->Size )
  {
    Size = a1->Size;
  }
  a1->Count = Size;
  result = 0;
  if ( Size )
  {
    v5 = Size;
    v6 = (char *)a1 - a2;
    result = Size;
    do
    {
      *(_QWORD *)&a2[v6 + 8] = *(_QWORD *)a2;
      a2 += 8;
      --v5;
    }
    while ( v5 );
  }
  for ( ; result < a1->Size; a1->Bitmap[v7] = 0LL )
  {
    v7 = result++;
  }
  return result;
}
