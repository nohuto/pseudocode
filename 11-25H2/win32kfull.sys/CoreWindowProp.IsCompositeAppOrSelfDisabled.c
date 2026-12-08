/*
 * XREFs of ?IsCompositeAppOrSelfDisabled@CoreWindowProp@@SAHPEBUtagWND@@@Z
 * Callers:
 *     ?xxxDCEWindowHitTestIndirect@@YAPEAUHWND__@@PEAUtagWND@@UtagPOINT@@_NPEAUtagDCE_WINDOW_HIT_TEST_ARGS@@@Z
 *     ?xxxPointerActivateInternal@@YAXPEAUtagWND@@F_KPEBUtagPOINTEREVENTINT@@H@Z
 *     ?xxxScanSysQueue@@YA?AW4_SCANSYSQUEUERESULT@@PEAUtagTHREADINFO@@PEAUtagMSG@@PEAUtagWND@@IIKKPEAPEAUtagQMSG@@@Z
 *     ?xxxTargetingHitTest@@YAPEAUHWND__@@PEAUtagWND@@UtagPOINT@@1PEAUtagPNTRWINDOWHITTTESTARGS@@PEAHUtagRECT@@KW4tagTARGETING_PROPERTY@@@Z
 *     ?xxxWindowHitTest2@@YAPEAUHWND__@@PEAUtagWND@@UtagPOINT@@PEAHW4WindowHitTestOption@@@Z
 *     EditionIsCompositeAppOrSelfDisabled
 * Callees:
 *     ??$GetProp@VCInputQueueProp@@@CWindowProp@@SAHPEBUtagWND@@PEAPEAVCInputQueueProp@@@Z
 *     ?GET_USERCRIT_DISPOSITION@@YA?AW4tagUserCritDisposition@@XZ
 *     ?GetCompositeAppFrameWindow@CoreWindowProp@@SAPEAUtagWND@@PEBU2@@Z
 *     __security_check_cookie
 */

__int64 __fastcall CoreWindowProp::IsCompositeAppOrSelfDisabled(const struct tagWND *a1, __int64 a2)
{
  const struct tagWND *v2; // rdi
  __int64 v3; // rax
  __int64 v4; // rax
  struct tagWND *CompositeAppFrameWindow; // rsi
  unsigned int v6; // ebx
  __int64 v8; // rax
  __int64 UserSessionState; // rax
  __int64 v10; // r15
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rcx
  tagObjLock **v18; // r15
  int v19; // r12d
  __int64 v20; // rdx
  __int64 Prop; // rbp
  __int64 v22[2]; // [rsp+20h] [rbp-68h] BYREF
  char v23; // [rsp+30h] [rbp-58h]
  __int128 v24; // [rsp+38h] [rbp-50h] BYREF
  char v25; // [rsp+48h] [rbp-40h]
  char v26; // [rsp+50h] [rbp-38h]

  v2 = a1;
  if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 8) == 0 )
  {
    if ( (*((_DWORD *)a1 + 95) & 0x40000000) != 0 )
    {
      a1 = (const struct tagWND *)*((_QWORD *)a1 + 3);
      v8 = 0LL;
      if ( a1 )
      {
        v8 = *((_QWORD *)a1 + 14);
      }
      if ( *((_QWORD *)v2 + 13) == v8 )
      {
        v22[0] = 0LL;
        CWindowProp::GetProp<CInputQueueProp>((__int64)v2, v22);
        if ( *(_DWORD *)(v22[0] + 32) )
        {
          v2 = *(const struct tagWND **)(v22[0] + 40);
        }
        else
        {
          v2 = 0LL;
        }
      }
    }
    if ( v2 )
    {
      while ( 1 )
      {
        a1 = (const struct tagWND *)*((_QWORD *)v2 + 13);
        if ( !a1 )
        {
          break;
        }
        v3 = *((_QWORD *)v2 + 3);
        if ( v3 )
        {
          v4 = *(_QWORD *)(v3 + 8);
          if ( v4 )
          {
            if ( a1 == *(const struct tagWND **)(v4 + 24) )
            {
              goto LABEL_9;
            }
          }
        }
        v2 = (const struct tagWND *)*((_QWORD *)v2 + 13);
      }
    }
    else
    {
LABEL_9:
      CompositeAppFrameWindow = v2;
      if ( v2 )
      {
        v6 = 1;
        if ( (*((_DWORD *)v2 + 95) & 0x1000) == 0 )
        {
          goto LABEL_20;
        }
        UserSessionState = W32GetUserSessionState(a1, a2);
        v10 = *((_QWORD *)v2 + 18);
        v22[0] = *(unsigned __int16 *)(UserSessionState + 43454);
        v13 = W32GetUserSessionState(v12, v11);
        v23 = 0;
        v25 = 0;
        v22[1] = v13 + 43560;
        v24 = 0LL;
        v26 = 0;
        if ( (unsigned int)GET_USERCRIT_DISPOSITION() == 1 )
        {
          v26 = 1;
          v16 = W32GetUserSessionState(v15, v14);
          v17 = 0LL;
          if ( v10 != v16 + 43656 )
          {
            v17 = v10;
          }
          *(_QWORD *)&v24 = v17;
          if ( !v25 )
          {
            v18 = (tagObjLock **)&v24;
            v19 = 0;
            do
            {
              if ( *v18 )
              {
                tagObjLock::LockExclusive(*v18);
              }
              ++v19;
              ++v18;
            }
            while ( !v19 );
            v25 = 1;
          }
        }
        Prop = RealGetProp(*((_QWORD *)v2 + 18), v22[0], 1LL);
        if ( v25 && v26 )
        {
          if ( (_QWORD)v24 )
          {
            tagObjLock::UnLockExclusive((tagObjLock *)v24);
          }
          v25 = 0;
        }
        if ( !Prop
          || !*(_DWORD *)(Prop + 28)
          || (CompositeAppFrameWindow = CoreWindowProp::GetCompositeAppFrameWindow(v2, v20)) != 0LL )
        {
LABEL_20:
          if ( (*(_BYTE *)(*((_QWORD *)CompositeAppFrameWindow + 5) + 31LL) & 8) != 0 )
          {
            return v6;
          }
        }
      }
    }
    return 0;
  }
  return 1LL;
}
