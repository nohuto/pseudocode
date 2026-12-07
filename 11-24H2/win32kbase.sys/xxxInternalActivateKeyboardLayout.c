/*
 * XREFs of xxxInternalActivateKeyboardLayout
 * Callers:
 *     ?xxxInternalUnloadKeyboardLayout@@YA_NPEAUtagWINDOWSTATION@@PEAUtagKL@@I@Z
 *     ?xxxLoadKeyboardLayoutEx@@YAPEAUHKL__@@PEAUtagWINDOWSTATION@@PEAXPEAU1@IIPEAUtagKBDTABLE_MULT_INTERNAL@@PEBGII@Z
 *     xxxActivateKeyboardLayout
 * Callees:
 *     ??0?$Win32HMThreadLock@UtagKL@@@@QEAA@PEAUtagTHREADINFO@@PEAUtagKL@@@Z
 *     ??1?$Win32HMThreadLock@UtagKL@@@@QEAA@XZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ApiSetEditionImmActivateLayout
 *     ApiSetEditionImmActivateThreadsLayout
 *     ApiSetEditionNotifyShellLanguageHook
 *     ApiSetEditionSendIMENotification
 *     HMAssignmentLock
 *     IsKeyboardDelegationTarget
 *     xxxChangeForegroundKeyboardTable
 *     xxxWindowEvent
 */

__int64 __fastcall xxxInternalActivateKeyboardLayout(__int64 a1, __int64 a2, unsigned int a3, __int64 a4)
{
  unsigned int v7; // r12d
  __int64 v8; // rdx
  __int64 v9; // rcx
  struct tagTHREADINFO *v10; // rbx
  __int64 v11; // r15
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 UserSessionState; // rax
  __int64 v17; // r8
  __int64 v18; // r9
  __int64 v19; // rsi
  bool v20; // zf
  __int64 i; // rsi
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // rdx
  __int64 v25; // r9
  __int64 v26; // rax
  __int64 v28; // [rsp+30h] [rbp-88h]
  _QWORD v29[2]; // [rsp+50h] [rbp-68h] BYREF
  _QWORD v30[2]; // [rsp+60h] [rbp-58h] BYREF
  _QWORD v31[2]; // [rsp+70h] [rbp-48h] BYREF
  _QWORD v32[2]; // [rsp+80h] [rbp-38h] BYREF

  v7 = a3 & 0x100;
  v10 = PtiCurrent();
  v11 = *((_QWORD *)v10 + 60);
  if ( v11 )
  {
    v9 = *(_QWORD *)(v11 + 40);
    v28 = v9;
  }
  else
  {
    v11 = 0LL;
    v28 = 0LL;
  }
  if ( (a3 & 0x40000000) != 0 )
  {
    *(_DWORD *)(W32GetUserSessionState(v9, v8) + 15200) = (a3 >> 15) & 2;
  }
  if ( v7 || a2 != *((_QWORD *)v10 + 60) )
  {
    *(_WORD *)(a2 + 74) = 0;
    Win32HMThreadLock<tagKL>::Win32HMThreadLock<tagKL>(v32, (__int64)v10, v11);
    if ( (_InterlockedCompareExchange((volatile signed __int32 *)v10 + 134, 0, 0) & 8) != 0 )
    {
      v29[0] = (char *)v10 + 480;
      v29[1] = a2;
      HMAssignmentLock((__int64)v29, 0LL);
      v15 = *(unsigned __int16 *)(a2 + 72);
      *(_WORD *)(*((_QWORD *)v10 + 66) + 152LL) = v15;
    }
    else
    {
      UserSessionState = W32GetUserSessionState(v13, v12);
      if ( v7 )
      {
        v19 = *((_QWORD *)v10 + 58);
        if ( (**(_DWORD **)(UserSessionState + 21056) & 4) != 0 )
        {
          v20 = (unsigned int)ApiSetEditionImmActivateThreadsLayout(*(_QWORD *)(v19 + 336), v14, a2, v18) == 0;
        }
        else
        {
          v15 = 0LL;
          for ( i = *(_QWORD *)(v19 + 336); i; i = *(_QWORD *)(i + 712) )
          {
            v14 = i + 480;
            if ( *(_QWORD *)(i + 480) != a2
              && (_InterlockedCompareExchange((volatile signed __int32 *)(i + 536), 0, 0) & 1) == 0 )
            {
              v30[0] = i + 480;
              v30[1] = a2;
              HMAssignmentLock((__int64)v30, 0LL);
              *(_WORD *)(*(_QWORD *)(i + 528) + 152LL) = *(_WORD *)(a2 + 72);
              *(_QWORD *)(*(_QWORD *)(i + 528) + 144LL) = *(_QWORD *)(a2 + 40);
              v15 = 1LL;
            }
          }
          v20 = (_DWORD)v15 == 0;
        }
        if ( v20 )
        {
          goto LABEL_44;
        }
      }
      else
      {
        if ( (**(_DWORD **)(UserSessionState + 21056) & 4) != 0 )
        {
          ApiSetEditionImmActivateLayout((__int64)v10, a2, v17, v18);
        }
        else
        {
          v31[0] = (char *)v10 + 480;
          v31[1] = a2;
          HMAssignmentLock((__int64)v31, 0LL);
        }
        if ( (_InterlockedCompareExchange((volatile signed __int32 *)v10 + 134, 0, 0) & 1) == 0 )
        {
          *(_WORD *)(*((_QWORD *)v10 + 66) + 152LL) = *(_WORD *)(a2 + 72);
          v15 = *(_QWORD *)(a2 + 40);
          *(_QWORD *)(*((_QWORD *)v10 + 66) + 144LL) = v15;
        }
      }
    }
    if ( *(_QWORD *)(W32GetUserSessionState(v15, v14) + 20080)
      && (v22 = *(_QWORD *)(W32GetUserSessionState(v23, v22) + 20080), *(_QWORD *)(v22 + 464) == *((_QWORD *)v10 + 58))
      || IsKeyboardDelegationTarget(v10, v22) )
    {
      xxxChangeForegroundKeyboardTable((struct tagKL *)v11, (struct tagKL *)a2, 2u);
      xxxWindowEvent(2147483649LL, 0LL, *(unsigned int *)(a2 + 40), 0LL, 0);
      ApiSetEditionNotifyShellLanguageHook((__int64)v10, *(_QWORD *)(a2 + 40), 1LL, v25);
    }
    else if ( !a1 )
    {
      xxxChangeForegroundKeyboardTable((struct tagKL *)v11, (struct tagKL *)a2, 2u);
    }
    v26 = *((_QWORD *)v10 + 59);
    if ( v26 )
    {
      v24 = *(_QWORD *)(v26 + 136);
      if ( v24 )
      {
        goto LABEL_38;
      }
      v24 = *(_QWORD *)(v26 + 144);
      if ( !v24 )
      {
        v24 = a4;
      }
      if ( v24 )
      {
LABEL_38:
        ApiSetEditionSendIMENotification((__int64)v10, v24, 81LL, *(unsigned int *)(a2 + 68), *(_QWORD *)(a2 + 40));
      }
    }
    if ( *((_QWORD *)v10 + 104)
      && (_InterlockedCompareExchange((volatile signed __int32 *)v10 + 134, 0, 0) & 8) == 0
      && ((*(_WORD *)(a2 + 42) & 0xF000) == 0xE000
       || (**(_DWORD **)(W32GetUserSessionState(57344LL, v24) + 21056) & 4) != 0) )
    {
      ApiSetEditionSendIMENotification((__int64)v10, *((_QWORD *)v10 + 104), 647LL, 31LL, v7);
    }
LABEL_44:
    Win32HMThreadLock<tagKL>::~Win32HMThreadLock<tagKL>(v32);
  }
  return v28;
}
