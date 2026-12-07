/*
 * XREFs of ExpNewThreadNecessary
 * Callers:
 *     ExpPartitionCreateThreadIfNecessary
 *     ExpWorkQueueManagerThread
 * Callees:
 *     <none>
 */

bool __fastcall ExpNewThreadNecessary(__int64 a1, int a2)
{
  int v2; // r8d

  v2 = *(_DWORD *)(a1 + 712);
  if ( v2 >= *(_DWORD *)(a1 + 716) )
  {
    if ( v2 >= a2 || *(_QWORD *)(a1 + 8) != a1 + 8 )
    {
      return 0;
    }
    if ( !*(_DWORD *)(a1 + 4) )
    {
      return *(_BYTE *)(a1 + 720) != 0;
    }
  }
  return 1;
}
