/*
 * XREFs of GetPackageGlobalizationProperty @ 0x180109420
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x180130ADB (memset_0.c)
 */

__int64 __fastcall GetPackageGlobalizationProperty(__int64 a1, int a2, _DWORD *a3, int *a4)
{
  int v4; // ebx
  int v7; // edx
  __int64 result; // rax

  v4 = 0;
  if ( !a1 || !a3 || *a3 && !a4 )
    return 87LL;
  v7 = a2 - 1;
  if ( v7 )
  {
    if ( v7 == 1 )
    {
      LOBYTE(v4) = (*(_BYTE *)(a1 + 8) & 2) != 0;
      goto LABEL_8;
    }
    return 87LL;
  }
  v4 = *(_DWORD *)(a1 + 8) & 1;
LABEL_8:
  if ( *a3 < 4u )
  {
    *a3 = 4;
    return 122LL;
  }
  else
  {
    memset_0(a4, 0, (unsigned int)*a3);
    *a4 = v4;
    result = 0LL;
    *a3 = 4;
  }
  return result;
}
