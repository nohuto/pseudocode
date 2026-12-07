/*
 * XREFs of ExpExTimerAttributesAreValid
 * Callers:
 *     ExAllocateTimerInternal2
 *     NtCreateTimer2
 * Callees:
 *     <none>
 */

char __fastcall ExpExTimerAttributesAreValid(int a1)
{
  char v1; // r8
  int v2; // ecx
  unsigned int i; // edx

  v1 = 0;
  if ( (a1 & 0x8000000E) == a1 )
  {
    v2 = a1 & 0xE;
    for ( i = 0; i < 6; ++i )
    {
      if ( v2 == *((_DWORD *)qword_1400395C0 + i) )
      {
        return 1;
      }
    }
  }
  return v1;
}
