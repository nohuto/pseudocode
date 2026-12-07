/*
 * XREFs of SepConstructAntiTamperBaselinePolicy
 * Callers:
 *     SeConstructAntiTamperPolicy
 * Callees:
 *     ExAllocatePool2
 *     ObFastDereferenceObject
 *     PsReferencePrimaryToken
 *     SepDuplicateAntiTamperPolicy
 */

__int64 __fastcall SepConstructAntiTamperBaselinePolicy(__int64 a1, _QWORD *a2)
{
  _DWORD *v2; // rbx
  int v5; // edi
  _QWORD *v6; // rax
  ULONG_PTR v7; // rsi
  __int64 v8; // rcx
  _DWORD *v9; // rcx
  _DWORD *Pool2; // rax
  _DWORD *v12; // [rsp+48h] [rbp+10h] BYREF

  *a2 = 0LL;
  v2 = 0LL;
  v12 = 0LL;
  v5 = 0;
  v6 = PsReferencePrimaryToken((PEPROCESS)a1);
  v7 = (ULONG_PTR)v6;
  if ( !v6 )
  {
    return 0LL;
  }
  v8 = v6[184];
  if ( !v8 || (v9 = *(_DWORD **)(v8 + 48)) == 0LL )
  {
    ObFastDereferenceObject((signed __int64 *)(a1 + 584), (ULONG_PTR)v6, 1953261124LL);
    return 0LL;
  }
  if ( (v9[9] & 4) != 0 )
  {
    v5 = SepDuplicateAntiTamperPolicy((__int64)v9, &v12);
    if ( v5 >= 0 )
    {
      v2 = v12;
    }
  }
  else if ( (*v9 & 1) != 0 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x40uLL, 'PAeS');
    v2 = Pool2;
    if ( Pool2 )
    {
      *Pool2 |= 1u;
    }
    else
    {
      v5 = -1073741670;
    }
  }
  ObFastDereferenceObject((signed __int64 *)(a1 + 584), v7, 1953261124LL);
  if ( v5 >= 0 )
  {
    *a2 = v2;
  }
  return (unsigned int)v5;
}
