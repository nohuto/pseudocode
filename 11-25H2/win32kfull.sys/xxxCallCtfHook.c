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

__int64 __fastcall xxxCallCtfHook(__int64 a1, __int64 a2, __int64 a3, __int128 *a4)
{
  __int64 v4; // rdi
  unsigned int v5; // ebx
  int v8; // r13d
  unsigned int v9; // r14d
  __int16 v10; // r12
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rcx
  _QWORD *CurrentThreadWin32Thread; // rax
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rsi
  __int64 *v19; // rax
  __int64 v20; // rcx
  __int64 v21; // rdx
  int v22; // edi
  int v23; // edi
  __int64 v24; // rax
  int v27; // edi
  __int64 UserSessionState; // rax
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // r8
  _KTHREAD *v32; // rcx
  __int64 v33; // rax
  __int64 v34; // [rsp+40h] [rbp-78h] BYREF
  __int64 v35[3]; // [rsp+48h] [rbp-70h] BYREF
  int v36; // [rsp+60h] [rbp-58h]
  int v37; // [rsp+64h] [rbp-54h]

  v4 = (int)a1;
  v5 = 0;
  v8 = a2;
  v9 = (unsigned __int16)a2 | ((unsigned __int16)a1 << 16);
  LODWORD(v34) = 0;
  v10 = 0;
  if ( *(_QWORD *)(W32GetUserSessionState(a1, a2) + 21056) )
  {
    v14 = *(_QWORD *)(W32GetUserSessionState(v12, v11) + 21056);
    if ( *(_QWORD *)(v14 + 856) )
    {
      CurrentThreadWin32Thread = (_QWORD *)PsGetCurrentThreadWin32Thread(v14, v13);
      v18 = CurrentThreadWin32Thread ? *CurrentThreadWin32Thread : 0LL;
      if ( v18 != *(_QWORD *)(W32GetUserSessionState(v17, v16) + 19840)
        && (_InterlockedCompareExchange((volatile signed __int32 *)(v18 + 536), 0, 0) & 0x1000000D) == 0 )
      {
        if ( *(_QWORD *)(v18 + 496) )
        {
          v19 = *(__int64 **)(v18 + 512);
          v20 = *v19;
          v21 = (unsigned int)(*(_DWORD *)(v18 + 728) | *(_DWORD *)(*v19 + 16));
          if ( ((*(_WORD *)(v18 + 728) | *(_WORD *)(*v19 + 16)) & 0x400) == 0
            || (v32 = *(_KTHREAD **)v18,
                v37 = 0,
                v35[0] = (unsigned int)PsGetThreadId(v32),
                v36 = v8,
                v35[2] = a3,
                v35[1] = (__int64)a4,
                !(unsigned int)xxxCallHook(0LL, v4, (__int64)v35, 9)) )
          {
            v22 = v4 - 2;
            if ( v22 )
            {
              v23 = v22 - 1;
              if ( v23 )
              {
                v27 = v23 - 2;
                if ( v27 )
                {
                  if ( v27 != 2 )
                  {
                    return v5;
                  }
                  UserSessionState = W32GetUserSessionState(v20, v21);
                  return (unsigned int)fnHkINLPMOUSEHOOKSTRUCTEX(
                                         v9,
                                         a3,
                                         a4,
                                         0LL,
                                         *(_QWORD *)(*(_QWORD *)(UserSessionState + 21056) + 856LL),
                                         (int *)&v34);
                }
                else
                {
                  v33 = W32GetUserSessionState(v20, v21);
                  if ( v8 == 5 )
                  {
                    return (unsigned int)fnHkINLPCBTACTIVATESTRUCT(
                                           v9,
                                           a3,
                                           a4,
                                           0LL,
                                           *(_QWORD *)(*(_QWORD *)(v33 + 21056) + 856LL));
                  }
                  else
                  {
                    return (unsigned int)fnHkINDWORD(
                                           v9,
                                           a3,
                                           (__int64)a4,
                                           0LL,
                                           *(_QWORD *)(*(_QWORD *)(v33 + 21056) + 856LL),
                                           &v34);
                  }
                }
              }
              else
              {
                v24 = W32GetUserSessionState(v20, v21);
                return (unsigned int)fnHkINLPMSG(
                                       (_DWORD *)v9,
                                       a3,
                                       a4,
                                       0LL,
                                       *(_QWORD *)(*(_QWORD *)(v24 + 21056) + 856LL),
                                       0,
                                       &v34);
              }
            }
            else
            {
              v31 = *((_QWORD *)PtiCurrent() + 60);
              if ( v31 )
              {
                v10 = InternalMapVirtualKeyEx((unsigned int)a3, 0LL, *(_QWORD *)(*(_QWORD *)(v31 + 48) + 32LL));
              }
              if ( a3 == 231 && !(_BYTE)v10 && (v10 & 0x8000) == 0 )
              {
                v30 = (*(unsigned __int16 *)(v18 + 930) << 16) | 0xE7u;
                a3 = (int)v30;
              }
              W32GetUserSessionState(v30, v29);
              return (unsigned int)fnHkINLPCHARHOOKSTRUCT(v9, a3, a4);
            }
          }
        }
      }
    }
  }
  return 0LL;
}
