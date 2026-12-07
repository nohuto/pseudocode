/*
 * XREFs of ApiSetEditionxxxSystemParametersInfoWorker
 * Callers:
 *     xxxSystemParametersInfo
 * Callees:
 *     _guard_dispatch_icall
 *     EditionxxxSystemParametersInfoWorker
 */

__int64 __fastcall ApiSetEditionxxxSystemParametersInfoWorker(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // edi
  unsigned int v6; // ebp
  unsigned int v7; // r14d
  unsigned int v8; // ebx
  int (*v9)(void); // rax

  v4 = a4;
  v6 = a2;
  v7 = a1;
  v8 = 0;
  v9 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(a1, a2, a3, a4) + 48) + 3160LL);
  if ( v9 && v9() >= 0 )
  {
    return (unsigned int)EditionxxxSystemParametersInfoWorker(v7, v6, a3, v4);
  }
  return v8;
}
