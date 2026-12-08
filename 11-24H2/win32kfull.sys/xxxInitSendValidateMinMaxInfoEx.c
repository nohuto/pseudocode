/*
 * XREFs of xxxInitSendValidateMinMaxInfoEx
 * Callers:
 *     ?xxxApplyWindowAction@AdvancedWindowPos@@YA_NPEAUtagWND@@PEAUWindowAction@1@W4ApplyReason@1@@Z
 *     ?xxxEndGetWidnowTrackInfoAsync@@YAXPEAUtagWND@@@Z
 *     ?xxxGetMinMaxTrackInfo@@YAXPEAUMOVESIZEDATA@@H@Z
 *     ?xxxMinMaximizeEx@@YAXPEAUtagWND@@IW4MinMaxOptions@@PEAVCMinMaxParams@@@Z
 *     ?xxxSetSnapArrangementPos@WindowArrangement@@YA_NPEAUtagWND@@PEAUtagRECT@@W4ArrangementPosOptions@1@K@Z
 *     xxxAdjustSize
 * Callees:
 *     ??$Win32HM_LockIntoThread@$00@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??$Win32HM_UnlockFromThread@$00@@YAPEAU_HEAD@@PEAUtagTHREADINFO@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??$Win32HM_UnlockFromThread@$0A@@@YAPEAU_HEAD@@PEAUtagTHREADINFO@@PEAU_Win32HMThreadLockItem@@@Z
 *     ?_HungWindowFromGhostWindow@@YAPEAUtagWND@@PEBU1@@Z
 *     ?_MonitorFromWindowInternal@@YAPEAUtagMONITOR@@PEAUtagWND@@KH@Z
 *     ?GetWindowBordersWithDpiAwareness@@YAHPEBUtagWND@@_N1I@Z
 *     ?GetWindowCompositedDpiContext@@YAKPEBUtagWND@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     _GetClientRect
 *     _GetProp
 *     _HasCaptionIcon
 *     GetDpiDependentMetric
 *     GetDpiServerInfoForCurrentThread
 *     GetMaxTrackSizeForWindow
 *     GetMonitorRectForDpi
 *     GetMonitorRectForWindow
 *     GetWindowDpiLastNotify
 *     SetOrClrWF
 *     xxxSendTransformableMessageTimeout
 */

__int64 __fastcall xxxInitSendValidateMinMaxInfoEx(struct tagWND *a1, __int64 a2, struct tagMONITOR *a3)
{
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rdx
  unsigned int WindowCompositedDpiContext; // eax
  __int64 v11; // r9
  __int64 v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rax
  __int64 v15; // rcx
  struct tagMONITOR *v16; // r15
  int v17; // r12d
  __int64 v18; // rdx
  int WindowBordersWithDpiAwareness; // esi
  __int32 v20; // r13d
  __int64 v21; // rcx
  __int64 UserSessionState; // rax
  __int64 Prop; // rax
  __int64 v24; // rax
  int v25; // esi
  __int64 v26; // rdx
  int v27; // ecx
  int WindowDpiLastNotify; // eax
  int *v29; // r14
  __int64 v30; // rdx
  int v31; // ecx
  int v32; // eax
  int DpiDependentMetric; // eax
  __int64 v34; // rcx
  __int64 v35; // rcx
  __int64 v36; // rdx
  __int64 v37; // rcx
  struct tagTHREADINFO *v38; // rax
  __int64 v39; // rdx
  __int64 v40; // rcx
  struct tagTHREADINFO *v41; // rax
  __int64 v42; // rdx
  int v43; // r15d
  int v44; // eax
  __int64 result; // rax
  struct tagWND *v46; // rax
  struct tagWND *v47; // rcx
  unsigned int v48; // eax
  int v49; // r15d
  signed int v50; // r12d
  __int64 v51; // rcx
  __int64 v52; // rax
  __int64 v53; // rax
  __int64 v54; // rdx
  int v55; // r13d
  int v56; // ecx
  int v57; // eax
  unsigned __int64 v58; // rcx
  int v59; // ecx
  int v60; // eax
  int v61; // eax
  __int64 v62; // rcx
  char v63; // dl
  int v64; // edx
  int v65; // eax
  int v66; // eax
  __int64 v67; // rdx
  int v68; // ecx
  int v69; // eax
  int v70; // r8d
  int v71; // ecx
  __int64 v72; // rax
  __int64 v73; // rax
  __int64 v74; // rax
  __int64 v75; // rax
  int v76; // edx
  int v77; // eax
  int v78; // edx
  int v79; // eax
  __int64 v80; // rax
  __int64 v81; // rax
  __int64 v82; // rax
  __int64 v83; // rax
  __int64 v84; // [rsp+58h] [rbp-39h]
  __int64 v85; // [rsp+60h] [rbp-31h]
  __m128i v86; // [rsp+68h] [rbp-29h] BYREF
  __int128 v87; // [rsp+78h] [rbp-19h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+88h] [rbp-9h] BYREF
  ULONG_PTR v89[4]; // [rsp+98h] [rbp+7h] BYREF
  struct tagTHREADINFO *v90; // [rsp+100h] [rbp+6Fh]
  __int32 v91; // [rsp+110h] [rbp+7Fh]

  v86 = 0LL;
  v90 = PtiCurrent((__int64)a1, a2);
  v7 = *(_QWORD *)(W32GetUserSessionState(v6) + 21056);
  *(_DWORD *)a2 = *(_DWORD *)(v7 + 2124);
  v8 = *(unsigned int *)(*(_QWORD *)(W32GetUserSessionState(v7) + 21056) + 2128LL);
  *(_DWORD *)(a2 + 4) = v8;
  v85 = *(_QWORD *)(GetDispInfo(v8, v9) + 104);
  WindowCompositedDpiContext = GetWindowCompositedDpiContext(a1);
  GetMonitorRectForDpi((__m128i *)BugCheckParameter3, v11, (WindowCompositedDpiContext >> 8) & 0x1FF);
  v12 = *((_QWORD *)a1 + 3);
  v13 = 0LL;
  v87 = *(_OWORD *)BugCheckParameter3;
  if ( v12 )
  {
    v14 = *(_QWORD *)(v12 + 8);
    if ( v14 )
    {
      v13 = *(_QWORD *)(v14 + 24);
    }
  }
  v15 = *((_QWORD *)a1 + 13);
  if ( v15 == v13 )
  {
    v86 = *(__m128i *)BugCheckParameter3;
    v16 = _MonitorFromWindowInternal(a1, 1u, 1);
    v17 = 1;
    if ( a3 )
    {
      v16 = a3;
    }
    v84 = (__int64)v16;
  }
  else
  {
    v16 = 0LL;
    v17 = 0;
    v84 = 0LL;
    GetClientRect(v15, &v86);
  }
  WindowBordersWithDpiAwareness = GetWindowBordersWithDpiAwareness(a1, v18, 0, 0);
  v20 = v86.m128i_i32[0] - WindowBordersWithDpiAwareness;
  v86.m128i_i32[0] = v20;
  v86.m128i_i32[1] -= WindowBordersWithDpiAwareness;
  v91 = v86.m128i_i32[1];
  *(_DWORD *)(a2 + 8) = WindowBordersWithDpiAwareness - v20 + v86.m128i_i32[2];
  v21 = (unsigned int)(WindowBordersWithDpiAwareness - v91);
  *(_DWORD *)(a2 + 12) = v21 + v86.m128i_i32[3];
  UserSessionState = W32GetUserSessionState(v21);
  Prop = GetProp((__int64)a1, *(unsigned __int16 *)(UserSessionState + 42534), 1u);
  if ( Prop && (*(_DWORD *)(Prop + 16) & 0x20) != 0 )
  {
    v24 = *(_QWORD *)(Prop + 8);
  }
  else
  {
    v24 = v86.m128i_i64[0];
  }
  *(_QWORD *)(a2 + 16) = v24;
  v25 = 2 * WindowBordersWithDpiAwareness;
  v26 = *((_QWORD *)a1 + 5);
  if ( (*(_BYTE *)(v26 + 30) & 0xC0) != 0 && *(char *)(v26 + 24) >= 0 )
  {
    v27 = *(_DWORD *)(v26 + 288) & 0xF;
    if ( v27 == 3 )
    {
      WindowDpiLastNotify = (*(_DWORD *)(v26 + 288) >> 8) & 0x1FF;
    }
    else if ( (*(_DWORD *)(v26 + 232) & 0x400) != 0 )
    {
      WindowDpiLastNotify = GetWindowDpiLastNotify((__int64)a1);
    }
    else if ( !v27
           && (v73 = *(_QWORD *)(*((_QWORD *)a1 + 2) + 496LL)) != 0
           && (*(_DWORD *)(**(_QWORD **)(v73 + 8) + 64LL) & 1) != 0 )
    {
      WindowDpiLastNotify = 96;
    }
    else
    {
      WindowDpiLastNotify = *(unsigned __int16 *)(*(_QWORD *)(*((_QWORD *)a1 + 2) + 464LL) + 272LL);
    }
    v29 = (int *)(a2 + 24);
    *(_DWORD *)(a2 + 24) = GetDpiDependentMetric(16, WindowDpiLastNotify);
    v30 = *((_QWORD *)a1 + 5);
    v31 = *(_DWORD *)(v30 + 288) & 0xF;
    if ( v31 == 3 )
    {
      v32 = (*(_DWORD *)(v30 + 288) >> 8) & 0x1FF;
    }
    else if ( (*(_DWORD *)(v30 + 232) & 0x400) != 0 )
    {
      v32 = GetWindowDpiLastNotify((__int64)a1);
    }
    else if ( !v31
           && (v72 = *(_QWORD *)(*((_QWORD *)a1 + 2) + 496LL)) != 0
           && (*(_DWORD *)(**(_QWORD **)(v72 + 8) + 64LL) & 1) != 0 )
    {
      v32 = 96;
    }
    else
    {
      v32 = *(unsigned __int16 *)(*(_QWORD *)(*((_QWORD *)a1 + 2) + 464LL) + 272LL);
    }
    DpiDependentMetric = GetDpiDependentMetric(17, v32);
  }
  else
  {
    DpiDependentMetric = 2;
    v29 = (int *)(a2 + 24);
    if ( v25 >= 2 )
    {
      DpiDependentMetric = v25;
    }
    *v29 = DpiDependentMetric;
  }
  *(_DWORD *)(a2 + 28) = DpiDependentMetric;
  *(struct tagSIZE *)(a2 + 32) = GetMaxTrackSizeForWindow(a1);
  Win32HM_LockIntoThread<1>((__int64)v90, (__int64)v16, (__int64 *)v89);
  BugCheckParameter3[0] = *((_QWORD *)v90 + 57);
  *((_QWORD *)v90 + 57) = BugCheckParameter3;
  BugCheckParameter3[1] = v85;
  HMLockObject(v85);
  xxxSendTransformableMessageTimeout((const struct tagTHREADINFO **)a1, 36LL, 0LL, (ULONG_PTR *)a2, 0, 0, 0LL, 1u, 1);
  v35 = *(_QWORD *)(W32GetUserSessionState(v34) + 21056);
  *(_DWORD *)a2 = *(_DWORD *)(v35 + 2124);
  v37 = *(_QWORD *)(W32GetUserSessionState(v35) + 21056);
  *(_DWORD *)(a2 + 4) = *(_DWORD *)(v37 + 2128);
  if ( v17 )
  {
    v46 = _HungWindowFromGhostWindow(a1);
    v47 = a1;
    if ( v46 )
    {
      v47 = v46;
    }
    v48 = GetWindowCompositedDpiContext(v47);
    GetMonitorRectForDpi(&v86, (__int64)v16, (v48 >> 8) & 0x1FF);
    if ( *(_DWORD *)(a2 + 8) < DWORD2(v87) - (int)v87
      || (v49 = HIDWORD(v87), v50 = DWORD1(v87), *(_DWORD *)(a2 + 12) < HIDWORD(v87) - DWORD1(v87)) )
    {
      SetOrClrWF(0, a1, 0x340u, 1);
      v36 = v86.m128i_i64[0];
    }
    else
    {
      SetOrClrWF(1, a1, 0x340u, 1);
      v52 = W32GetUserSessionState(v51);
      v53 = GetProp((__int64)a1, *(unsigned __int16 *)(v52 + 42534), 1u);
      if ( v53 )
      {
        v70 = *(_DWORD *)(v53 + 16);
        if ( (v70 & 0x20) != 0 && (*(_BYTE *)(*((_QWORD *)a1 + 5) + 30LL) & 4) != 0 )
        {
          v71 = *(_DWORD *)(a2 + 16);
          if ( v71 != v20 && *(_DWORD *)(v53 + 8) == v71 )
          {
            *(_DWORD *)(v53 + 16) = v70 & 0xFFFFFFDF;
            *(_DWORD *)(a2 + 20) = v91;
            *(_DWORD *)(a2 + 16) = v20;
          }
        }
      }
      v54 = *((_QWORD *)a1 + 5);
      v55 = *(_DWORD *)(a2 + 20);
      v56 = *(_DWORD *)(v54 + 288) & 0xF;
      if ( v56 == 3 )
      {
        v57 = (*(_DWORD *)(v54 + 288) >> 8) & 0x1FF;
      }
      else if ( (*(_DWORD *)(v54 + 232) & 0x400) != 0 )
      {
        v57 = GetWindowDpiLastNotify((__int64)a1);
      }
      else if ( !v56
             && (v74 = *(_QWORD *)(*((_QWORD *)a1 + 2) + 496LL)) != 0
             && (*(_DWORD *)(**(_QWORD **)(v74 + 8) + 64LL) & 1) != 0 )
      {
        v57 = 96;
      }
      else
      {
        v57 = *(unsigned __int16 *)(*(_QWORD *)(*((_QWORD *)a1 + 2) + 464LL) + 272LL);
      }
      if ( (int)(v55 + GetDpiDependentMetric(2, v57)) <= v50 && *(_DWORD *)(a2 + 12) + *(_DWORD *)(a2 + 20) >= v49 )
      {
        v86 = *GetMonitorRectForWindow(&v86, v84, a1);
      }
      v36 = v86.m128i_i64[0];
      v58 = HIDWORD(v86.m128i_i64[1]);
      *(_DWORD *)(a2 + 8) += v87 + v86.m128i_i32[2] - v86.m128i_i32[0] - DWORD2(v87);
      v37 = (unsigned int)(v50 + v58 - HIDWORD(v36) - v49);
      *(_DWORD *)(a2 + 12) += v37;
    }
    *(_DWORD *)(a2 + 16) += v36;
    *(_DWORD *)(a2 + 20) += v86.m128i_i32[1];
  }
  v38 = PtiCurrent(v37, v36);
  Win32HM_UnlockFromThread<0>((ULONG_PTR)v38, BugCheckParameter3);
  v41 = PtiCurrent(v40, v39);
  Win32HM_UnlockFromThread<1>((ULONG_PTR)v41, v89);
  v42 = *((_QWORD *)a1 + 5);
  if ( (*(_BYTE *)(v42 + 16) & 8) != 0 )
  {
    v59 = *(_DWORD *)(v42 + 288) & 0xF;
    if ( v59 == 3 )
    {
      v60 = (*(_DWORD *)(v42 + 288) >> 8) & 0x1FF;
    }
    else if ( (*(_DWORD *)(v42 + 232) & 0x400) != 0 )
    {
      v60 = GetWindowDpiLastNotify((__int64)a1);
    }
    else if ( !v59
           && (v75 = *(_QWORD *)(*((_QWORD *)a1 + 2) + 496LL)) != 0
           && (*(_DWORD *)(**(_QWORD **)(v75 + 8) + 64LL) & 1) != 0 )
    {
      v60 = 96;
    }
    else
    {
      v60 = *(unsigned __int16 *)(*(_QWORD *)(*((_QWORD *)a1 + 2) + 464LL) + 272LL);
    }
    v61 = GetDpiDependentMetric(17, v60);
    v62 = *((_QWORD *)a1 + 5);
    v43 = v61;
    v63 = *(_BYTE *)(v62 + 30) & 8;
    if ( *(char *)(v62 + 24) < 0 )
    {
      if ( v63 )
      {
        v78 = *(_DWORD *)(v62 + 288) & 0xF;
        if ( v78 == 3 )
        {
          v79 = (*(_DWORD *)(v62 + 288) >> 8) & 0x1FF;
        }
        else if ( (*(_DWORD *)(v62 + 232) & 0x400) != 0 )
        {
          v79 = GetWindowDpiLastNotify((__int64)a1);
        }
        else if ( !v78
               && (v82 = *(_QWORD *)(*((_QWORD *)a1 + 2) + 496LL)) != 0
               && (*(_DWORD *)(**(_QWORD **)(v82 + 8) + 64LL) & 1) != 0 )
        {
          v79 = 96;
        }
        else
        {
          v79 = *(unsigned __int16 *)(*(_QWORD *)(*((_QWORD *)a1 + 2) + 464LL) + 272LL);
        }
        v25 += GetDpiDependentMetric(23, v79);
      }
      v25 += 4;
      v29 = (int *)(a2 + 24);
    }
    else
    {
      if ( v63 )
      {
        if ( (*(_BYTE *)(v62 + 30) & 3) != 0 )
        {
          v64 = *(_DWORD *)(v62 + 288) & 0xF;
          if ( v64 == 3 )
          {
            v65 = (*(_DWORD *)(v62 + 288) >> 8) & 0x1FF;
          }
          else if ( (*(_DWORD *)(v62 + 232) & 0x400) != 0 )
          {
            v65 = GetWindowDpiLastNotify((__int64)a1);
          }
          else if ( !v64
                 && (v81 = *(_QWORD *)(*((_QWORD *)a1 + 2) + 496LL)) != 0
                 && (*(_DWORD *)(**(_QWORD **)(v81 + 8) + 64LL) & 1) != 0 )
          {
            v65 = 96;
          }
          else
          {
            v65 = *(unsigned __int16 *)(*(_QWORD *)(*((_QWORD *)a1 + 2) + 464LL) + 272LL);
          }
          v66 = GetDpiDependentMetric(12, v65);
          v25 += v66 + 2 * v66;
        }
        else if ( (*(_BYTE *)(v62 + 25) & 4) != 0 )
        {
          v76 = *(_DWORD *)(v62 + 288) & 0xF;
          if ( v76 == 3 )
          {
            v77 = (*(_DWORD *)(v62 + 288) >> 8) & 0x1FF;
          }
          else if ( (*(_DWORD *)(v62 + 232) & 0x400) != 0 )
          {
            v77 = GetWindowDpiLastNotify((__int64)a1);
          }
          else if ( !v76
                 && (v83 = *(_QWORD *)(*((_QWORD *)a1 + 2) + 496LL)) != 0
                 && (*(_DWORD *)(**(_QWORD **)(v83 + 8) + 64LL) & 1) != 0 )
          {
            v77 = 96;
          }
          else
          {
            v77 = *(unsigned __int16 *)(*(_QWORD *)(*((_QWORD *)a1 + 2) + 464LL) + 272LL);
          }
          v25 += 2 * GetDpiDependentMetric(12, v77);
        }
        if ( (unsigned int)HasCaptionIcon((__int64)a1) )
        {
          v67 = *((_QWORD *)a1 + 5);
          v68 = *(_DWORD *)(v67 + 288) & 0xF;
          if ( v68 == 3 )
          {
            v69 = (*(_DWORD *)(v67 + 288) >> 8) & 0x1FF;
          }
          else if ( (*(_DWORD *)(v67 + 232) & 0x400) != 0 )
          {
            v69 = GetWindowDpiLastNotify((__int64)a1);
          }
          else if ( !v68
                 && (v80 = *(_QWORD *)(*((_QWORD *)a1 + 2) + 496LL)) != 0
                 && (*(_DWORD *)(**(_QWORD **)(v80 + 8) + 64LL) & 1) != 0 )
          {
            v69 = 96;
          }
          else
          {
            v69 = *(unsigned __int16 *)(*(_QWORD *)(*((_QWORD *)a1 + 2) + 464LL) + 272LL);
          }
          v25 += GetDpiDependentMetric(13, v69);
        }
      }
      v25 += 4 * *(_DWORD *)(GetDpiServerInfoForCurrentThread() + 16) + 4;
    }
  }
  else
  {
    v43 = v25;
  }
  v44 = *v29;
  if ( *v29 <= v25 )
  {
    v44 = v25;
  }
  *v29 = v44;
  result = *(unsigned int *)(a2 + 28);
  if ( (int)result <= v43 )
  {
    result = (unsigned int)v43;
  }
  *(_DWORD *)(a2 + 28) = result;
  return result;
}
