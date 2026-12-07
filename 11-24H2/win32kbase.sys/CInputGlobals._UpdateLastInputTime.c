/*
 * XREFs of ?_UpdateLastInputTime@CInputGlobals@@AEAAX_KW4_LINP_SOURCE@@@Z
 * Callers:
 *     ?UpdateInputGlobals@CInputGlobals@@QEAA_N_KW4_LINP_SOURCE@@GKK@Z
 *     ?UpdateLastInputTime@CInputGlobals@@QEAAX_KW4_LINP_SOURCE@@@Z
 * Callees:
 *     EtwTraceDisplayTimeoutReset
 */

void __fastcall CInputGlobals::_UpdateLastInputTime(__int64 *a1, __int64 a2, __int64 a3)
{
  int v4; // ebx
  int v6; // ebx
  int v7; // ebx
  __int64 v8; // rax
  int v9; // ebx
  int v10; // ebx
  int v11; // ebx
  int v12; // ebx

  v4 = a3;
  EtwTraceDisplayTimeoutReset(a1[1], a2, a3);
  a1[1] = a2;
  if ( v4 <= 11 )
  {
    if ( v4 == 11 )
    {
      goto LABEL_5;
    }
    v9 = v4 - 1;
    if ( !v9 )
    {
      goto LABEL_5;
    }
    v10 = v9 - 2;
    if ( !v10 )
    {
      goto LABEL_5;
    }
    v11 = v10 - 1;
    if ( !v11 )
    {
      goto LABEL_5;
    }
    v12 = v11 - 1;
    if ( !v12 || v12 == 4 )
    {
      goto LABEL_5;
    }
  }
  else
  {
    v6 = v4 - 13;
    if ( !v6 || (v7 = v6 - 1) == 0 || (unsigned int)(v7 - 2) <= 1 )
    {
LABEL_5:
      v8 = a1[9];
      a1[10] = v8;
      a1[9] = v8 + 1;
      a1[2] = a2;
    }
  }
}
