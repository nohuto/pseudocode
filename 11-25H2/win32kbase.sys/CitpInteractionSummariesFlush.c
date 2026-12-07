/*
 * XREFs of ?CitpInteractionSummariesFlush@@YAXPEAU_CIT_IMPACT_CONTEXT@@_N@Z
 * Callers:
 *     ?CitEtwEnableCallback@@YAXPEBU_GUID@@_K@Z
 *     ?CitpContextCleanup@@YAXPEAU_CIT_IMPACT_CONTEXT@@@Z
 *     ?CitpContextFlush@@YAJPEAU_CIT_IMPACT_CONTEXT@@I@Z
 *     ?CitpInteractionSummariesCheckPeriodAndFlush@@YAXPEAU_CIT_IMPACT_CONTEXT@@I@Z
 * Callees:
 *     ?CitpInteractionSummaryStartTracking@@YAXPEAU_CIT_IMPACT_CONTEXT@@PEAU_CIT_INTERACTION_SUMMARY@@@Z
 *     ?CitpInteractionSummaryStopTracking@@YAXPEAU_CIT_INTERACTION_SUMMARY@@I@Z
 */

void __fastcall CitpInteractionSummariesFlush(struct _CIT_IMPACT_CONTEXT *a1, char a2, __int64 a3)
{
  struct _CIT_INTERACTION_SUMMARY **v5; // r15
  ULONG64 v6; // rsi
  int v7; // r14d
  struct _CIT_INTERACTION_SUMMARY *v8; // rbx
  struct _CIT_INTERACTION_SUMMARY **v9; // rax
  struct _CIT_INTERACTION_SUMMARY *v10; // rdx
  __int64 v11; // rax
  struct _CIT_INTERACTION_SUMMARY *v12; // [rsp+20h] [rbp-10h] BYREF
  struct _CIT_INTERACTION_SUMMARY **v13; // [rsp+28h] [rbp-8h]

  v5 = (struct _CIT_INTERACTION_SUMMARY **)((char *)a1 + 264);
  v13 = &v12;
  v6 = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
  v7 = 0;
  v12 = (struct _CIT_INTERACTION_SUMMARY *)&v12;
  while ( 1 )
  {
    v8 = *v5;
    if ( *v5 == (struct _CIT_INTERACTION_SUMMARY *)v5 )
    {
      break;
    }
    CitpInteractionSummaryStopTracking(*v5, (unsigned int)v6, a3);
    ++v7;
    if ( !a2 && (*((_BYTE *)v8 + 119) || *((_BYTE *)v8 + 127)) )
    {
      v9 = v13;
      if ( *v13 != (struct _CIT_INTERACTION_SUMMARY *)&v12 )
      {
LABEL_15:
        __fastfail(3u);
      }
      *((_QWORD *)v8 + 1) = v13;
      *(_QWORD *)v8 = &v12;
      *v9 = v8;
      v13 = (struct _CIT_INTERACTION_SUMMARY **)v8;
    }
  }
  if ( v7 )
  {
    ++*((_DWORD *)a1 + 73);
  }
  *((_DWORD *)a1 + 72) = v6;
  *((_QWORD *)a1 + 35) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  while ( 1 )
  {
    v10 = v12;
    if ( v12 == (struct _CIT_INTERACTION_SUMMARY *)&v12 )
    {
      break;
    }
    if ( *((struct _CIT_INTERACTION_SUMMARY ***)v12 + 1) != &v12 )
    {
      goto LABEL_15;
    }
    v11 = *(_QWORD *)v12;
    if ( *(struct _CIT_INTERACTION_SUMMARY **)(*(_QWORD *)v12 + 8LL) != v12 )
    {
      goto LABEL_15;
    }
    v12 = *(struct _CIT_INTERACTION_SUMMARY **)v12;
    *(_QWORD *)(v11 + 8) = &v12;
    *((_QWORD *)v10 + 1) = v10;
    *(_QWORD *)v10 = v10;
    CitpInteractionSummaryStartTracking(a1, v10);
  }
}
