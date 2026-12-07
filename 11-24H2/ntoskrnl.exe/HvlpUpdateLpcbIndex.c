/*
 * XREFs of HvlpUpdateLpcbIndex
 * Callers:
 *     HvlStartBootLogicalProcessors
 * Callees:
 *     HvcallInitiateHypercall
 *     HvlpAcquireHypercallPage
 *     HvlpReleaseHypercallPage
 */

__int64 __fastcall HvlpUpdateLpcbIndex(__int64 a1, int a2)
{
  int v2; // ebx
  __int64 result; // rax
  _QWORD *v6; // rax
  __int64 v7; // rdx
  __int16 v8; // bx
  __int128 v9; // [rsp+20h] [rbp-48h] BYREF
  __int64 v10; // [rsp+30h] [rbp-38h]
  __int64 v11; // [rsp+38h] [rbp-30h]
  __int128 v12; // [rsp+40h] [rbp-28h]

  v2 = *(_DWORD *)(a1 + 4);
  result = 0LL;
  v12 = 0LL;
  if ( v2 != a2 )
  {
    LODWORD(v12) = a2;
    v9 = 0LL;
    v10 = 0LL;
    LODWORD(v11) = 0;
    v6 = HvlpAcquireHypercallPage((__int64)&v9, 1, 0LL, 40LL);
    v7 = v11;
    *(_OWORD *)(v6 + 1) = v12;
    *(_DWORD *)v6 = v2;
    *(_OWORD *)(v6 + 3) = 0LL;
    *((_DWORD *)v6 + 1) = 2;
    v8 = HvcallInitiateHypercall(121LL, v7, 0LL);
    HvlpReleaseHypercallPage((unsigned int *)&v9);
    result = v8 != 0 ? 0xC0000001 : 0;
    if ( !v8 )
    {
      *(_DWORD *)(a1 + 4) = a2;
    }
  }
  return result;
}
