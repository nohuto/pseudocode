/*
 * XREFs of ApiSetEditionKeepMachineUp
 * Callers:
 *     ?UpdateInputGlobals@CInputGlobals@@QEAA_N_KW4_LINP_SOURCE@@GKK@Z
 * Callees:
 *     _guard_dispatch_icall
 *     EditionKeepMachineUp
 */

__int64 __fastcall ApiSetEditionKeepMachineUp(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // edi
  unsigned int v5; // esi
  unsigned int v6; // ebp
  unsigned int v7; // r14d
  unsigned int v8; // ebx
  int (*v9)(void); // rax

  v4 = a4;
  v5 = a3;
  v6 = a2;
  v7 = a1;
  v8 = 0;
  v9 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(a1, a2, a3, a4) + 48) + 4384LL);
  if ( v9 && v9() >= 0 )
  {
    return (unsigned int)EditionKeepMachineUp(v7, v6, v5, v4);
  }
  return v8;
}
