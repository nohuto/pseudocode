/*
 * XREFs of VfMiscExInitializeResourceLite_Exit
 * Callers:
 *     <none>
 * Callees:
 *     VfTrackResource
 */

char __fastcall VfMiscExInitializeResourceLite_Exit(__int64 a1)
{
  char result; // al

  if ( *(int *)(a1 + 16) >= 0 )
  {
    return VfTrackResource(*(_QWORD *)(a1 + 8), *(_QWORD *)a1);
  }
  return result;
}
