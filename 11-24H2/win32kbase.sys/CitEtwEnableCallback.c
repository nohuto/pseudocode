/*
 * XREFs of ?CitEtwEnableCallback@@YAXPEBU_GUID@@_K@Z
 * Callers:
 *     ?W32kEtwEnableCallbackWorker@@YAXPEBU_GUID@@K_K@Z
 *     _lambda_32f3cb84696a90cec3124b3263005914_::operator()
 * Callees:
 *     ?CitIsEnabled@@YAEXZ
 *     ?CitpContextFlush@@YAJPEAU_CIT_IMPACT_CONTEXT@@I@Z
 *     ?CitpContextReinitialize@@YAXPEAU_CIT_IMPACT_CONTEXT@@I@Z
 *     ?CitpInteractionSummariesFlush@@YAXPEAU_CIT_IMPACT_CONTEXT@@_N@Z
 *     ?CitpResetTracking@@YAJXZ
 *     ?CitpSetForegroundProcess@@YAXPEAU_CIT_IMPACT_CONTEXT@@IPEAUtagPROCESSINFO@@PEAUtagWND@@@Z
 *     __security_check_cookie
 */

void __fastcall CitEtwEnableCallback(const struct _GUID *a1, __int64 a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rbx
  __int64 v7; // r8
  int v8; // esi
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // r8
  ULONG64 v12; // rdi
  __int64 v13; // r8
  __int128 v14; // [rsp+20h] [rbp-28h]

  v6 = *(_QWORD *)(W32GetUserSessionState(a1, a2) + 20088);
  if ( v6 && *(_BYTE *)v6 && !*(_BYTE *)(v6 + 1) && a2 == 2048 && a1 )
  {
    v14 = (__int128)*a1;
    v8 = (unsigned __int16)WORD2(*(_QWORD *)&a1->Data1);
    WORD2(v14) = 0;
    LODWORD(v14) = 0;
    v9 = v14 - *(_QWORD *)&CitControlGuid.Data1;
    if ( (_QWORD)v14 == *(_QWORD *)&CitControlGuid.Data1 )
    {
      v9 = *((_QWORD *)&v14 + 1) - *(_QWORD *)CitControlGuid.Data4;
    }
    if ( !v9 && CitIsEnabled(v5, v4, v7) )
    {
      v12 = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
      switch ( v8 )
      {
        case 1:
          CitpContextFlush(*(struct _CIT_IMPACT_CONTEXT **)(v6 + 32), (unsigned int)v12, v11);
          break;
        case 2:
          CitpSetForegroundProcess(*(struct _CIT_IMPACT_CONTEXT **)(v6 + 32), (unsigned int)v12, 0LL, 0LL);
          CitpContextReinitialize(*(struct _CIT_IMPACT_CONTEXT **)(v6 + 32), v12, v13);
          break;
        case 12:
          CitpResetTracking(0xFFFFF78000000004uLL, v10);
          break;
        case 13:
          CitpInteractionSummariesFlush(*(struct _CIT_IMPACT_CONTEXT **)(v6 + 32), 0, v11);
          break;
      }
    }
  }
}
