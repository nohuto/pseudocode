/*
 * XREFs of ?RemoveVolumeNameBackslash@@YAXPEAG@Z
 * Callers:
 *     ?_IsStagingPathOK@CCDBurn@@CAHPEBG0@Z
 *     ?_LockCurrentDrive@CCDBurn@@AEAAJHH@Z
 * Callees:
 *     <none>
 */

void __fastcall RemoveVolumeNameBackslash(unsigned __int16 *a1)
{
  __int64 v1; // rax

  v1 = -1LL;
  do
  {
    ++v1;
  }
  while ( a1[v1] );
  if ( v1 )
  {
    if ( a1[v1 - 1] == 92 )
    {
      a1[v1 - 1] = 0;
    }
  }
}
