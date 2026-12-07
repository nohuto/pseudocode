/*
 * XREFs of ApiSetEditionDoPointerDPITransforms
 * Callers:
 *     ?UpdatePointerInfoTarget@CTouchProcessor@@QEAAH_KUtagINPUTDEST@@HHPEAUtagPOINT@@2@Z
 * Callees:
 *     _guard_dispatch_icall
 *     EditionDoPointerDPITransforms
 */

__int64 __fastcall ApiSetEditionDoPointerDPITransforms(_OWORD *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v7; // r9
  __int64 (*v8)(void); // rax
  __int64 result; // rax
  __int128 v10; // xmm1
  __int128 v11; // xmm0
  __int128 v12; // xmm1
  __int128 v13; // xmm0
  __int128 v14; // xmm1
  _OWORD v15[7]; // [rsp+20h] [rbp-78h] BYREF

  v7 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(a1, a2, a3, a4) + 48);
  v8 = *(__int64 (**)(void))(v7 + 6400);
  if ( v8 )
  {
    result = v8();
  }
  else
  {
    result = 3221225659LL;
  }
  if ( (int)result >= 0 )
  {
    v10 = a1[1];
    v15[0] = *a1;
    v15[2] = a1[2];
    v11 = a1[4];
    v15[1] = v10;
    v12 = a1[3];
    v15[4] = v11;
    v13 = a1[6];
    v15[3] = v12;
    v14 = a1[5];
    v15[6] = v13;
    v15[5] = v14;
    return (__int64)EditionDoPointerDPITransforms(v15, a2, a3, v7);
  }
  return result;
}
