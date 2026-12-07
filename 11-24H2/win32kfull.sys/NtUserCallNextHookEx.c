/*
 * XREFs of NtUserCallNextHookEx
 * Callers:
 *     <none>
 * Callees:
 *     ?NtUserfnHkINLPCBTACTIVATESTRUCT@@YA_JK_KPEAUtagCBTACTIVATESTRUCT@@@Z
 *     ?NtUserfnHkINLPCBTCREATESTRUCT@@YA_JI_KREAUtagCBT_CREATEWNDW@@H@Z
 *     ?NtUserfnHkINLPDEBUGHOOKSTRUCT@@YA_JK_KPEAUtagDEBUGHOOKINFO@@@Z
 *     ?NtUserfnHkINLPKBDLLHOOKSTRUCT@@YA_JK_KPEAUtagKBDLLHOOKSTRUCT@@@Z
 *     ?NtUserfnHkINLPMOUSEHOOKSTRUCTEX@@YA_JK_KPEAUtagMOUSEHOOKSTRUCTEX@@@Z
 *     ?NtUserfnHkINLPMSG@@YA_JHK_KREAUtagMSG@@@Z
 *     ?NtUserfnHkINLPMSLLHOOKSTRUCT@@YA_JK_KPEAUtagMSLLHOOKSTRUCT@@@Z
 *     ?NtUserfnHkINLPRECT@@YA_JK_KPEAUtagRECT@@@Z
 *     ?xxxCallNextHookEx@@YA_JH_K_J@Z
 */

__int64 __fastcall NtUserCallNextHookEx(unsigned int a1, __int64 a2, struct tagDEBUGHOOKINFO *a3, int a4)
{
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v11; // rdx
  __int64 v12; // rbx
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 *v15; // rax
  __int64 v16; // rax
  int v18; // ecx
  int v19; // ecx
  int v20; // ecx
  struct tagRECT *v21; // r8
  __int64 v22; // rdx
  unsigned int v23; // ecx

  EnterCrit(0LL, 0LL);
  CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(v9, v8);
  v12 = 0LL;
  if ( CurrentThreadWin32Thread )
  {
    v13 = *CurrentThreadWin32Thread;
  }
  else
  {
    v13 = 0LL;
  }
  v14 = *(_QWORD *)(v13 + 736);
  if ( v14 )
  {
    v14 = *(unsigned int *)(v14 + 48);
    if ( (int)v14 > 7 )
    {
      v18 = v14 - 9;
      if ( !v18 )
      {
        v16 = NtUserfnHkINLPDEBUGHOOKSTRUCT(a1, a2, a3);
        goto LABEL_10;
      }
      v19 = v18 - 1;
      if ( !v19 )
      {
        v21 = (struct tagRECT *)a3;
        v22 = a2;
        if ( a1 != 5 )
        {
          goto LABEL_33;
        }
        v23 = 5;
        goto LABEL_35;
      }
      v20 = v19 - 1;
      if ( v20 )
      {
        v14 = (unsigned int)(v20 - 2);
        if ( (_DWORD)v14 )
        {
          if ( (_DWORD)v14 != 1 )
          {
            goto LABEL_11;
          }
          v16 = NtUserfnHkINLPMSLLHOOKSTRUCT(a1, a2, (struct tagMSLLHOOKSTRUCT *)a3);
        }
        else
        {
          v16 = NtUserfnHkINLPKBDLLHOOKSTRUCT(a1, a2, (struct tagKBDLLHOOKSTRUCT *)a3);
        }
        goto LABEL_10;
      }
    }
    else
    {
      switch ( (_DWORD)v14 )
      {
        case 7:
          goto LABEL_23;
        case 3:
LABEL_7:
          v15 = (__int64 *)PsGetCurrentThreadWin32Thread(v14, v11);
          if ( v15 )
          {
            v12 = *v15;
          }
          v16 = NtUserfnHkINLPMSG(*(unsigned int *)(*(_QWORD *)(v12 + 736) + 48LL), a1, a2, (struct tagMSG *volatile)a3);
          goto LABEL_10;
        case 5:
          if ( a1 )
          {
            switch ( a1 )
            {
              case 3u:
                v16 = NtUserfnHkINLPCBTCREATESTRUCT(3u, a2, (struct tagCBT_CREATEWNDW *volatile)a3, a4);
                goto LABEL_10;
              case 5u:
                v16 = NtUserfnHkINLPCBTACTIVATESTRUCT(5LL, a2, (struct tagCBTACTIVATESTRUCT *)a3);
                goto LABEL_10;
              case 6u:
LABEL_23:
                v16 = NtUserfnHkINLPMOUSEHOOKSTRUCTEX(a1, a2, (struct tagMOUSEHOOKSTRUCTEX *)a3);
LABEL_10:
                v12 = v16;
                goto LABEL_11;
            }
            goto LABEL_32;
          }
          v21 = (struct tagRECT *)a3;
          v22 = a2;
          v23 = 0;
LABEL_35:
          v16 = NtUserfnHkINLPRECT(v23, v22, v21);
          goto LABEL_10;
        case 0xFFFFFFFF:
          goto LABEL_7;
      }
      if ( (_DWORD)v14 != 2 )
      {
        if ( (_DWORD)v14 != 6 )
        {
          goto LABEL_11;
        }
        goto LABEL_7;
      }
    }
LABEL_32:
    v21 = (struct tagRECT *)a3;
    v22 = a2;
LABEL_33:
    v16 = xxxCallNextHookEx(a1, v22, (unsigned int *)v21);
    goto LABEL_10;
  }
LABEL_11:
  UserSessionSwitchLeaveCrit(v14, v11);
  return v12;
}
