/*
 * XREFs of RaidStorPoFxComponentVersionAndSizeIsValid
 * Callers:
 *     RaidAdapterValidateStorPoFxComponent
 *     StorpUnitInitializePoFxPower
 * Callees:
 *     <none>
 */

char __fastcall RaidStorPoFxComponentVersionAndSizeIsValid(int *a1)
{
  int v1; // eax

  v1 = *a1;
  if ( *a1 == 1 )
  {
    if ( (unsigned int)a1[1] >= 0x20 )
    {
      return (unsigned int)(v1 - 1) <= 1;
    }
  }
  else
  {
    if ( v1 != 2 )
    {
      return (unsigned int)(v1 - 1) <= 1;
    }
    if ( (unsigned int)a1[1] >= 0x28 )
    {
      return 1;
    }
  }
  return 0;
}
