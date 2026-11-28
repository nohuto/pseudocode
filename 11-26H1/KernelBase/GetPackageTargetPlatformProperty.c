/*
 * XREFs of GetPackageTargetPlatformProperty @ 0x1800FD0C0
 * Callers:
 *     <none>
 * Callees:
 *     memcpy_0 @ 0x1801981D9 (memcpy_0.c)
 */

__int64 __fastcall GetPackageTargetPlatformProperty(__int128 *a1, int a2, unsigned int *a3, void *a4)
{
  __int128 v5; // xmm1
  int v6; // edx
  unsigned int v7; // ebx
  char *v8; // rdx
  size_t v9; // r8
  __int64 result; // rax
  __int128 v11; // xmm1
  int v12; // edx
  __int128 Src; // [rsp+20h] [rbp-28h] BYREF
  __int128 v14; // [rsp+30h] [rbp-18h] BYREF

  if ( !a1 || !a3 || *a3 && !a4 )
    return 87LL;
  if ( (unsigned int)(a2 - 1) > 1 )
  {
    if ( a2 != 3 )
      return 87LL;
    v11 = a1[1];
    Src = *a1;
    v14 = v11;
  }
  else
  {
    v5 = a1[1];
    Src = *a1;
    v14 = v5;
    v6 = a2 - 1;
    if ( !v6 )
    {
      v7 = 4;
      v8 = (char *)&Src + 12;
      v9 = 4LL;
      goto LABEL_8;
    }
    v12 = v6 - 1;
    if ( !v12 )
    {
      v8 = (char *)&v14;
      goto LABEL_13;
    }
    if ( v12 != 1 )
      return 87LL;
  }
  v8 = (char *)&v14 + 8;
LABEL_13:
  v9 = 8LL;
  v7 = 8;
LABEL_8:
  if ( *a3 < v7 )
  {
    *a3 = v7;
    return 122LL;
  }
  else
  {
    memcpy_0(a4, v8, v9);
    result = 0LL;
    *a3 = v7;
  }
  return result;
}
