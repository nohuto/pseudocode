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
  __int64 DpiMetricsForDpi; // rax
  __int64 v19; // rcx
  int v20; // ebx
  unsigned int v21; // r13d
  unsigned int v22; // ebp
  __int64 *v23; // r14
  __int64 v24; // r14
  struct tagMENU *v25; // rcx
  int v26; // eax
  __int64 v27; // rdx
  BOOL v28; // eax
  int v29; // ebx
  __int64 v30; // rcx
  struct tagMENU *v31; // rcx
  _WORD *v32; // rax
  int v33; // ebx
  __int64 v34; // rdi
  __int64 v35; // rax
  int v36; // r8d
  __int64 v37; // rdx
  int v38; // eax
  unsigned int v39; // ecx
  unsigned int v40; // eax
  __int64 v41; // rcx
  unsigned int v42; // ebx
  HDC v43; // rdx
  struct tagMENU *v45; // rcx
  __int64 v46; // rdx
  __int64 v47; // rcx
  __int64 v48; // rdx
  __int64 v49; // rcx
  __int64 v50; // rdx
  __int64 v51; // rcx
  int v52; // ebx
  unsigned int v53; // ebx
  __int64 v54; // rax
  int v55; // r8d
  __int64 v56; // rcx
  int v57; // r10d
  __int64 v58; // rcx
  __int64 v59; // rcx
  __int64 CurrentProcessWin32Process; // rax
  __int64 *v61; // rax
  __int64 v62; // rbx
  int v63; // edx
  unsigned int v64; // r10d
  __int64 *i; // r9
  __int64 v66; // r8
  int v67; // [rsp+40h] [rbp-98h]
  int v68; // [rsp+44h] [rbp-94h]
  int v69; // [rsp+48h] [rbp-90h]
  unsigned int v70; // [rsp+4Ch] [rbp-8Ch]
  int v71; // [rsp+50h] [rbp-88h]
  __int64 v72; // [rsp+58h] [rbp-80h] BYREF
  Gre::Base *DCEx; // [rsp+60h] [rbp-78h]
  HFONT v74[3]; // [rsp+70h] [rbp-68h] BYREF
  struct tagTHREADINFO *v75; // [rsp+88h] [rbp-50h]
  unsigned int v76; // [rsp+E0h] [rbp+8h]
  unsigned int v78; // [rsp+F0h] [rbp+18h]

  v8 = 0;
  v72 = 0LL;
  v78 = 0;
  v75 = PtiCurrent((__int64)a1, (__int64)a2);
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
           && (v54 = *(_QWORD *)(*(_QWORD *)(a3 + 16) + 496LL)) != 0
           && (*(_DWORD *)(**(_QWORD **)(v54 + 8) + 64LL) & 1) != 0 )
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
    v61 = *a1;
    v74[1] = (HFONT)a2;
    v74[0] = (HFONT)(*v61 + 80);
    HMAssignmentLock((__int64)v74, 0LL);
  }
  if ( a7 )
  {
    v78 = *a7;
  }
  if ( !*(_DWORD *)(*(_QWORD *)(**a1 + 40) + 44LL) )
  {
    return 0LL;
  }
  v69 = *(_DWORD *)(*(_QWORD *)(**a1 + 40) + 40LL) & 1;
  if ( v69 )
  {
    v78 = 0;
  }
  else if ( a2 )
  {
    *(_DWORD *)(**a1 + 64) = a6;
  }
  if ( (W32GetCurrentThreadDpiAwarenessContext() & 0xF) == 2
    || (W32GetCurrentThreadDpiAwarenessContext() & 0xF) == 3
    || a3
    && PtiCurrent(v47, v46)
    && *((_QWORD *)PtiCurrent(v49, v48) + 62)
    && (*(_DWORD *)(**(_QWORD **)(*((_QWORD *)PtiCurrent(v51, v50) + 62) + 8LL) + 64LL) & 1) != 0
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
  DpiMetricsForDpi = GetDpiMetricsForDpi(WindowDpiLastNotify);
  v74[0] = GreSelectFont(DCEx, *(_QWORD *)(DpiMetricsForDpi + 8));
  v70 = 0;
  v68 = 0;
  v76 = 0;
  if ( IsInsideUserApiHook(v19) && a2 )
  {
    xxxSendUAHInitMenuMessage(a2, (__int64)a1);
  }
  v20 = 0;
  v67 = a5;
  v21 = a4;
  v22 = 0;
  v71 = 0;
  *(_DWORD *)(**a1 + 72) = 0;
  v23 = a1[2];
  if ( !v23 )
  {
    v23 = (__int64 *)**a1;
  }
  if ( *(_DWORD *)(v23[5] + 44) )
  {
    v24 = v23[11];
  }
  else
  {
    v24 = 0LL;
  }
  if ( !*(_DWORD *)(*(_QWORD *)(**a1 + 40) + 44LL) )
  {
    goto LABEL_57;
  }
  while ( v24 )
  {
    v25 = (struct tagMENU *)a1[2];
    if ( !v25 )
    {
      v25 = (struct tagMENU *)**a1;
    }
    v26 = MNIsOwnerDrawItem(v25, (struct tagITEM *)v24);
    v27 = *(_QWORD *)v24;
    if ( (**(_DWORD **)v24 & 0x800) == 0 || v26 && *((_WORD *)v75 + 340) >= 0x400u )
    {
      v28 = *(_QWORD *)(v27 + 96) && *(_QWORD *)(v24 + 24);
      v71 = v28 | v20;
      v29 = v69;
      xxxMNItemSize(a1, a2, WindowDpiLastNotify, v17, (struct tagITEM *)v24, v69, (unsigned int *)&v72);
      v30 = (__int64)a1[2];
      if ( !v30 )
      {
        v30 = **a1;
      }
      if ( !MNIspItemValid(v30, v24) )
      {
        break;
      }
      *(_QWORD *)(*(_QWORD *)v24 + 72LL) = v72;
      if ( !v69 && (!*(_QWORD *)(*(_QWORD *)v24 + 96LL) || *(_QWORD *)(v24 + 24)) )
      {
        v31 = (struct tagMENU *)a1[2];
        if ( !v31 )
        {
          v31 = (struct tagMENU *)**a1;
        }
        if ( !(unsigned int)MNIsUAHMenu(v31) )
        {
          *(_DWORD *)(*(_QWORD *)v24 + 72LL) += 2 * *(_DWORD *)(GetDpiMetricsForDpi(WindowDpiLastNotify) + 16);
        }
      }
    }
    else
    {
      *(_DWORD *)(v27 + 72) = 0;
      v29 = v69;
      *(_DWORD *)(*(_QWORD *)v24 + 76LL) = (int)GetDpiDependentMetric(26, WindowDpiLastNotify) / 2;
    }
    if ( v78 && *(_DWORD *)(*(_QWORD *)v24 + 76LL) < v78 )
    {
      *(_DWORD *)(*(_QWORD *)v24 + 76LL) = v78;
    }
    if ( !v22 )
    {
      v8 = *(_DWORD *)(*(_QWORD *)v24 + 76LL);
    }
    if ( v29 )
    {
      v52 = **(_DWORD **)v24 & 0x60;
      if ( v52 || *(_DWORD *)(*(_QWORD *)(**a1 + 40) + 44LL) == v22 + 1 )
      {
        v55 = v68;
        if ( *(_DWORD *)(*(_QWORD *)(**a1 + 40) + 44LL) == v22 + 1 && *(_DWORD *)(*(_QWORD *)v24 + 72LL) > v68 )
        {
          v55 = *(_DWORD *)(*(_QWORD *)v24 + 72LL);
        }
        xxxMNRecalcTabStrings(v17, (__int64)a1, v76, v22 + (v52 == 0), v55, v67);
        v56 = (__int64)a1[2];
        if ( !v56 )
        {
          v56 = **a1;
        }
        if ( !MNIspItemValid(v56, v24) )
        {
          break;
        }
        if ( v52 )
        {
          v21 = a4;
          v42 = v22;
          v67 = v57 + 4;
          v76 = v22;
          v68 = *(_DWORD *)(*(_QWORD *)v24 + 72LL);
          if ( *(_DWORD *)(*(_QWORD *)(**a1 + 40) + 44LL) == v22 + 1 )
          {
            xxxMNRecalcTabStrings(v17, (__int64)a1, v22, v22 + 1, *(_DWORD *)(*(_QWORD *)v24 + 72LL), v57 + 4);
            v58 = (__int64)a1[2];
            if ( !v58 )
            {
              v58 = **a1;
            }
            if ( !MNIspItemValid(v58, v24) )
            {
              goto LABEL_56;
            }
          }
        }
        if ( *(_DWORD *)(*(_QWORD *)(**a1 + 40) + 44LL) == v22 + 1 )
        {
          *(_DWORD *)(**a1 + 64) = v57;
        }
      }
      v53 = v70;
      *(_DWORD *)(*(_QWORD *)v24 + 64LL) = v67;
      *(_DWORD *)(*(_QWORD *)v24 + 68LL) = v21;
      v37 = *(_QWORD *)v24;
      v21 += *(_DWORD *)(*(_QWORD *)v24 + 76LL);
      if ( v70 < v21 )
      {
        v53 = v21;
      }
      v70 = v53;
    }
    else
    {
      v32 = *(_WORD **)(v24 + 24);
      if ( v32 && *v32 == 8 )
      {
        v45 = (struct tagMENU *)a1[2];
        if ( !v45 )
        {
          v45 = (struct tagMENU *)**a1;
        }
        if ( !(unsigned int)MNIsUAHMenu(v45) )
        {
          *(_DWORD *)(*(_QWORD *)v24 + 72LL) -= *(_DWORD *)(GetDpiMetricsForDpi(WindowDpiLastNotify) + 16);
        }
      }
      if ( (**(_DWORD **)v24 & 0x60) != 0
        || (v33 = *(_DWORD *)(*(_QWORD *)v24 + 72LL),
            v34 = **a1,
            v35 = GetDpiMetricsForDpi(WindowDpiLastNotify),
            v36 = v67,
            v67 + v33 + *(_DWORD *)(v35 + 16) > (unsigned int)(*(_DWORD *)(v34 + 64) + a5))
        && v22 )
      {
        v21 += v8;
        v36 = a5;
        v8 = *(_DWORD *)(*(_QWORD *)v24 + 76LL);
      }
      v17 = DCEx;
      *(_DWORD *)(*(_QWORD *)v24 + 68LL) = v21;
      *(_DWORD *)(*(_QWORD *)v24 + 64LL) = v36;
      v37 = *(_QWORD *)v24;
      v67 = *(_DWORD *)(*(_QWORD *)v24 + 72LL) + v36;
    }
    v38 = *(_DWORD *)(v37 + 72);
    v39 = v8;
    if ( v68 >= v38 )
    {
      v38 = v68;
    }
    v68 = v38;
    v40 = *(_DWORD *)(v37 + 76);
    if ( v8 != v40 )
    {
      v8 = *(_DWORD *)(v37 + 76);
      if ( v39 >= v40 )
      {
        v8 = v39;
      }
      if ( v69 )
      {
        goto LABEL_52;
      }
      v78 = v8;
LABEL_51:
      v70 = v8 + v21;
      goto LABEL_52;
    }
    if ( !v69 )
    {
      goto LABEL_51;
    }
LABEL_52:
    v41 = (__int64)a1[2];
    ++v22;
    if ( !v41 )
    {
      v41 = **a1;
    }
    v24 = MNGetpItemFromIndex(v41, v22);
    v20 = v71;
    if ( v22 >= *(_DWORD *)(*(_QWORD *)(**a1 + 40) + 44LL) )
    {
      break;
    }
  }
  v42 = v76;
LABEL_56:
  if ( !v71 || v42 )
  {
LABEL_57:
    *(_DWORD *)(**a1 + 72) = 0;
    goto LABEL_58;
  }
  v59 = **a1;
  if ( *(int *)(*(_QWORD *)(v59 + 40) + 40LL) >= 0 )
  {
    if ( (*(_DWORD *)(*(_QWORD *)(v59 + 40) + 40LL) & 0x4000000) == 0 )
    {
      *(_DWORD *)(**a1 + 72) += *(__int16 *)(GetOemBitmapInfoForCurrentThread(63) + 4) + 2;
      goto LABEL_59;
    }
    v62 = **a1;
    if ( *(_DWORD *)(v62 + 72) <= (unsigned int)*(__int16 *)(GetOemBitmapInfoForCurrentThread(63) + 4) )
    {
      v63 = *(__int16 *)(GetOemBitmapInfoForCurrentThread(63) + 4);
    }
    else
    {
      v63 = *(_DWORD *)(**a1 + 72);
    }
    *(_DWORD *)(**a1 + 72) = v63;
    *(_DWORD *)(**a1 + 72) += 2;
LABEL_58:
    v42 = v76;
    goto LABEL_59;
  }
  *(_DWORD *)(v59 + 72) += 2;
LABEL_59:
  if ( *(_DWORD *)(**a1 + 72) )
  {
    *(_DWORD *)(**a1 + 72) += 2;
  }
  if ( v42 )
  {
    if ( *(_DWORD *)(*(_QWORD *)(**a1 + 40) + 44LL) )
    {
      if ( (***(_DWORD ***)(**a1 + 88) & 0x4000) != 0 )
      {
        v64 = 0;
        for ( i = *(__int64 **)(**a1 + 88);
              v64 < *(_DWORD *)(*(_QWORD *)(**a1 + 40) + 44LL);
              *(_DWORD *)(v66 + 64) = *(_DWORD *)(**a1 + 64) - *(_DWORD *)(v66 + 72) - *(_DWORD *)(v66 + 64) )
        {
          ++v64;
          v66 = *i;
          i += 12;
        }
      }
    }
  }
  GreSelectFont(v17, (__int64)v74[0]);
  _ReleaseDC((HWND)v17, v43);
  *(_DWORD *)(**a1 + 68) = v70 - a4;
  if ( a7 )
  {
    *a7 = v78;
  }
  return *(unsigned int *)(**a1 + 68);
}
