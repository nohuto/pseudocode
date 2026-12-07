/*
 * XREFs of ?IsCompositionInputWindowForHitTest@@YA_NPEAUtagWND@@@Z
 * Callers:
 *     ?RestoreLogicalPoint@@YAXPEAUtagWND@@PEAUtagPOINT@@PEAUtagDCE_WINDOW_HIT_TEST_ARGS@@@Z
 *     ?xxxDCEWindowHitTestIndirect@@YAPEAUHWND__@@PEAUtagWND@@UtagPOINT@@_NPEAUtagDCE_WINDOW_HIT_TEST_ARGS@@@Z
 *     ?xxxScanSysQueue@@YA?AW4_SCANSYSQUEUERESULT@@PEAUtagTHREADINFO@@PEAUtagMSG@@PEAUtagWND@@IIKKPEAPEAUtagQMSG@@@Z
 * Callees:
 *     ?GET_USERCRIT_DISPOSITION@@YA?AW4tagUserCritDisposition@@XZ
 *     __security_check_cookie
 */

bool __fastcall IsCompositionInputWindowForHitTest(struct tagWND *a1, __int64 a2)
{
  struct tagWND *v2; // rbx
  struct tagWND *v3; // rax
  int v4; // eax
  int v6; // edi
  __int64 v7; // rax
  __int64 v8; // rsi
  __int64 v9; // r14
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rcx
  tagObjLock **v18; // rsi
  __int64 v19; // rbx
  __int64 UserSessionState; // rax
  __int64 v21; // rsi
  __int64 v22; // r15
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // rax
  __int64 v30; // rcx
  int v31; // r14d
  tagObjLock **v32; // rsi
  __int64 Prop; // rsi
  __int128 v34; // [rsp+30h] [rbp-30h] BYREF
  char v35; // [rsp+40h] [rbp-20h]
  char v36; // [rsp+48h] [rbp-18h]

  v2 = a1;
  v3 = a1;
  if ( a1 )
  {
    while ( 1 )
    {
      a2 = *((_QWORD *)v3 + 13);
      if ( !a2 )
      {
        break;
      }
      a1 = (struct tagWND *)*((_QWORD *)v3 + 3);
      if ( a1 )
      {
        a1 = (struct tagWND *)*((_QWORD *)a1 + 1);
        if ( a1 )
        {
          if ( a2 == *((_QWORD *)a1 + 3) )
          {
            goto LABEL_5;
          }
        }
      }
      v3 = (struct tagWND *)*((_QWORD *)v3 + 13);
    }
  }
  else
  {
LABEL_5:
    if ( v3 )
    {
      a1 = (struct tagWND *)*((_QWORD *)v3 + 5);
      if ( *((char *)a1 + 233) < 0 )
      {
        return 1;
      }
    }
  }
  v4 = *((_DWORD *)v2 + 95);
  if ( (v4 & 0x40000000) == 0 )
  {
    return 0;
  }
  v6 = 0;
  if ( (v4 & 0x1000) != 0 )
  {
    UserSessionState = W32GetUserSessionState(a1, a2);
    v21 = *((_QWORD *)v2 + 18);
    v22 = *(unsigned __int16 *)(UserSessionState + 43454);
    v35 = 0;
    W32GetUserSessionState(v24, v23);
    v34 = 0LL;
    v36 = 0;
    if ( (unsigned int)GET_USERCRIT_DISPOSITION(v26, v25) == 1 )
    {
      v36 = 1;
      v29 = W32GetUserSessionState(v28, v27);
      v30 = 0LL;
      if ( v21 != v29 + 43656 )
      {
        v30 = v21;
      }
      *(_QWORD *)&v34 = v30;
      v31 = 0;
      v32 = (tagObjLock **)&v34;
      do
      {
        if ( *v32 )
        {
          tagObjLock::LockExclusive(*v32);
        }
        ++v31;
        ++v32;
      }
      while ( !v31 );
      v35 = 1;
    }
    Prop = RealGetProp(*((_QWORD *)v2 + 18), v22, 1LL);
    if ( v35 && v36 )
    {
      a1 = (struct tagWND *)v34;
      if ( (_QWORD)v34 )
      {
        tagObjLock::UnLockExclusive((tagObjLock *)v34);
      }
      v35 = 0;
    }
    if ( Prop && *(_DWORD *)(Prop + 28) )
    {
      return 1;
    }
  }
  if ( (*((_DWORD *)v2 + 95) & 0x1000) != 0 )
  {
    return 0;
  }
  v7 = W32GetUserSessionState(a1, a2);
  v8 = *((_QWORD *)v2 + 18);
  v9 = *(unsigned __int16 *)(v7 + 43456);
  W32GetUserSessionState(v11, v10);
  v35 = 0;
  v34 = 0LL;
  v36 = 0;
  if ( (unsigned int)GET_USERCRIT_DISPOSITION(v13, v12) == 1 )
  {
    v36 = 1;
    v16 = W32GetUserSessionState(v15, v14);
    v17 = 0LL;
    if ( v8 != v16 + 43656 )
    {
      v17 = v8;
    }
    *(_QWORD *)&v34 = v17;
    if ( !v35 )
    {
      v18 = (tagObjLock **)&v34;
      do
      {
        if ( *v18 )
        {
          tagObjLock::LockExclusive(*v18);
        }
        ++v6;
        ++v18;
      }
      while ( !v6 );
      v35 = 1;
    }
  }
  v19 = RealGetProp(*((_QWORD *)v2 + 18), v9, 1LL);
  if ( v35 && v36 )
  {
    if ( (_QWORD)v34 )
    {
      tagObjLock::UnLockExclusive((tagObjLock *)v34);
    }
    v35 = 0;
  }
  if ( !v19 )
  {
    return 1;
  }
  return (*(_DWORD *)(v19 + 52) & 2) == 0;
}
