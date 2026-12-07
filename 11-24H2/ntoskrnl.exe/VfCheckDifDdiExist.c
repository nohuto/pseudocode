/*
 * XREFs of VfCheckDifDdiExist
 * Callers:
 *     DifRegisterPlugin
 * Callees:
 *     ViCheckDifDdiExist
 */

char __fastcall VfCheckDifDdiExist(int a1)
{
  int v1; // edx
  int v2; // edx
  char **v3; // rax

  if ( !ViCheckDifDdiExist((__int64)&VfDifThunks, a1) && !ViCheckDifDdiExist((__int64)&VfPoolThunks, v1) )
  {
    v3 = &VfDifIoCallbackThunks;
    while ( *((_DWORD *)v3 + 6) != v2 )
    {
      v3 += 4;
      if ( !*v3 )
      {
        return ViCheckDifDdiExist((__int64)&VfRegularThunks, v2);
      }
    }
  }
  return 1;
}
