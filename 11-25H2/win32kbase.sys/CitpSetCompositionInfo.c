/*
 * XREFs of ?CitpSetCompositionInfo@@YAJPEAT_CIT_SI_INFOFLAGS@@PEAT_CIT_SI_INFO@@@Z
 * Callers:
 *     CitSetInfo
 * Callees:
 *     ??0CLockProcessByPid@@QEAA@PEAXW4LockProcessOptions@@_K@Z
 *     ?CitpInteractionSummaryEnsure@@YAPEAU_CIT_INTERACTION_SUMMARY@@PEAU_CIT_IMPACT_CONTEXT@@PEAU_CIT_PROCESS@@G@Z
 *     ?CitpLogFailureWorker@@YAXJPEBDI@Z
 *     ?CitpProcessEnsureContext@@YAPEAU_CIT_PROCESS@@PEAUtagPROCESSINFO@@@Z
 *     ?CitpStatIncrement@@YAXPEAGG@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     UserIsCurrentProcessDwm
 */

__int64 __fastcall CitpSetCompositionInfo(union _CIT_SI_INFOFLAGS *a1, union _CIT_SI_INFO *a2, __int64 a3)
{
  __int64 v5; // r8
  struct _CIT_IMPACT_CONTEXT *v6; // r12
  __int64 v7; // rdx
  __int64 v8; // rcx
  const char *v9; // rdx
  __int64 v11; // r14
  __int64 v12; // r15
  unsigned __int16 i; // di
  __int16 v14; // ax
  __int64 ProcessWin32Process; // rax
  struct _CIT_PROCESS ****v16; // rbx
  struct _CIT_INTERACTION_SUMMARY *v17; // rax
  struct _CIT_INTERACTION_SUMMARY *v18; // r9
  __int128 v19; // [rsp+28h] [rbp-80h]
  __int64 v20; // [rsp+38h] [rbp-70h]
  _BYTE v21[8]; // [rsp+40h] [rbp-68h] BYREF
  int v22; // [rsp+48h] [rbp-60h]
  char v23; // [rsp+54h] [rbp-54h]
  PVOID Object; // [rsp+58h] [rbp-50h]
  HANDLE Handle; // [rsp+60h] [rbp-48h]
  __int64 v26; // [rsp+70h] [rbp-38h]

  v5 = *(_QWORD *)(W32GetUserSessionState(a1, a2, a3) + 20088);
  v6 = *(struct _CIT_IMPACT_CONTEXT **)(v5 + 32);
  if ( !UserIsCurrentProcessDwm(v8, v7, v5) )
  {
    return 3221225506LL;
  }
  v11 = *(_QWORD *)a2;
  v12 = *((unsigned __int16 *)a1 + 1);
  for ( i = 0; i < (unsigned __int16)v12; ++i )
  {
    if ( (unsigned __int64)(24 * v12 - 1) > 0xFFFE )
    {
      CitpLogFailureWorker(3221225473LL, v9);
      return 3221225473LL;
    }
    if ( (v11 & 3) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
    v19 = *(_OWORD *)(v11 + 24LL * i);
    v20 = *(_QWORD *)(v11 + 24LL * i + 16);
    if ( (_QWORD)v19 )
    {
      CLockProcessByPid::CLockProcessByPid((__int64)v21, (int)v20, 3, *((__int64 *)&v19 + 1));
      if ( v22 >= 0 )
      {
        v14 = -1;
        if ( HIDWORD(v20) <= 0xFFFF )
        {
          v14 = WORD2(v20);
        }
        WORD3(v19) = v14;
        PsUpdateComponentPower((__int64)Object, 7LL, v19);
        if ( Object )
        {
          ProcessWin32Process = PsGetProcessWin32Process((__int64)Object);
          v16 = (struct _CIT_PROCESS ****)ProcessWin32Process;
          if ( ProcessWin32Process )
          {
            v16 = (struct _CIT_PROCESS ****)(-(__int64)(*(_QWORD *)ProcessWin32Process != 0LL) & ProcessWin32Process);
          }
        }
        else
        {
          v16 = 0LL;
        }
        if ( v16 )
        {
          if ( CitpProcessEnsureContext((struct tagPROCESSINFO *)v16) )
          {
            v17 = CitpInteractionSummaryEnsure(v6, v16[115], 4LL);
            v18 = v17;
            if ( v17 )
            {
              if ( (_WORD)v19 )
              {
                CitpStatIncrement((unsigned __int16 *)v17 + 54, 1);
              }
              if ( WORD1(v19) )
              {
                CitpStatIncrement((unsigned __int16 *)v18 + 55, 1);
              }
              if ( WORD2(v19) )
              {
                CitpStatIncrement((unsigned __int16 *)v18 + 56, 1);
              }
            }
          }
        }
      }
      if ( Object )
      {
        if ( (v23 & 8) != 0 )
        {
          *((_QWORD *)PtiCurrent() + 48) = v26;
        }
        ObfDereferenceObject(Object);
        Object = 0LL;
        if ( Handle )
        {
          ZwClose(Handle);
        }
      }
    }
  }
  return 0LL;
}
