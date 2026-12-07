/*
 * XREFs of PATHOBJ_bMoveTo
 * Callers:
 *     <none>
 * Callees:
 *     ??$read@U_POINTFIX@@@?$umptr_r@U_POINTL@@@@QEBA_NPEAU_POINTFIX@@_K_J@Z
 */

BOOL __stdcall PATHOBJ_bMoveTo(PATHOBJ *ppo, POINTFIX ptfx)
{
  PATHOBJ v2; // rsi
  BOOL v3; // ebx
  BOOL v4; // edi
  __int64 v5; // rax
  _QWORD v7[3]; // [rsp+20h] [rbp-20h] BYREF
  __int16 v8; // [rsp+38h] [rbp-8h]
  __int64 v9; // [rsp+60h] [rbp+20h] BYREF
  POINTFIX v10; // [rsp+68h] [rbp+28h] BYREF

  v10 = ptfx;
  v2 = ppo[1];
  v3 = 0;
  v7[0] = &v10;
  v7[2] = 0LL;
  v8 = 0;
  v4 = 1;
  v7[1] = 1LL;
  if ( v2 )
  {
    v9 = 0LL;
    umptr_r<_POINTL>::read<_POINTFIX>((__int64)v7, &v9, 1uLL);
    if ( v8 )
    {
      return 0;
    }
    v5 = v9;
    *(_DWORD *)(*(_QWORD *)&v2 + 72LL) |= 5u;
    *(_QWORD *)(*(_QWORD *)&v2 + 64LL) = v5;
    return v4;
  }
  return v3;
}
