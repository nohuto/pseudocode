/*
 * XREFs of CitProcessCallout
 * Callers:
 *     DestroyProcessInfo
 *     xxxInitProcessInfo
 * Callees:
 *     ?CitIsEnabled@@YAEXZ
 *     ?CitpCleanup@@YAXXZ
 *     ?CitpClearDelegation@@YAXPEAU_CIT_PROCESS@@@Z
 *     ?CitpContextFlush@@YAJPEAU_CIT_IMPACT_CONTEXT@@I@Z
 *     ?CitpContextUserLogon@@YAJPEAU_CIT_IMPACT_CONTEXT@@PEBU_LUID@@@Z
 *     ?CitpGetInteractiveUserLUID@@YA?AU_LUID@@XZ
 *     ?CitpInitialize@@YAJPEBG@Z
 *     ?CitpProcessInfoCleanup@@YAXPEAU_CIT_PROCESS@@@Z
 *     ?CitpProcessInfoIsValid@@YA_NPEAU_CIT_PROCESS@@@Z
 *     ?CitpSetForegroundProcess@@YAXPEAU_CIT_IMPACT_CONTEXT@@IPEAUtagPROCESSINFO@@PEAUtagWND@@@Z
 *     GreDeleteFastMutex
 */

void __fastcall CitProcessCallout(__int64 a1, __int64 a2)
{
  char v2; // bl
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rsi
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rbx
  struct _CIT_PROCESS *v13; // rbx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // r8
  BOOLEAN IsStateSeparationEnabled; // al
  const WCHAR *v26; // rcx
  __int64 v27; // rdx
  __int64 v28; // r8
  __int64 v29; // rbp
  struct _LUID v30; // r8
  struct _LUID v31; // r9
  struct _LUID InteractiveUserLUID; // [rsp+50h] [rbp+18h] BYREF

  v2 = a2;
  v6 = *(_QWORD *)(W32GetUserSessionState(a1, a2) + 20088);
  if ( v2 )
  {
    *(_QWORD *)(a1 + 920) = 52976LL;
    if ( *(_QWORD *)(W32GetUserSessionState(v5, v4) + 37560) )
    {
      v8 = *(_QWORD *)(W32GetUserSessionState(v8, v7) + 37560);
      if ( !*(_QWORD *)(v8 + 376) && !*(_BYTE *)v6 )
      {
        IsStateSeparationEnabled = RtlIsStateSeparationEnabled();
        v26 = L"\\Registry\\Machine\\OSDATA\\Software\\Microsoft\\Windows NT\\CurrentVersion\\AppCompatFlags\\CIT";
        if ( !IsStateSeparationEnabled )
        {
          v26 = L"\\Registry\\Machine\\Software\\Microsoft\\Windows NT\\CurrentVersion\\AppCompatFlags\\CIT";
        }
        CitpInitialize(
          v26,
          (__int64)L"\\Registry\\Machine\\Software\\Microsoft\\Windows NT\\CurrentVersion\\AppCompatFlags\\CIT");
      }
    }
    if ( CitIsEnabled(v8, v7, v9) )
    {
      v12 = *(_QWORD *)(v6 + 32);
      if ( !*(_QWORD *)(v12 + 96) )
      {
        InteractiveUserLUID = CitpGetInteractiveUserLUID(v11, v10);
        if ( InteractiveUserLUID )
        {
          CitpContextUserLogon(
            (struct _CIT_IMPACT_CONTEXT *)v12,
            &InteractiveUserLUID,
            *(_QWORD *)&v30,
            *(_QWORD *)&v31);
        }
      }
    }
  }
  else
  {
    v13 = *(struct _CIT_PROCESS **)(a1 + 920);
    if ( CitpProcessInfoIsValid(v13) )
    {
      if ( CitIsEnabled(v15, v14, v16) )
      {
        v29 = *(_QWORD *)(v6 + 32);
        if ( a1 == *(_QWORD *)(v29 + 120) )
        {
          CitpSetForegroundProcess(
            *(struct _CIT_IMPACT_CONTEXT **)(v6 + 32),
            (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24,
            0LL,
            0LL);
        }
        if ( a1 == *(_QWORD *)(v29 + 128) )
        {
          *(_QWORD *)(v29 + 128) = 0LL;
        }
        CitpClearDelegation(v13);
      }
      CitpProcessInfoCleanup(v13, v27, v28);
      GreDeleteFastMutex((char *)v13);
    }
    *(_QWORD *)(a1 + 920) = 52977LL;
    if ( *(_QWORD *)(W32GetUserSessionState(v15, v14) + 37560) )
    {
      v20 = *(_QWORD *)(W32GetUserSessionState(v18, v17) + 37560);
      if ( !*(_QWORD *)(v20 + 376) )
      {
        if ( CitIsEnabled(v20, v19, v21) )
        {
          CitpContextFlush(
            *(struct _CIT_IMPACT_CONTEXT **)(v6 + 32),
            (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24,
            v24);
        }
        CitpCleanup(v23, v22);
      }
    }
  }
}
