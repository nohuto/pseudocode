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
 *     ?GetCompositeAppFrameWindow@CoreWindowProp@@SAPEAUtagWND@@PEBU2@@Z
 *     __security_check_cookie
 */

__int64 __fastcall CoreWindowProp::IsCompositeAppOrSelfDisabled(const struct tagWND *a1)
{
  const struct tagWND *v1; // rdi
  __int64 v2; // rax
  __int64 v3; // rax
  struct tagWND *CompositeAppFrameWindow; // rsi
  unsigned int v5; // ebx
  __int64 v7; // rax
  __int64 UserSessionState; // rax
  __int64 v9; // r15
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rcx
  tagObjLock **v17; // r15
  int v18; // r12d
  __int64 Prop; // rbp
  __int64 v20[2]; // [rsp+20h] [rbp-68h] BYREF
  char v21; // [rsp+30h] [rbp-58h]
  __int128 v22; // [rsp+38h] [rbp-50h] BYREF
  char v23; // [rsp+48h] [rbp-40h]
  char v24; // [rsp+50h] [rbp-38h]

  v1 = a1;
  if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 8) == 0 )
  {
    if ( (*((_DWORD *)a1 + 95) & 0x40000000) != 0 )
    {
      a1 = (const struct tagWND *)*((_QWORD *)a1 + 3);
      v7 = 0LL;
      if ( a1 )
      {
        v7 = *((_QWORD *)a1 + 14);
      }
      if ( *((_QWORD *)v1 + 13) == v7 )
      {
        v20[0] = 0LL;
        CWindowProp::GetProp<CInputQueueProp>((__int64)v1, v20);
        if ( *(_DWORD *)(v20[0] + 32) )
        {
          v1 = *(const struct tagWND **)(v20[0] + 40);
        }
        else
        {
          v1 = 0LL;
        }
      }
    }
    if ( v1 )
    {
      while ( 1 )
      {
        a1 = (const struct tagWND *)*((_QWORD *)v1 + 13);
        if ( !a1 )
        {
          break;
        }
        v2 = *((_QWORD *)v1 + 3);
        if ( v2 )
        {
          v3 = *(_QWORD *)(v2 + 8);
          if ( v3 )
          {
            if ( a1 == *(const struct tagWND **)(v3 + 24) )
            {
              goto LABEL_9;
            }
          }
        }
        v1 = (const struct tagWND *)*((_QWORD *)v1 + 13);
      }
    }
    else
    {
LABEL_9:
      CompositeAppFrameWindow = v1;
      if ( v1 )
      {
        v5 = 1;
        if ( (*((_DWORD *)v1 + 95) & 0x1000) == 0 )
        {
          goto LABEL_20;
        }
        UserSessionState = W32GetUserSessionState(a1);
        v9 = *((_QWORD *)v1 + 18);
        v20[0] = *(unsigned __int16 *)(UserSessionState + 43454);
        v11 = W32GetUserSessionState(v10);
        v21 = 0;
        v23 = 0;
        v20[1] = v11 + 43560;
        v22 = 0LL;
        v24 = 0;
        v14 = *(unsigned int *)(PsGetCurrentThreadWin32Thread(v13, v12) + 24);
        LOBYTE(v14) = v14 & 0xC;
        if ( (_BYTE)v14 == 4 )
        {
          v24 = 1;
          v15 = W32GetUserSessionState(v14);
          v16 = 0LL;
          if ( v9 != v15 + 43656 )
          {
            v16 = v9;
          }
          *(_QWORD *)&v22 = v16;
          if ( !v23 )
          {
            v17 = (tagObjLock **)&v22;
            v18 = 0;
            do
            {
              if ( *v17 )
              {
                tagObjLock::LockExclusive(*v17);
              }
              ++v18;
              ++v17;
            }
            while ( !v18 );
            v23 = 1;
          }
        }
        Prop = RealGetProp(*((_QWORD *)v1 + 18), v20[0], 1LL);
        if ( v23 && v24 )
        {
          if ( (_QWORD)v22 )
          {
            tagObjLock::UnLockExclusive((tagObjLock *)v22);
          }
          v23 = 0;
        }
        if ( !Prop
          || !*(_DWORD *)(Prop + 28)
          || (CompositeAppFrameWindow = CoreWindowProp::GetCompositeAppFrameWindow(v1)) != 0LL )
        {
LABEL_20:
          if ( (*(_BYTE *)(*((_QWORD *)CompositeAppFrameWindow + 5) + 31LL) & 8) != 0 )
          {
            return v5;
          }
        }
      }
    }
    return 0;
  }
  return 1LL;
}
