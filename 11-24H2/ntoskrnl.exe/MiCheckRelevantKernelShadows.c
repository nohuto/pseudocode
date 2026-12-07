/*
 * XREFs of MiCheckRelevantKernelShadows
 * Callers:
 *     MiCheckProcessShadow
 * Callees:
 *     KeQueryKvaShadowRegion
 *     MiCheckKernelShadow
 */

unsigned __int64 __fastcall MiCheckRelevantKernelShadows(char a1)
{
  __int64 v1; // rdi
  unsigned __int64 v3; // rbx
  __int64 i; // rcx
  __int64 v6; // [rsp+48h] [rbp+10h] BYREF
  unsigned __int64 *v7; // [rsp+50h] [rbp+18h] BYREF

  v7 = 0LL;
  v6 = 0LL;
  v1 = 0LL;
  v3 = 0xFFFFFFFFLL;
  for ( i = 0LL; (unsigned int)KeQueryKvaShadowRegion(i, &v7, (unsigned __int64 *)&v6); i = v1 )
  {
    v3 = MiCheckKernelShadow(a1, (unsigned __int64)v7, v6);
    if ( v3 != 0xFFFFFFFF )
    {
      break;
    }
    ++v1;
  }
  return v3;
}
