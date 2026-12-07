/*
 * XREFs of ?bSetStockObject@@YAHPEAXHH@Z
 * Callers:
 *     bInitBMOBJ
 *     bInitBrush
 *     bInitBRUSHOBJ
 *     bInitICM
 *     bInitPALOBJ
 * Callees:
 *     HmgModifyHandleType
 */

__int64 __fastcall bSetStockObject(unsigned __int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // ebx
  __int64 v5; // rbp
  int v6; // esi
  __int64 SessionState; // rax
  __int64 v9; // rdx
  __int64 v10; // r8
  unsigned __int64 v11; // r10
  __int64 v12; // r9
  __int64 v13; // rcx

  v4 = 0;
  v5 = (int)a2;
  v6 = a3;
  if ( a1 )
  {
    SessionState = W32GetSessionState(a1, a2, a3, a4);
    v11 = a1 | 0x800000;
    v12 = *(_QWORD *)(SessionState + 88);
    if ( v6 )
    {
      *(_QWORD *)(*(_QWORD *)(v12 + 3016) + 8 * v5) = v11;
      v13 = *(_QWORD *)(v12 + 3016);
    }
    else
    {
      *(_QWORD *)(*(_QWORD *)(v12 + 3008) + 8 * v5) = v11;
      v13 = *(_QWORD *)(v12 + 3008);
    }
    HmgModifyHandleType(*(_QWORD *)(v13 + 8 * v5), v9, v10, v12);
  }
  LOBYTE(v4) = a1 != 0;
  return v4;
}
