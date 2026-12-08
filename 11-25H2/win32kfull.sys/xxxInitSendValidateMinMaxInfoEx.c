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
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rdx
  unsigned int WindowCompositedDpiContext; // eax
  __int64 v13; // r9
  __int64 v14; // rax
  __int64 v15; // rdx
  __int64 v16; // rax
  __int64 v17; // rcx
  struct tagMONITOR *v18; // r15
  int v19; // r12d
  __int64 v20; // rdx
  int WindowBordersWithDpiAwareness; // esi
  __int32 v22; // r13d
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 UserSessionState; // rax
  __int64 Prop; // rax
  __int64 v27; // rax
  int v28; // esi
  __int64 v29; // rdx
  int v30; // ecx
  unsigned int WindowDpiLastNotify; // eax
  int *v32; // r14
  __int64 v33; // rdx
  int v34; // ecx
  unsigned int v35; // eax
  int DpiDependentMetric; // eax
  __int64 v37; // rdx
  __int64 v38; // rcx
  __int64 v39; // rcx
  __int64 v40; // rdx
  struct tagTHREADINFO *v41; // rax
  struct tagTHREADINFO *v42; // rax
  __int64 v43; // rdx
  int v44; // r15d
  int v45; // eax
  __int64 result; // rax
  struct tagWND *v47; // rax
  struct tagWND *v48; // rcx
  unsigned int v49; // eax
  int v50; // r15d
  signed int v51; // r12d
  __int64 v52; // rdx
  __int64 v53; // rcx
  __int64 v54; // rax
  __int64 v55; // rax
  __int64 v56; // rdx
  int v57; // r13d
  int v58; // ecx
  unsigned int v59; // eax
  __int64 v60; // rdx
  unsigned __int64 v61; // rcx
  int v62; // ecx
  unsigned int v63; // eax
  int v64; // eax
  __int64 v65; // rcx
  char v66; // dl
  int v67; // edx
  unsigned int v68; // eax
  int v69; // eax
  __int64 v70; // rdx
  int v71; // ecx
  unsigned int v72; // eax
  int v73; // r8d
  int v74; // ecx
  __int64 v75; // rax
  __int64 v76; // rax
  __int64 v77; // rax
  __int64 v78; // rax
  int v79; // edx
  unsigned int v80; // eax
  int v81; // edx
  unsigned int v82; // eax
  __int64 v83; // rax
  __int64 v84; // rax
  __int64 v85; // rax
  __int64 v86; // rax
  __int64 v87; // [rsp+58h] [rbp-39h]
  __int64 v88; // [rsp+60h] [rbp-31h]
  __m128i v89; // [rsp+68h] [rbp-29h] BYREF
  __int128 v90; // [rsp+78h] [rbp-19h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+88h] [rbp-9h] BYREF
  ULONG_PTR v92[4]; // [rsp+98h] [rbp+7h] BYREF
  struct tagTHREADINFO *v93; // [rsp+100h] [rbp+6Fh]
  __int32 v94; // [rsp+110h] [rbp+7Fh]

  v89 = 0LL;
  v93 = PtiCurrent();
  v8 = *(_QWORD *)(W32GetUserSessionState(v7, v6) + 21056);
  *(_DWORD *)a2 = *(_DWORD *)(v8 + 2124);
  v10 = *(unsigned int *)(*(_QWORD *)(W32GetUserSessionState(v8, v9) + 21056) + 2128LL);
  *(_DWORD *)(a2 + 4) = v10;
  v88 = *(_QWORD *)(GetDispInfo(v10, v11) + 104);
  WindowCompositedDpiContext = GetWindowCompositedDpiContext(a1);
  GetMonitorRectForDpi((__m128i *)BugCheckParameter3, v13, (WindowCompositedDpiContext >> 8) & 0x1FF);
  v14 = *((_QWORD *)a1 + 3);
  v15 = 0LL;
  v90 = *(_OWORD *)BugCheckParameter3;
  if ( v14 )
  {
    v16 = *(_QWORD *)(v14 + 8);
    if ( v16 )
    {
      v15 = *(_QWORD *)(v16 + 24);
    }
  }
  v17 = *((_QWORD *)a1 + 13);
  if ( v17 == v15 )
  {
    v89 = *(__m128i *)BugCheckParameter3;
    v18 = _MonitorFromWindowInternal(a1, 1u, 1);
    v19 = 1;
    if ( a3 )
    {
      v18 = a3;
    }
    v87 = (__int64)v18;
  }
  else
  {
    v18 = 0LL;
    v19 = 0;
    v87 = 0LL;
    GetClientRect(v17, &v89);
  }
  WindowBordersWithDpiAwareness = GetWindowBordersWithDpiAwareness(a1, v20, 0, 0);
  v22 = v89.m128i_i32[0] - WindowBordersWithDpiAwareness;
  v89.m128i_i32[0] = v22;
  v23 = (unsigned int)(WindowBordersWithDpiAwareness - v22 + v89.m128i_i32[2]);
  v89.m128i_i32[1] -= WindowBordersWithDpiAwareness;
  v94 = v89.m128i_i32[1];
  *(_DWORD *)(a2 + 8) = v23;
  v24 = (unsigned int)(WindowBordersWithDpiAwareness - v94);
  *(_DWORD *)(a2 + 12) = v24 + v89.m128i_i32[3];
  UserSessionState = W32GetUserSessionState(v24, v23);
  Prop = GetProp((__int64)a1, *(unsigned __int16 *)(UserSessionState + 42534), 1u);
  if ( Prop && (*(_DWORD *)(Prop + 16) & 0x20) != 0 )
  {
    v27 = *(_QWORD *)(Prop + 8);
  }
  else
  {
    v27 = v89.m128i_i64[0];
  }
  *(_QWORD *)(a2 + 16) = v27;
  v28 = 2 * WindowBordersWithDpiAwareness;
  v29 = *((_QWORD *)a1 + 5);
  if ( (*(_BYTE *)(v29 + 30) & 0xC0) != 0 && *(char *)(v29 + 24) >= 0 )
  {
    v30 = *(_DWORD *)(v29 + 288) & 0xF;
    if ( v30 == 3 )
    {
      WindowDpiLastNotify = (*(_DWORD *)(v29 + 288) >> 8) & 0x1FF;
    }
    else if ( (*(_DWORD *)(v29 + 232) & 0x400) != 0 )
    {
      WindowDpiLastNotify = GetWindowDpiLastNotify((__int64)a1);
    }
    else if ( !v30
           && (v76 = *(_QWORD *)(*((_QWORD *)a1 + 2) + 496LL)) != 0
           && (*(_DWORD *)(**(_QWORD **)(v76 + 8) + 64LL) & 1) != 0 )
    {
      WindowDpiLastNotify = 96;
    }
    else
    {
      WindowDpiLastNotify = *(unsigned __int16 *)(*(_QWORD *)(*((_QWORD *)a1 + 2) + 464LL) + 272LL);
    }
    v32 = (int *)(a2 + 24);
    *(_DWORD *)(a2 + 24) = GetDpiDependentMetric(16, WindowDpiLastNotify);
    v33 = *((_QWORD *)a1 + 5);
    v34 = *(_DWORD *)(v33 + 288) & 0xF;
    if ( v34 == 3 )
    {
      v35 = (*(_DWORD *)(v33 + 288) >> 8) & 0x1FF;
    }
    else if ( (*(_DWORD *)(v33 + 232) & 0x400) != 0 )
    {
      v35 = GetWindowDpiLastNotify((__int64)a1);
    }
    else if ( !v34
           && (v75 = *(_QWORD *)(*((_QWORD *)a1 + 2) + 496LL)) != 0
           && (*(_DWORD *)(**(_QWORD **)(v75 + 8) + 64LL) & 1) != 0 )
    {
      v35 = 96;
    }
    else
    {
      v35 = *(unsigned __int16 *)(*(_QWORD *)(*((_QWORD *)a1 + 2) + 464LL) + 272LL);
    }
    DpiDependentMetric = GetDpiDependentMetric(17, v35);
  }
  else
  {
    DpiDependentMetric = 2;
    v32 = (int *)(a2 + 24);
    if ( v28 >= 2 )
    {
      DpiDependentMetric = v28;
    }
    *v32 = DpiDependentMetric;
  }
  *(_DWORD *)(a2 + 28) = DpiDependentMetric;
  *(struct tagSIZE *)(a2 + 32) = GetMaxTrackSizeForWindow(a1);
  Win32HM_LockIntoThread<1>((__int64)v93, (__int64)v18, (__int64 *)v92);
  BugCheckParameter3[0] = *((_QWORD *)v93 + 57);
  *((_QWORD *)v93 + 57) = BugCheckParameter3;
  BugCheckParameter3[1] = v88;
  HMLockObject(v88);
  xxxSendTransformableMessageTimeout((const struct tagTHREADINFO **)a1, 36LL, 0LL, (ULONG_PTR *)a2, 0, 0, 0LL, 1, 1);
  v39 = *(_QWORD *)(W32GetUserSessionState(v38, v37) + 21056);
  *(_DWORD *)a2 = *(_DWORD *)(v39 + 2124);
  *(_DWORD *)(a2 + 4) = *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v39, v40) + 21056) + 2128LL);
  if ( v19 )
  {
    v47 = _HungWindowFromGhostWindow(a1);
    v48 = a1;
    if ( v47 )
    {
      v48 = v47;
    }
    v49 = GetWindowCompositedDpiContext(v48);
    GetMonitorRectForDpi(&v89, (__int64)v18, (v49 >> 8) & 0x1FF);
    if ( *(_DWORD *)(a2 + 8) < DWORD2(v90) - (int)v90
      || (v50 = HIDWORD(v90), v51 = DWORD1(v90), *(_DWORD *)(a2 + 12) < HIDWORD(v90) - DWORD1(v90)) )
    {
      SetOrClrWF(0, a1, 0x340u, 1);
      LODWORD(v60) = v89.m128i_i32[0];
    }
    else
    {
      SetOrClrWF(1, a1, 0x340u, 1);
      v54 = W32GetUserSessionState(v53, v52);
      v55 = GetProp((__int64)a1, *(unsigned __int16 *)(v54 + 42534), 1u);
      if ( v55 )
      {
        v73 = *(_DWORD *)(v55 + 16);
        if ( (v73 & 0x20) != 0 && (*(_BYTE *)(*((_QWORD *)a1 + 5) + 30LL) & 4) != 0 )
        {
          v74 = *(_DWORD *)(a2 + 16);
          if ( v74 != v22 && *(_DWORD *)(v55 + 8) == v74 )
          {
            *(_DWORD *)(v55 + 16) = v73 & 0xFFFFFFDF;
            *(_DWORD *)(a2 + 20) = v94;
            *(_DWORD *)(a2 + 16) = v22;
          }
        }
      }
      v56 = *((_QWORD *)a1 + 5);
      v57 = *(_DWORD *)(a2 + 20);
      v58 = *(_DWORD *)(v56 + 288) & 0xF;
      if ( v58 == 3 )
      {
        v59 = (*(_DWORD *)(v56 + 288) >> 8) & 0x1FF;
      }
      else if ( (*(_DWORD *)(v56 + 232) & 0x400) != 0 )
      {
        v59 = GetWindowDpiLastNotify((__int64)a1);
      }
      else if ( !v58
             && (v77 = *(_QWORD *)(*((_QWORD *)a1 + 2) + 496LL)) != 0
             && (*(_DWORD *)(**(_QWORD **)(v77 + 8) + 64LL) & 1) != 0 )
      {
        v59 = 96;
      }
      else
      {
        v59 = *(unsigned __int16 *)(*(_QWORD *)(*((_QWORD *)a1 + 2) + 464LL) + 272LL);
      }
      if ( (int)(v57 + GetDpiDependentMetric(2, v59)) <= v51 && *(_DWORD *)(a2 + 12) + *(_DWORD *)(a2 + 20) >= v50 )
      {
        v89 = *GetMonitorRectForWindow(&v89, v87, a1);
      }
      v60 = v89.m128i_i64[0];
      v61 = HIDWORD(v89.m128i_i64[1]);
      *(_DWORD *)(a2 + 8) += v90 + v89.m128i_i32[2] - v89.m128i_i32[0] - DWORD2(v90);
      *(_DWORD *)(a2 + 12) += v51 + v61 - HIDWORD(v60) - v50;
    }
    *(_DWORD *)(a2 + 16) += v60;
    *(_DWORD *)(a2 + 20) += v89.m128i_i32[1];
  }
  v41 = PtiCurrent();
  Win32HM_UnlockFromThread<0>((ULONG_PTR)v41, BugCheckParameter3);
  v42 = PtiCurrent();
  Win32HM_UnlockFromThread<1>((ULONG_PTR)v42, v92);
  v43 = *((_QWORD *)a1 + 5);
  if ( (*(_BYTE *)(v43 + 16) & 8) != 0 )
  {
    v62 = *(_DWORD *)(v43 + 288) & 0xF;
    if ( v62 == 3 )
    {
      v63 = (*(_DWORD *)(v43 + 288) >> 8) & 0x1FF;
    }
    else if ( (*(_DWORD *)(v43 + 232) & 0x400) != 0 )
    {
      v63 = GetWindowDpiLastNotify((__int64)a1);
    }
    else if ( !v62
           && (v78 = *(_QWORD *)(*((_QWORD *)a1 + 2) + 496LL)) != 0
           && (*(_DWORD *)(**(_QWORD **)(v78 + 8) + 64LL) & 1) != 0 )
    {
      v63 = 96;
    }
    else
    {
      v63 = *(unsigned __int16 *)(*(_QWORD *)(*((_QWORD *)a1 + 2) + 464LL) + 272LL);
    }
    v64 = GetDpiDependentMetric(17, v63);
    v65 = *((_QWORD *)a1 + 5);
    v44 = v64;
    v66 = *(_BYTE *)(v65 + 30) & 8;
    if ( *(char *)(v65 + 24) < 0 )
    {
      if ( v66 )
      {
        v81 = *(_DWORD *)(v65 + 288) & 0xF;
        if ( v81 == 3 )
        {
          v82 = (*(_DWORD *)(v65 + 288) >> 8) & 0x1FF;
        }
        else if ( (*(_DWORD *)(v65 + 232) & 0x400) != 0 )
        {
          v82 = GetWindowDpiLastNotify((__int64)a1);
        }
        else if ( !v81
               && (v85 = *(_QWORD *)(*((_QWORD *)a1 + 2) + 496LL)) != 0
               && (*(_DWORD *)(**(_QWORD **)(v85 + 8) + 64LL) & 1) != 0 )
        {
          v82 = 96;
        }
        else
        {
          v82 = *(unsigned __int16 *)(*(_QWORD *)(*((_QWORD *)a1 + 2) + 464LL) + 272LL);
        }
        v28 += GetDpiDependentMetric(23, v82);
      }
      v28 += 4;
      v32 = (int *)(a2 + 24);
    }
    else
    {
      if ( v66 )
      {
        if ( (*(_BYTE *)(v65 + 30) & 3) != 0 )
        {
          v67 = *(_DWORD *)(v65 + 288) & 0xF;
          if ( v67 == 3 )
          {
            v68 = (*(_DWORD *)(v65 + 288) >> 8) & 0x1FF;
          }
          else if ( (*(_DWORD *)(v65 + 232) & 0x400) != 0 )
          {
            v68 = GetWindowDpiLastNotify((__int64)a1);
          }
          else if ( !v67
                 && (v84 = *(_QWORD *)(*((_QWORD *)a1 + 2) + 496LL)) != 0
                 && (*(_DWORD *)(**(_QWORD **)(v84 + 8) + 64LL) & 1) != 0 )
          {
            v68 = 96;
          }
          else
          {
            v68 = *(unsigned __int16 *)(*(_QWORD *)(*((_QWORD *)a1 + 2) + 464LL) + 272LL);
          }
          v69 = GetDpiDependentMetric(12, v68);
          v28 += v69 + 2 * v69;
        }
        else if ( (*(_BYTE *)(v65 + 25) & 4) != 0 )
        {
          v79 = *(_DWORD *)(v65 + 288) & 0xF;
          if ( v79 == 3 )
          {
            v80 = (*(_DWORD *)(v65 + 288) >> 8) & 0x1FF;
          }
          else if ( (*(_DWORD *)(v65 + 232) & 0x400) != 0 )
          {
            v80 = GetWindowDpiLastNotify((__int64)a1);
          }
          else if ( !v79
                 && (v86 = *(_QWORD *)(*((_QWORD *)a1 + 2) + 496LL)) != 0
                 && (*(_DWORD *)(**(_QWORD **)(v86 + 8) + 64LL) & 1) != 0 )
          {
            v80 = 96;
          }
          else
          {
            v80 = *(unsigned __int16 *)(*(_QWORD *)(*((_QWORD *)a1 + 2) + 464LL) + 272LL);
          }
          v28 += 2 * GetDpiDependentMetric(12, v80);
        }
        if ( (unsigned int)HasCaptionIcon((__int64)a1) )
        {
          v70 = *((_QWORD *)a1 + 5);
          v71 = *(_DWORD *)(v70 + 288) & 0xF;
          if ( v71 == 3 )
          {
            v72 = (*(_DWORD *)(v70 + 288) >> 8) & 0x1FF;
          }
          else if ( (*(_DWORD *)(v70 + 232) & 0x400) != 0 )
          {
            v72 = GetWindowDpiLastNotify((__int64)a1);
          }
          else if ( !v71
                 && (v83 = *(_QWORD *)(*((_QWORD *)a1 + 2) + 496LL)) != 0
                 && (*(_DWORD *)(**(_QWORD **)(v83 + 8) + 64LL) & 1) != 0 )
          {
            v72 = 96;
          }
          else
          {
            v72 = *(unsigned __int16 *)(*(_QWORD *)(*((_QWORD *)a1 + 2) + 464LL) + 272LL);
          }
          v28 += GetDpiDependentMetric(13, v72);
        }
      }
      v28 += 4 * *(_DWORD *)(GetDpiServerInfoForCurrentThread() + 16) + 4;
    }
  }
  else
  {
    v44 = v28;
  }
  v45 = *v32;
  if ( *v32 <= v28 )
  {
    v45 = v28;
  }
  *v32 = v45;
  result = *(unsigned int *)(a2 + 28);
  if ( (int)result <= v44 )
  {
    result = (unsigned int)v44;
  }
  *(_DWORD *)(a2 + 28) = result;
  return result;
}
