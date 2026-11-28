/*
 * XREFs of FlQuerySubInterface @ 0x14019A580
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall FlQuerySubInterface(__int64 a1)
{
  __int64 v1; // rdx
  _OWORD *v3; // rax

  v1 = *(_QWORD *)(*(_QWORD *)a1 + 72LL);
  if ( *(_DWORD *)(a1 + 16) >= 0x20u )
  {
    v3 = *(_OWORD **)(a1 + 8);
    *v3 = *(_OWORD *)(v1 + 1128);
    v3[1] = *(_OWORD *)(v1 + 1144);
    return 0LL;
  }
  else
  {
    *(_DWORD *)(a1 + 16) = 32;
    return 3221225507LL;
  }
}
