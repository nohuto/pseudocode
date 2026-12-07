/*
 * XREFs of ?CitpProcessEnsureProgData@@YAPEAU_CIT_PROG_DATA@@PEAUtagPROCESSINFO@@@Z
 * Callers:
 *     ?CitpInteractionSummaryEnsure@@YAPEAU_CIT_INTERACTION_SUMMARY@@PEAU_CIT_IMPACT_CONTEXT@@PEAU_CIT_PROCESS@@G@Z
 *     ?CitpSetForegroundProcess@@YAXPEAU_CIT_IMPACT_CONTEXT@@IPEAUtagPROCESSINFO@@PEAUtagWND@@@Z
 * Callees:
 *     ?CitpGetProgDataFromProcessContext@@YAPEAU_CIT_PROG_DATA@@PEAU_CIT_PROCESS@@@Z
 *     ?CitpProcessEnsureContext@@YAPEAU_CIT_PROCESS@@PEAUtagPROCESSINFO@@@Z
 *     ?CitpProcessInfoIsValid@@YA_NPEAU_CIT_PROCESS@@@Z
 *     ?CitpProgDataEnsure@@YAPEAU_CIT_PROG_DATA@@PEAU_CIT_IMPACT_CONTEXT@@PEBU_CIT_PROGRAM_ID@@@Z
 */

struct _CIT_PROG_DATA *__fastcall CitpProcessEnsureProgData(struct _CIT_PROCESS **a1, __int64 a2, __int64 a3)
{
  struct _CIT_PROG_DATA *ProgDataFromProcessContext; // rbx
  __int64 v5; // rdx
  struct _CIT_IMPACT_CONTEXT *v6; // rsi
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // rdx
  struct _CIT_PROCESS *v10; // rcx
  __int64 v11; // r8
  struct _CIT_PROCESS *v12; // rax
  struct _CIT_PROCESS *v13; // rdi
  struct _CIT_PROG_DATA *v14; // rax
  int v16; // [rsp+38h] [rbp+10h]

  ProgDataFromProcessContext = 0LL;
  v5 = *(_QWORD *)(W32GetUserSessionState(a1, a2, a3) + 20088);
  v6 = *(struct _CIT_IMPACT_CONTEXT **)(v5 + 32);
  if ( *(_BYTE *)(*(_QWORD *)(W32GetUserSessionState(v7, v5, v8) + 20088) + 25LL) )
  {
    if ( !CitpProcessInfoIsValid(a1[115])
      || (ProgDataFromProcessContext = CitpGetProgDataFromProcessContext(v10, v9, v11)) == 0LL )
    {
      v12 = CitpProcessEnsureContext((struct tagPROCESSINFO *)a1);
      v13 = v12;
      if ( v12 )
      {
        if ( *((_QWORD *)v12 + 6) )
        {
          v14 = CitpProgDataEnsure(v6, (struct _CIT_PROCESS *)((char *)v12 + 48));
          ProgDataFromProcessContext = v14;
          if ( v14 )
          {
            LOWORD(v16) = -21845 * (((__int64)v14 - *(_QWORD *)v6) >> 5);
            HIWORD(v16) = *((_WORD *)v14 + 16);
            *((_DWORD *)v13 + 10) = v16;
          }
        }
      }
    }
  }
  return ProgDataFromProcessContext;
}
