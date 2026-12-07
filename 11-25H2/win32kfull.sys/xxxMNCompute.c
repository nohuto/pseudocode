/*
 * XREFs of xxxMNCompute
 * Callers:
 *     xxxMenuBarCompute
 *     xxxMenuWindowProc
 * Callees:
 *     ?IsInsideUserApiHook@@YAHXZ
 *     ?MNIsOwnerDrawItem@@YAHPEAUtagMENU@@PEAUtagITEM@@@Z
 *     ?MNIsUAHMenu@@YAHPEAUtagMENU@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?xxxMNItemSize@@YAHAEBV?$SmartObjStackRef@UtagMENU@@@@PEAUtagWND@@HPEAUHDC__@@PEAUtagITEM@@HPEAUtagPOINT@@@Z
 *     ?xxxMNRecalcTabStrings@@YAKPEAUHDC__@@AEBV?$SmartObjStackRef@UtagMENU@@@@IIKK@Z
 *     GetDpiDependentMetric
 *     GetDpiMetricsForDpi
 *     GetOemBitmapInfoForCurrentThread
 *     GetWindowDpiLastNotify
 *     GreSelectFont
 *     MNGetpItemFromIndex
 *     MNIspItemValid
 *     xxxSendUAHInitMenuMessage
 */

__int64 __fastcall xxxMNCompute(
        __int64 **a1,
        struct tagWND *a2,
        __int64 a3,
        unsigned int a4,
        int a5,
        int a6,
        unsigned int *a7)
{
  unsigned int v8; // r12d
  __int64 v12; // rdx
  int v13; // ecx
  unsigned __int16 WindowDpiLastNotify; // r15
  DWORD v15; // r8d
  HWND v16; // rcx
  Gre::Base *v17; // rdi
  __int64 v18; // rdx
  __int64 DpiMetricsForDpi; // rax
  __int64 v20; // rdx
  __int64 v21; // rcx
  int v22; // ebx
  unsigned int v23; // r13d
  unsigned int v24; // ebp
  __int64 *v25; // r14
  __int64 v26; // r14
  struct tagMENU *v27; // rcx
  int v28; // eax
  __int64 v29; // rdx
  BOOL v30; // eax
  int v31; // ebx
  __int64 v32; // rcx
  __int64 v33; // rdx
  struct tagMENU *v34; // rcx
  _WORD *v35; // rax
  int v36; // ebx
  __int64 v37; // rdi
  __int64 v38; // rax
  int v39; // r8d
  __int64 v40; // rdx
  int v41; // eax
  unsigned int v42; // ecx
  unsigned int v43; // eax
  __int64 v44; // rcx
  unsigned int v45; // ebx
  HDC v46; // rdx
  struct tagMENU *v48; // rcx
  int DpiDependentMetric; // eax
  int v50; // ebx
  unsigned int v51; // ebx
  __int64 v52; // rax
  int v53; // r8d
  __int64 v54; // rcx
  int v55; // r10d
  __int64 v56; // rcx
  __int64 v57; // rcx
  __int64 CurrentProcessWin32Process; // rax
  __int64 *v59; // rax
  __int64 v60; // rbx
  int v61; // edx
  unsigned int v62; // r10d
  __int64 *i; // r9
  __int64 v64; // r8
  int v65; // [rsp+40h] [rbp-98h]
  int v66; // [rsp+44h] [rbp-94h]
  int v67; // [rsp+48h] [rbp-90h]
  unsigned int v68; // [rsp+4Ch] [rbp-8Ch]
  int v69; // [rsp+50h] [rbp-88h]
  __int64 v70; // [rsp+58h] [rbp-80h] BYREF
  Gre::Base *DCEx; // [rsp+60h] [rbp-78h]
  HFONT v72[3]; // [rsp+70h] [rbp-68h] BYREF
  struct tagTHREADINFO *v73; // [rsp+88h] [rbp-50h]
  unsigned int v74; // [rsp+E0h] [rbp+8h]
  unsigned int v76; // [rsp+F0h] [rbp+18h]

  v8 = 0;
  v70 = 0LL;
  v76 = 0;
  v73 = PtiCurrent();
  if ( a3 )
  {
    v12 = *(_QWORD *)(a3 + 40);
    v13 = *(_DWORD *)(v12 + 288) & 0xF;
    if ( v13 == 3 )
    {
      WindowDpiLastNotify = (*(_DWORD *)(v12 + 288) >> 8) & 0x1FF;
    }
    else if ( _bittest((const signed __int32 *)(v12 + 232), 0xAu) )
    {
      WindowDpiLastNotify = GetWindowDpiLastNotify(a3);
    }
    else if ( !v13
           && (v52 = *(_QWORD *)(*(_QWORD *)(a3 + 16) + 496LL)) != 0
           && (*(_DWORD *)(**(_QWORD **)(v52 + 8) + 64LL) & 1) != 0 )
    {
      WindowDpiLastNotify = 96;
    }
    else
    {
      WindowDpiLastNotify = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 16) + 464LL) + 272LL);
    }
  }
  else if ( (W32GetCurrentThreadDpiAwarenessContext() & 0xF) != 0 )
  {
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process();
    if ( CurrentProcessWin32Process )
    {
      CurrentProcessWin32Process &= -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
    }
    WindowDpiLastNotify = *(_WORD *)(CurrentProcessWin32Process + 272);
  }
  else
  {
    WindowDpiLastNotify = 96;
  }
  if ( a2 != *(struct tagWND **)(**a1 + 80) )
  {
    v59 = *a1;
    v72[1] = (HFONT)a2;
    v72[0] = (HFONT)(*v59 + 80);
    HMAssignmentLock((__int64)v72, 0LL);
  }
  if ( a7 )
  {
    v76 = *a7;
  }
  if ( !*(_DWORD *)(*(_QWORD *)(**a1 + 40) + 44LL) )
  {
    return 0LL;
  }
  v67 = *(_DWORD *)(*(_QWORD *)(**a1 + 40) + 40LL) & 1;
  if ( v67 )
  {
    v76 = 0;
  }
  else if ( a2 )
  {
    *(_DWORD *)(**a1 + 64) = a6;
  }
  if ( (W32GetCurrentThreadDpiAwarenessContext() & 0xF) == 2
    || (W32GetCurrentThreadDpiAwarenessContext() & 0xF) == 3
    || a3
    && PtiCurrent()
    && *((_QWORD *)PtiCurrent() + 62)
    && (*(_DWORD *)(**(_QWORD **)(*((_QWORD *)PtiCurrent() + 62) + 8LL) + 64LL) & 1) != 0
    && (*(_DWORD *)(*(_QWORD *)(a3 + 40) + 288LL) & 0x4000000F) == 0x40000000 )
  {
    v15 = 65539;
    v16 = (HWND)a3;
  }
  else
  {
    v16 = 0LL;
    v15 = 3;
  }
  DCEx = (Gre::Base *)_GetDCEx(v16, 0LL, v15);
  v17 = DCEx;
  DpiMetricsForDpi = GetDpiMetricsForDpi(WindowDpiLastNotify, v18);
  v72[0] = GreSelectFont(DCEx, *(_QWORD *)(DpiMetricsForDpi + 8));
  v68 = 0;
  v66 = 0;
  v74 = 0;
  if ( IsInsideUserApiHook(v21, v20) && a2 )
  {
    xxxSendUAHInitMenuMessage(a2, (__int64)a1);
  }
  v22 = 0;
  v65 = a5;
  v23 = a4;
  v24 = 0;
  v69 = 0;
  *(_DWORD *)(**a1 + 72) = 0;
  v25 = a1[2];
  if ( !v25 )
  {
    v25 = (__int64 *)**a1;
  }
  if ( *(_DWORD *)(v25[5] + 44) )
  {
    v26 = v25[11];
  }
  else
  {
    v26 = 0LL;
  }
  if ( !*(_DWORD *)(*(_QWORD *)(**a1 + 40) + 44LL) )
  {
    goto LABEL_57;
  }
  while ( v26 )
  {
    v27 = (struct tagMENU *)a1[2];
    if ( !v27 )
    {
      v27 = (struct tagMENU *)**a1;
    }
    v28 = MNIsOwnerDrawItem(v27, (struct tagITEM *)v26);
    v29 = *(_QWORD *)v26;
    if ( (**(_DWORD **)v26 & 0x800) == 0 || v28 && *((_WORD *)v73 + 340) >= 0x400u )
    {
      v30 = *(_QWORD *)(v29 + 96) && *(_QWORD *)(v26 + 24);
      v69 = v30 | v22;
      v31 = v67;
      xxxMNItemSize(a1, a2, WindowDpiLastNotify, v17, (struct tagITEM *)v26, v67, (unsigned int *)&v70);
      v32 = (__int64)a1[2];
      if ( !v32 )
      {
        v32 = **a1;
      }
      if ( !MNIspItemValid(v32, v26) )
      {
        break;
      }
      *(_QWORD *)(*(_QWORD *)v26 + 72LL) = v70;
      if ( !v67 && (!*(_QWORD *)(*(_QWORD *)v26 + 96LL) || *(_QWORD *)(v26 + 24)) )
      {
        v34 = (struct tagMENU *)a1[2];
        if ( !v34 )
        {
          v34 = (struct tagMENU *)**a1;
        }
        if ( !(unsigned int)MNIsUAHMenu(v34, v33) )
        {
          *(_DWORD *)(*(_QWORD *)v26 + 72LL) += 2 * *(_DWORD *)(GetDpiMetricsForDpi(WindowDpiLastNotify, v33) + 16);
        }
      }
    }
    else
    {
      *(_DWORD *)(v29 + 72) = 0;
      DpiDependentMetric = GetDpiDependentMetric(26, WindowDpiLastNotify);
      v31 = v67;
      v33 = (unsigned int)(DpiDependentMetric >> 31);
      LODWORD(v33) = DpiDependentMetric % 2;
      *(_DWORD *)(*(_QWORD *)v26 + 76LL) = DpiDependentMetric / 2;
    }
    if ( v76 && *(_DWORD *)(*(_QWORD *)v26 + 76LL) < v76 )
    {
      *(_DWORD *)(*(_QWORD *)v26 + 76LL) = v76;
    }
    if ( !v24 )
    {
      v8 = *(_DWORD *)(*(_QWORD *)v26 + 76LL);
    }
    if ( v31 )
    {
      v50 = **(_DWORD **)v26 & 0x60;
      if ( v50 || *(_DWORD *)(*(_QWORD *)(**a1 + 40) + 44LL) == v24 + 1 )
      {
        v53 = v66;
        if ( *(_DWORD *)(*(_QWORD *)(**a1 + 40) + 44LL) == v24 + 1 && *(_DWORD *)(*(_QWORD *)v26 + 72LL) > v66 )
        {
          v53 = *(_DWORD *)(*(_QWORD *)v26 + 72LL);
        }
        xxxMNRecalcTabStrings(v17, (__int64)a1, v74, v24 + (v50 == 0), v53, v65);
        v54 = (__int64)a1[2];
        if ( !v54 )
        {
          v54 = **a1;
        }
        if ( !MNIspItemValid(v54, v26) )
        {
          break;
        }
        if ( v50 )
        {
          v23 = a4;
          v45 = v24;
          v65 = v55 + 4;
          v74 = v24;
          v66 = *(_DWORD *)(*(_QWORD *)v26 + 72LL);
          if ( *(_DWORD *)(*(_QWORD *)(**a1 + 40) + 44LL) == v24 + 1 )
          {
            xxxMNRecalcTabStrings(v17, (__int64)a1, v24, v24 + 1, *(_DWORD *)(*(_QWORD *)v26 + 72LL), v55 + 4);
            v56 = (__int64)a1[2];
            if ( !v56 )
            {
              v56 = **a1;
            }
            if ( !MNIspItemValid(v56, v26) )
            {
              goto LABEL_56;
            }
          }
        }
        if ( *(_DWORD *)(*(_QWORD *)(**a1 + 40) + 44LL) == v24 + 1 )
        {
          *(_DWORD *)(**a1 + 64) = v55;
        }
      }
      v51 = v68;
      *(_DWORD *)(*(_QWORD *)v26 + 64LL) = v65;
      *(_DWORD *)(*(_QWORD *)v26 + 68LL) = v23;
      v40 = *(_QWORD *)v26;
      v23 += *(_DWORD *)(*(_QWORD *)v26 + 76LL);
      if ( v68 < v23 )
      {
        v51 = v23;
      }
      v68 = v51;
    }
    else
    {
      v35 = *(_WORD **)(v26 + 24);
      if ( v35 && *v35 == 8 )
      {
        v48 = (struct tagMENU *)a1[2];
        if ( !v48 )
        {
          v48 = (struct tagMENU *)**a1;
        }
        if ( !(unsigned int)MNIsUAHMenu(v48, v33) )
        {
          *(_DWORD *)(*(_QWORD *)v26 + 72LL) -= *(_DWORD *)(GetDpiMetricsForDpi(WindowDpiLastNotify, v33) + 16);
        }
      }
      if ( (**(_DWORD **)v26 & 0x60) != 0
        || (v36 = *(_DWORD *)(*(_QWORD *)v26 + 72LL),
            v37 = **a1,
            v38 = GetDpiMetricsForDpi(WindowDpiLastNotify, v33),
            v39 = v65,
            v65 + v36 + *(_DWORD *)(v38 + 16) > (unsigned int)(*(_DWORD *)(v37 + 64) + a5))
        && v24 )
      {
        v23 += v8;
        v39 = a5;
        v8 = *(_DWORD *)(*(_QWORD *)v26 + 76LL);
      }
      v17 = DCEx;
      *(_DWORD *)(*(_QWORD *)v26 + 68LL) = v23;
      *(_DWORD *)(*(_QWORD *)v26 + 64LL) = v39;
      v40 = *(_QWORD *)v26;
      v65 = *(_DWORD *)(*(_QWORD *)v26 + 72LL) + v39;
    }
    v41 = *(_DWORD *)(v40 + 72);
    v42 = v8;
    if ( v66 >= v41 )
    {
      v41 = v66;
    }
    v66 = v41;
    v43 = *(_DWORD *)(v40 + 76);
    if ( v8 != v43 )
    {
      v8 = *(_DWORD *)(v40 + 76);
      if ( v42 >= v43 )
      {
        v8 = v42;
      }
      if ( v67 )
      {
        goto LABEL_52;
      }
      v76 = v8;
LABEL_51:
      v68 = v8 + v23;
      goto LABEL_52;
    }
    if ( !v67 )
    {
      goto LABEL_51;
    }
LABEL_52:
    v44 = (__int64)a1[2];
    ++v24;
    if ( !v44 )
    {
      v44 = **a1;
    }
    v26 = MNGetpItemFromIndex(v44, v24);
    v22 = v69;
    if ( v24 >= *(_DWORD *)(*(_QWORD *)(**a1 + 40) + 44LL) )
    {
      break;
    }
  }
  v45 = v74;
LABEL_56:
  if ( !v69 || v45 )
  {
LABEL_57:
    *(_DWORD *)(**a1 + 72) = 0;
    goto LABEL_58;
  }
  v57 = **a1;
  if ( *(int *)(*(_QWORD *)(v57 + 40) + 40LL) >= 0 )
  {
    if ( (*(_DWORD *)(*(_QWORD *)(v57 + 40) + 40LL) & 0x4000000) == 0 )
    {
      *(_DWORD *)(**a1 + 72) += *(__int16 *)(GetOemBitmapInfoForCurrentThread(63) + 4) + 2;
      goto LABEL_59;
    }
    v60 = **a1;
    if ( *(_DWORD *)(v60 + 72) <= (unsigned int)*(__int16 *)(GetOemBitmapInfoForCurrentThread(63) + 4) )
    {
      v61 = *(__int16 *)(GetOemBitmapInfoForCurrentThread(63) + 4);
    }
    else
    {
      v61 = *(_DWORD *)(**a1 + 72);
    }
    *(_DWORD *)(**a1 + 72) = v61;
    *(_DWORD *)(**a1 + 72) += 2;
LABEL_58:
    v45 = v74;
    goto LABEL_59;
  }
  *(_DWORD *)(v57 + 72) += 2;
LABEL_59:
  if ( *(_DWORD *)(**a1 + 72) )
  {
    *(_DWORD *)(**a1 + 72) += 2;
  }
  if ( v45 )
  {
    if ( *(_DWORD *)(*(_QWORD *)(**a1 + 40) + 44LL) )
    {
      if ( (***(_DWORD ***)(**a1 + 88) & 0x4000) != 0 )
      {
        v62 = 0;
        for ( i = *(__int64 **)(**a1 + 88);
              v62 < *(_DWORD *)(*(_QWORD *)(**a1 + 40) + 44LL);
              *(_DWORD *)(v64 + 64) = *(_DWORD *)(**a1 + 64) - *(_DWORD *)(v64 + 72) - *(_DWORD *)(v64 + 64) )
        {
          ++v62;
          v64 = *i;
          i += 12;
        }
      }
    }
  }
  GreSelectFont(v17, (__int64)v72[0]);
  _ReleaseDC((HWND)v17, v46);
  *(_DWORD *)(**a1 + 68) = v68 - a4;
  if ( a7 )
  {
    *a7 = v76;
  }
  return *(unsigned int *)(**a1 + 68);
}
