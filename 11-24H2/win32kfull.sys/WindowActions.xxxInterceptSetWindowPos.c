/*
 * XREFs of ?xxxInterceptSetWindowPos@WindowActions@@YAXPEAUtagSMWP@@@Z
 * Callers:
 *     xxxEndDeferWindowPosEx
 * Callees:
 *     ??$Win32HM_LockIntoThread@$0A@@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     Feature_2766342457__private_IsEnabledDeviceUsageNoInline
 *     HMValidateHandleNoSecure
 *     memset_0
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_DD
 *     WPP_RECORDER_AND_TRACE_SF_q
 *     xxxSendTransformableMessageTimeout
 */

void __fastcall WindowActions::xxxInterceptSetWindowPos(WindowActions *this, struct tagSMWP *a2)
{
  char v2; // si
  int v4; // ebx
  __int64 v5; // rdx
  int v6; // r12d
  int v7; // r12d
  __int64 v8; // r14
  int v9; // r12d
  __int64 v10; // rax
  __int64 v11; // r13
  char v12; // di
  __int64 v13; // rbx
  __int64 UserSessionState; // rax
  WPP_TRACE_CONTROL_BLOCK *v15; // rcx
  char v16; // di
  char v17; // bl
  __int64 v18; // rax
  int v19; // eax
  __int64 v20; // rax
  char v21; // di
  char v22; // bl
  __int64 v23; // rax
  int v24; // eax
  char v25; // di
  char v26; // bl
  __int64 v27; // rax
  int v28; // eax
  char v29; // di
  char v30; // bl
  __int64 v31; // rax
  int v32; // r8d
  char v33; // di
  char v34; // bl
  __int64 v35; // rax
  char v36; // di
  char v37; // bl
  __int64 v38; // rax
  __int64 v39; // rax
  char v40; // di
  char v41; // bl
  __int64 v42; // rax
  char v43; // di
  int v44; // ebx
  __int64 v45; // rax
  int v46; // eax
  __int64 *v47; // rbx
  int v48; // edi
  struct tagTHREADINFO *v49; // rax
  __int64 v50; // rdx
  __int64 v51; // [rsp+48h] [rbp-69h]
  __int64 v52; // [rsp+50h] [rbp-61h]
  int v53; // [rsp+58h] [rbp-59h]
  int v54; // [rsp+5Ch] [rbp-55h]
  ULONG_PTR BugCheckParameter3[3]; // [rsp+60h] [rbp-51h] BYREF
  ULONG_PTR v56; // [rsp+78h] [rbp-39h] BYREF
  int v57; // [rsp+80h] [rbp-31h]
  int v58; // [rsp+84h] [rbp-2Dh]
  int v59; // [rsp+88h] [rbp-29h]
  int v60; // [rsp+8Ch] [rbp-25h]
  int v61; // [rsp+90h] [rbp-21h]
  __int64 v62; // [rsp+98h] [rbp-19h]
  int v63; // [rsp+C8h] [rbp+17h]
  int v64; // [rsp+CCh] [rbp+1Bh]

  v2 = 0;
  v4 = 0;
  if ( (unsigned int)Feature_2766342457__private_IsEnabledDeviceUsageNoInline() )
  {
    v7 = *((_DWORD *)this + 6);
    *((_DWORD *)this + 6) = v7 | 4;
    v6 = v7 & 4;
  }
  else
  {
    v6 = 0;
  }
  v8 = *((_QWORD *)this + 5);
  v54 = v6;
  if ( *((int *)this + 7) > 0 )
  {
    v9 = 0;
    do
    {
      LOBYTE(v5) = 1;
      v10 = HMValidateHandleNoSecure(*(_QWORD *)v8, v5);
      v11 = v10;
      if ( v10 && (*(_DWORD *)(v8 + 32) & 0x1000000) == 0 && (*(_DWORD *)(v10 + 384) & 0x10) != 0 )
      {
        *(_QWORD *)v8 = 0LL;
        v53 = v4 + 1;
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
          && WPP_GLOBAL_Control->Level >= 5u )
        {
          v2 = 1;
        }
        if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
          || (v12 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
        {
          v12 = 0;
        }
        if ( v2 || v12 )
        {
          v13 = *(_QWORD *)v10;
          UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control);
          WPP_RECORDER_AND_TRACE_SF_q(
            WPP_GLOBAL_Control->Logger,
            v2,
            v12,
            *(void **)(UserSessionState + 56744),
            5u,
            4u,
            0x25u,
            (GUID *)&WPP_43b2a778fcf035e22d3079f1bd7bfa84_Traceguids,
            v13);
        }
        memset_0(&v56, 0, 0x60uLL);
        if ( (*(_DWORD *)(v8 + 32) & 0x10) != 0 )
        {
          v2 = 0;
        }
        else
        {
          LODWORD(v56) = 16;
          v15 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
            || WPP_GLOBAL_Control->Level < 5u )
          {
            v2 = 0;
            v16 = 0;
          }
          else
          {
            v16 = 1;
            v2 = 0;
          }
          if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
            || (v17 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
          {
            v17 = 0;
          }
          if ( v16 || v17 )
          {
            v18 = W32GetUserSessionState(WPP_GLOBAL_Control);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v16,
              v17,
              *(void **)(v18 + 56744),
              5u,
              4u,
              0x26u,
              (GUID *)&WPP_43b2a778fcf035e22d3079f1bd7bfa84_Traceguids);
          }
        }
        v19 = *(_DWORD *)(v8 + 32);
        if ( (v19 & 4) == 0 )
        {
          v20 = *(_QWORD *)(v8 + 8);
          LODWORD(v56) = v56 | 8;
          v62 = v20;
          v15 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
            || (v21 = 1, WPP_GLOBAL_Control->Level < 5u) )
          {
            v21 = 0;
          }
          if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
            || (v22 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
          {
            v22 = 0;
          }
          if ( v21 || v22 )
          {
            v23 = W32GetUserSessionState(WPP_GLOBAL_Control);
            WPP_RECORDER_AND_TRACE_SF_q(
              WPP_GLOBAL_Control->Logger,
              v21,
              v22,
              *(void **)(v23 + 56744),
              5u,
              4u,
              0x27u,
              (GUID *)&WPP_43b2a778fcf035e22d3079f1bd7bfa84_Traceguids,
              v62);
          }
          v19 = *(_DWORD *)(v8 + 32);
          if ( (v19 & 0x200) != 0 )
          {
            HIDWORD(v56) |= 0x10u;
          }
        }
        if ( (v19 & 2) == 0 )
        {
          v24 = *(_DWORD *)(v8 + 16);
          LODWORD(v56) = v56 | 2;
          v58 = v24;
          v59 = *(_DWORD *)(v8 + 20);
          v15 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
            || (v25 = 1, WPP_GLOBAL_Control->Level < 5u) )
          {
            v25 = 0;
          }
          if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
            || (v26 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
          {
            v26 = 0;
          }
          if ( v25 || v26 )
          {
            v27 = W32GetUserSessionState(WPP_GLOBAL_Control);
            LODWORD(v52) = v59;
            LODWORD(v51) = v58;
            WPP_RECORDER_AND_TRACE_SF_DD(
              WPP_GLOBAL_Control->Logger,
              v25,
              v26,
              *(void **)(v27 + 56744),
              5u,
              4u,
              0x28u,
              (GUID *)&WPP_43b2a778fcf035e22d3079f1bd7bfa84_Traceguids,
              v51,
              v52);
          }
        }
        if ( (*(_DWORD *)(v8 + 32) & 1) == 0 )
        {
          v28 = *(_DWORD *)(v8 + 24);
          LODWORD(v56) = v56 | 4;
          v60 = v28;
          v61 = *(_DWORD *)(v8 + 28);
          v15 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
            || (v29 = 1, WPP_GLOBAL_Control->Level < 5u) )
          {
            v29 = 0;
          }
          if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
            || (v30 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
          {
            v30 = 0;
          }
          if ( v29 || v30 )
          {
            v31 = W32GetUserSessionState(WPP_GLOBAL_Control);
            LODWORD(v52) = v61;
            LODWORD(v51) = v60;
            WPP_RECORDER_AND_TRACE_SF_DD(
              WPP_GLOBAL_Control->Logger,
              v29,
              v30,
              *(void **)(v31 + 56744),
              5u,
              4u,
              0x29u,
              (GUID *)&WPP_43b2a778fcf035e22d3079f1bd7bfa84_Traceguids,
              v51,
              v52);
          }
        }
        v32 = *(_DWORD *)(v8 + 32);
        LOBYTE(v5) = *(_BYTE *)(*(_QWORD *)(v11 + 40) + 31LL) & 0x10;
        if ( (_BYTE)v5 == 0 && (v32 & 0x40) != 0 )
        {
          LODWORD(v56) = v56 | 1;
          v57 = 1;
          v15 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
            || (v33 = 1, WPP_GLOBAL_Control->Level < 5u) )
          {
            v33 = 0;
          }
          if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
            || (v34 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
          {
            v34 = 0;
          }
          if ( v33 || v34 )
          {
            v35 = W32GetUserSessionState(WPP_GLOBAL_Control);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v33,
              v34,
              *(void **)(v35 + 56744),
              5u,
              4u,
              0x2Au,
              (GUID *)&WPP_43b2a778fcf035e22d3079f1bd7bfa84_Traceguids);
          }
        }
        else
        {
          LOBYTE(v15) = (_BYTE)v5 != 0;
          if ( (_BYTE)v5 != 0 && (v32 & 0x80u) != 0 )
          {
            LODWORD(v56) = v56 | 1;
            v57 = 0;
            v15 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
              || (v36 = 1, WPP_GLOBAL_Control->Level < 5u) )
            {
              v36 = 0;
            }
            if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
              || (v37 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
            {
              v37 = 0;
            }
            if ( v36 || v37 )
            {
              v38 = W32GetUserSessionState(WPP_GLOBAL_Control);
              WPP_RECORDER_AND_TRACE_SF_(
                WPP_GLOBAL_Control->Logger,
                v36,
                v37,
                *(void **)(v38 + 56744),
                5u,
                4u,
                0x2Bu,
                (GUID *)&WPP_43b2a778fcf035e22d3079f1bd7bfa84_Traceguids);
            }
          }
        }
        if ( (*(_DWORD *)(v8 + 156) & 0x200) != 0 )
        {
          v39 = ValidateHmonitor(*(_QWORD *)(v8 + 128), v5);
          HIDWORD(v56) |= 0x400u;
          v5 = *(unsigned int *)(*(_QWORD *)(v39 + 40) + 44LL);
          v63 = *(_DWORD *)(*(_QWORD *)(v39 + 40) + 44LL);
          v64 = *(_DWORD *)(*(_QWORD *)(v39 + 40) + 48LL);
          v15 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
            || (v40 = 1, WPP_GLOBAL_Control->Level < 5u) )
          {
            v40 = 0;
          }
          if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
            || (v41 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
          {
            v41 = 0;
          }
          if ( v40 || v41 )
          {
            v42 = W32GetUserSessionState(WPP_GLOBAL_Control);
            LODWORD(v52) = v64;
            LODWORD(v51) = v63;
            WPP_RECORDER_AND_TRACE_SF_DD(
              WPP_GLOBAL_Control->Logger,
              v40,
              v41,
              *(void **)(v42 + 56744),
              5u,
              4u,
              0x2Cu,
              (GUID *)&WPP_43b2a778fcf035e22d3079f1bd7bfa84_Traceguids,
              v51,
              v52);
          }
        }
        if ( (_DWORD)v56 )
        {
          v49 = PtiCurrent((__int64)v15, v5);
          Win32HM_LockIntoThread<0>((__int64)v49, v11, BugCheckParameter3);
          xxxSendTransformableMessageTimeout((const struct tagTHREADINFO **)v11, 838LL, 0LL, &v56, 0, 0, 0LL, 1u, 1);
          Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v50);
        }
        else
        {
          if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
            && WPP_GLOBAL_Control->Level >= 5u )
          {
            v2 = 1;
          }
          v43 = *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED
             && WPP_GLOBAL_Control->AutoLogVerboseEnabled;
          if ( v2 || v43 )
          {
            v44 = *(_DWORD *)(v8 + 32);
            v45 = W32GetUserSessionState(WPP_GLOBAL_Control);
            LODWORD(v51) = v44;
            WPP_RECORDER_AND_TRACE_SF_D(
              WPP_GLOBAL_Control->Logger,
              v2,
              v43,
              *(void **)(v45 + 56744),
              5u,
              4u,
              0x2Du,
              (GUID *)&WPP_43b2a778fcf035e22d3079f1bd7bfa84_Traceguids,
              v51);
          }
          v2 = 0;
        }
        v4 = v53;
      }
      v46 = *((_DWORD *)this + 7);
      v8 += 168LL;
      ++v9;
    }
    while ( v9 < v46 );
    v6 = v54;
    if ( v4 > 0 && v4 < v46 )
    {
      v47 = (__int64 *)*((_QWORD *)this + 5);
      v48 = 0;
      if ( v46 > 0 )
      {
        do
        {
          if ( *v47 )
          {
            LOBYTE(v5) = 1;
            if ( !HMValidateHandleNoSecure(*v47, v5) )
            {
              *v47 = 0LL;
            }
          }
          v47 += 21;
          ++v48;
        }
        while ( v48 < *((_DWORD *)this + 7) );
      }
    }
  }
  if ( (unsigned int)Feature_2766342457__private_IsEnabledDeviceUsageNoInline() )
  {
    *((_DWORD *)this + 6) = v6 | *((_DWORD *)this + 6) & 0xFFFFFFFB;
  }
}
