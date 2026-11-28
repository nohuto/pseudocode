/*
 * XREFs of FllQuerySubInterface @ 0x1401B6840
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall FllQuerySubInterface(__int64 *a1)
{
  __int64 result; // rax
  __int64 v2; // rax
  _OWORD *v3; // rcx
  __int128 v4; // xmm1

  if ( *((_DWORD *)a1 + 4) >= 0x20u )
  {
    v2 = *a1;
    v3 = (_OWORD *)a1[1];
    *v3 = *(_OWORD *)(v2 + 1128);
    v4 = *(_OWORD *)(v2 + 1144);
    result = 0LL;
    v3[1] = v4;
  }
  else
  {
    *((_DWORD *)a1 + 4) = 32;
    return 3221225507LL;
  }
  return result;
}
