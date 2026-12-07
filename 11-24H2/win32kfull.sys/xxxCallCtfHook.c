/*
 * XREFs of xxxCallCtfHook
 * Callers:
 *     ?xxxDestroyWindow_Prologue@@YAHPEAUtagWND@@PEAUtagTHREADINFO@@PEAHPEA_N@Z
 *     ?xxxScanSysQueue@@YA?AW4_SCANSYSQUEUERESULT@@PEAUtagTHREADINFO@@PEAUtagMSG@@PEAUtagWND@@IIKKPEAPEAUtagQMSG@@@Z
 *     xxxRealInternalGetMessage
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?xxxCallHook@@YAHH_K_JH@Z
 *     __security_check_cookie
 *     fnHkINDWORD
 *     fnHkINLPCBTACTIVATESTRUCT
 *     fnHkINLPCHARHOOKSTRUCT
 *     fnHkINLPMOUSEHOOKSTRUCTEX
 *     fnHkINLPMSG
 */

__int64 __fastcall xxxCallCtfHook(__int64 a1, int a2, __int64 a3, __int128 *a4)
{
  unsigned __int64 v4; // rdi
  unsigned int v5; // ebx
  unsigned int v9; // r14d
  __int16 v10; // r12
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rcx
  _QWORD *CurrentThreadWin32Thread; // rax
  __int64 v15; // rcx
  __int64 v16; // rsi
  __int64 *v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rdx
  int v20; // edi
  int v21; // edi
  __int64 v22; // rax
  int v25; // edi
  __int64 UserSessionState; // rax
  __int64 v27; // rcx
  __int64 v28; // r8
  _KTHREAD *v29; // rcx
  __int64 v30; // rax
  __int64 v31; // [rsp+40h] [rbp-78h] BYREF
  __int64 v32[3]; // [rsp+48h] [rbp-70h] BYREF
  int v33; // [rsp+60h] [rbp-58h]
  int v34; // [rsp+64h] [rbp-54h]

  v4 = (int)a1;
  v5 = 0;
  v9 = (unsigned __int16)a2 | ((unsigned __int16)a1 << 16);
  LODWORD(v31) = 0;
  v10 = 0;
  if ( *(_QWORD *)(W32GetUserSessionState(a1) + 21056) )
  {
    v13 = *(_QWORD *)(W32GetUserSessionState(v11) + 21056);
    if ( *(_QWORD *)(v13 + 856) )
    {
      CurrentThreadWin32Thread = (_QWORD *)PsGetCurrentThreadWin32Thread(v13, v12);
      v16 = CurrentThreadWin32Thread ? *CurrentThreadWin32Thread : 0LL;
      if ( v16 != *(_QWORD *)(W32GetUserSessionState(v15) + 19840)
        && (_InterlockedCompareExchange((volatile signed __int32 *)(v16 + 536), 0, 0) & 0x1000000D) == 0 )
      {
        if ( *(_QWORD *)(v16 + 496) )
        {
          v17 = *(__int64 **)(v16 + 512);
          v18 = *v17;
          v19 = (unsigned int)(*(_DWORD *)(v16 + 728) | *(_DWORD *)(*v17 + 16));
          if ( ((*(_WORD *)(v16 + 728) | *(_WORD *)(*v17 + 16)) & 0x400) == 0
            || (v29 = *(_KTHREAD **)v16,
                v34 = 0,
                v32[0] = (unsigned int)PsGetThreadId(v29),
                v33 = a2,
                v32[2] = a3,
                v32[1] = (__int64)a4,
                !(unsigned int)xxxCallHook(0, v4, (__int64)v32, 9)) )
          {
            v20 = v4 - 2;
            if ( v20 )
            {
              v21 = v20 - 1;
              if ( v21 )
              {
                v25 = v21 - 2;
                if ( v25 )
                {
                  if ( v25 != 2 )
                  {
                    return v5;
                  }
                  UserSessionState = W32GetUserSessionState(v18);
                  return (unsigned int)fnHkINLPMOUSEHOOKSTRUCTEX(
                                         v9,
                                         a3,
                                         a4,
                                         0LL,
                                         *(_QWORD *)(*(_QWORD *)(UserSessionState + 21056) + 856LL),
                                         (int *)&v31);
                }
                else
                {
                  v30 = W32GetUserSessionState(v18);
                  if ( a2 == 5 )
                  {
                    return (unsigned int)fnHkINLPCBTACTIVATESTRUCT(
                                           v9,
                                           a3,
                                           a4,
                                           0LL,
                                           *(_QWORD *)(*(_QWORD *)(v30 + 21056) + 856LL));
                  }
                  else
                  {
                    return (unsigned int)fnHkINDWORD(
                                           v9,
                                           a3,
                                           (__int64)a4,
                                           0LL,
                                           *(_QWORD *)(*(_QWORD *)(v30 + 21056) + 856LL),
                                           &v31);
                  }
                }
              }
              else
              {
                v22 = W32GetUserSessionState(v18);
                return (unsigned int)fnHkINLPMSG(
                                       (_DWORD *)v9,
                                       a3,
                                       a4,
                                       0LL,
                                       *(_QWORD *)(*(_QWORD *)(v22 + 21056) + 856LL),
                                       0,
                                       &v31);
              }
            }
            else
            {
              v28 = *((_QWORD *)PtiCurrent(v18, v19) + 60);
              if ( v28 )
              {
                v10 = InternalMapVirtualKeyEx((unsigned int)a3, 0LL, *(_QWORD *)(*(_QWORD *)(v28 + 48) + 32LL));
              }
              if ( a3 == 231 && !(_BYTE)v10 && (v10 & 0x8000) == 0 )
              {
                v27 = (*(unsigned __int16 *)(v16 + 930) << 16) | 0xE7u;
                a3 = (int)v27;
              }
              W32GetUserSessionState(v27);
              return (unsigned int)fnHkINLPCHARHOOKSTRUCT(v9, a3, a4);
            }
          }
        }
      }
    }
  }
  return 0LL;
}
