/*
 * XREFs of xxxDrawMenuBarUnderlines
 * Callers:
 *     xxxEndMenuLoop
 *     xxxRealDefWindowProc
 * Callees:
 *     ??$ManualLock@X@?$Win32RawLockedItemBase@G$1?Win32FreePool@@YAXPEAX@Z$00$00$00@@QEAAXPEAGP6AXPEAX@Z@Z
 *     ??0?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??0Win32HMThreadLockAlwaysMenuNoModify@@QEAA@PEAUtagTHREADINFO@@PEAUtagMENU@@@Z
 *     ??1?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??1Win32HMThreadLockAlwaysMenuNoModify@@QEAA@XZ
 *     ??4?$SmartObjStackRefBase@UtagMENU@@@@IEAAAEAV0@QEAUtagMENU@@@Z
 *     ??8?$SmartObjStackRef@UtagMENU@@@@QEBA_NH@Z
 *     ?CALL_LPK@@YAHQEAUtagTHREADINFO@@@Z
 *     ?MNIsOwnerDrawItem@@YAHPEAUtagMENU@@PEAUtagITEM@@@Z
 *     ?MNIspItemStringUnchanged@@YA_NPEAUtagITEM@@PEAG_K@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?xxxDrawItemUnderline@@YAXAEBV?$SmartObjStackRef@UtagMENU@@@@PEAUtagITEM@@PEAUHDC__@@HHPEAGJ@Z
 *     ?xxxSendMenuDrawItemMessage@@YAXPEAUHDC__@@IAEBV?$SmartObjStackRef@UtagMENU@@@@PEAUtagITEM@@HHPEAUtagWND@@@Z
 *     __security_check_cookie
 *     Feature_2699007288__private_IsEnabledDeviceUsageNoInline
 *     GetAppCompatFlags2
 *     GetDpiMetricsForCurrentThread
 *     GetDpiMetricsForWindow
 *     GetNonChildAncestor
 *     GetOemBitmapInfoForCurrentThread
 *     GetPrefixCount
 *     GreSelectFont
 *     GreSetTextColor
 *     GreSetViewportOrg
 *     MNGetpItemFromIndex
 *     MNIsFlatMenu
 *     MNIspItemValid
 *     PopAndFreeW32ThreadLock
 *     xxxPSMGetTextExtent
 *     xxxPSMTextOut
 */

_QWORD *__fastcall xxxDrawMenuBarUnderlines(__int64 a1, __int64 a2)
{
  int v3; // edi
  struct tagTHREADINFO *v4; // rax
  struct tagTHREADINFO *v5; // r12
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 NonChildAncestor; // rax
  HWND v12; // r15
  __int64 v13; // rdx
  __int64 v14; // rcx
  BOOL v15; // r14d
  __int64 v16; // rcx
  __int64 v17; // r13
  __int64 v18; // rcx
  __int64 v19; // rdi
  HDC DCEx; // rax
  struct tagMENU *v21; // r8
  Gre::Base *v22; // rsi
  HDC v23; // rdx
  __int64 v24; // rcx
  struct tagMENU *v25; // r10
  int v26; // eax
  __int64 v27; // r12
  int v28; // ebx
  __int64 DpiMetricsForWindow; // rax
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 DpiMetricsForCurrentThread; // rax
  __int64 v33; // rdx
  _DWORD *v34; // rax
  _DWORD *v35; // r8
  unsigned int v36; // r15d
  unsigned int v37; // r13d
  unsigned __int16 *v38; // rbx
  __int64 v39; // rcx
  int v40; // ebx
  __int64 v41; // rdx
  __int64 v42; // rcx
  _DWORD *v43; // rcx
  int v44; // edx
  int v45; // ebx
  __int64 v46; // rcx
  __int64 v47; // rax
  unsigned int v48; // eax
  ULONG_PTR v49; // rax
  __m128i *v50; // rbx
  unsigned __int16 PrefixCount; // ax
  __int64 v52; // rdx
  __int64 v53; // rcx
  unsigned int v54; // edx
  int v56[2]; // [rsp+48h] [rbp-C0h] BYREF
  struct tagMENU *v57; // [rsp+58h] [rbp-B0h]
  int v58; // [rsp+60h] [rbp-A8h]
  int v59; // [rsp+64h] [rbp-A4h]
  unsigned __int16 *v60; // [rsp+68h] [rbp-A0h]
  __int64 v61; // [rsp+70h] [rbp-98h]
  HWND v62; // [rsp+78h] [rbp-90h]
  __int64 v63; // [rsp+80h] [rbp-88h] BYREF
  ULONG_PTR BugCheckParameter2[2]; // [rsp+88h] [rbp-80h] BYREF
  __int64 v65; // [rsp+98h] [rbp-70h]
  struct tagTHREADINFO *v66; // [rsp+A0h] [rbp-68h]
  _BYTE v67[32]; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v68; // [rsp+C8h] [rbp-40h]
  char v69; // [rsp+D8h] [rbp-30h] BYREF

  v58 = a2;
  v3 = a2;
  SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v56, a2);
  v4 = PtiCurrent();
  v63 = 0LL;
  v5 = v4;
  v66 = v4;
  if ( (*(_DWORD *)(W32GetUserSessionState(v7, v6) + 54352) & 0x20000) == 0 )
  {
    v8 = *(unsigned int *)(W32GetUserSessionState(v9, v8) + 54356);
    if ( (v8 & 0x20) == 0
      && *(int *)(W32GetUserSessionState(v10, v8) + 54356) < 0
      && (GetAppCompatFlags2(1024LL, v8) & 2) == 0 )
    {
      NonChildAncestor = GetNonChildAncestor(a1);
      v62 = (HWND)NonChildAncestor;
      v12 = (HWND)NonChildAncestor;
      if ( NonChildAncestor )
      {
        if ( (*(_BYTE *)(*(_QWORD *)(NonChildAncestor + 40) + 16LL) & 1) != 0 )
        {
          v13 = *(_QWORD *)(NonChildAncestor + 168);
          v57 = 0LL;
          SmartObjStackRefBase<tagMENU>::operator=((__int64 *)v56, v13);
          if ( !SmartObjStackRef<tagMENU>::operator==((__int64)v56) )
          {
            v15 = MNIsFlatMenu(v14, v8) && (*(_DWORD *)(*(_QWORD *)(**(_QWORD **)v56 + 40LL) + 40LL) & 1) == 0;
            v16 = *(unsigned int *)(*(_QWORD *)(**(_QWORD **)v56 + 40LL) + 40LL);
            if ( v3 )
            {
              if ( (v16 & 4) != 0 )
              {
                return SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)v56, v8);
              }
              v17 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v16, v8) + 21056) + 4752LL);
              *(_DWORD *)(*(_QWORD *)(**(_QWORD **)v56 + 40LL) + 40LL) |= 4u;
            }
            else
            {
              if ( (v16 & 4) == 0 )
              {
                return SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)v56, v8);
              }
              if ( *(_QWORD *)(*(_QWORD *)(**(_QWORD **)v56 + 40LL) + 24LL) )
              {
                v17 = *(_QWORD *)(*(_QWORD *)(**(_QWORD **)v56 + 40LL) + 24LL);
              }
              else
              {
                v18 = *(_QWORD *)(W32GetUserSessionState(**(_QWORD **)v56, v8) + 21056);
                if ( v15 )
                {
                  v17 = *(_QWORD *)(v18 + 4936);
                }
                else
                {
                  v17 = *(_QWORD *)(v18 + 4728);
                }
              }
              *(_DWORD *)(*(_QWORD *)(**(_QWORD **)v56 + 40LL) + 40LL) &= ~4u;
            }
            v61 = v17;
            v19 = *(_QWORD *)(**(_QWORD **)v56 + 88LL);
            DCEx = _GetDCEx(v12, 0LL, 0x10003u);
            v21 = v57;
            v22 = (Gre::Base *)DCEx;
            if ( !v57 )
            {
              v21 = **(struct tagMENU ***)v56;
            }
            Win32HMThreadLockAlwaysMenuNoModify::Win32HMThreadLockAlwaysMenuNoModify(
              (Win32HMThreadLockAlwaysMenuNoModify *)v67,
              v5,
              v21);
            v59 = 0;
            if ( *(_DWORD *)(*(_QWORD *)(**(_QWORD **)v56 + 40LL) + 44LL) )
            {
              while ( 1 )
              {
                v24 = v57 ? (__int64)v57 : **(_QWORD **)v56;
                if ( !MNIspItemValid(v24, v19) )
                {
                  break;
                }
                if ( !v25 )
                {
                  v25 = **(struct tagMENU ***)v56;
                }
                v26 = MNIsOwnerDrawItem(v25, (struct tagITEM *)v19);
                v27 = *(_QWORD *)(v19 + 88);
                v28 = v26;
                v60 = *(unsigned __int16 **)(v19 + 24);
                if ( v60 || v26 )
                {
                  if ( v26 )
                  {
                    DpiMetricsForWindow = GetDpiMetricsForWindow((__int64)v12);
                    GreSelectFont(v22, *(_QWORD *)(DpiMetricsForWindow + 8));
                    GreSetViewportOrg((__int64)v22, 0, 0);
                  }
                  else
                  {
                    DpiMetricsForCurrentThread = GetDpiMetricsForCurrentThread();
                    GreSelectFont(v22, *(_QWORD *)(DpiMetricsForCurrentThread + 8));
                    GreSetViewportOrg(
                      (__int64)v22,
                      *(_DWORD *)(*(_QWORD *)v19 + 64LL),
                      *(_DWORD *)(*(_QWORD *)v19 + 68LL));
                  }
                  if ( v58 && (*(_DWORD *)(*(_QWORD *)v19 + 4LL) & 0x100) != 0 )
                  {
                    v33 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v31, v30) + 21056) + 4904LL);
                  }
                  else
                  {
                    v33 = v17;
                  }
                  GreSelectBrush((__int64)v22, v33);
                  if ( v28 )
                  {
                    xxxSendMenuDrawItemMessage((__int64)v22, 1, (__int64 **)v56, (struct tagITEM *)v19, 0, 0, 0LL);
                  }
                  else
                  {
                    v34 = (_DWORD *)GetDpiMetricsForCurrentThread();
                    v35 = *(_DWORD **)v19;
                    v36 = v34[7];
                    if ( *(_DWORD *)(*(_QWORD *)v19 + 76LL) - v34[5] - v36 != 1 )
                    {
                      v36 += (*(_DWORD *)(*(_QWORD *)v19 + 76LL) - v34[5] - v36 - 1) >> 1;
                    }
                    v37 = v34[4];
                    if ( (*v35 & 0x2000) != 0 )
                    {
                      v38 = v60;
                      xxxPSMGetTextExtent(v22, (__m128i *)v60, v35[12], (__int64)&v63);
                      v39 = (__int64)v57;
                      if ( !v57 )
                      {
                        v39 = **(_QWORD **)v56;
                      }
                      if ( !MNIspItemValid(v39, v19) )
                      {
                        break;
                      }
                      if ( (unsigned int)Feature_2699007288__private_IsEnabledDeviceUsageNoInline() )
                      {
                        if ( !MNIspItemStringUnchanged((struct tagITEM *)v19, v38, v27) )
                        {
                          break;
                        }
                      }
                      else if ( v27 != *(_QWORD *)(v19 + 88) )
                      {
                        break;
                      }
                      v40 = *(_DWORD *)(*(_QWORD *)v19 + 72LL);
                      v37 = v40 - *(__int16 *)(GetOemBitmapInfoForCurrentThread(63) + 4) - v63 + v37 - 2;
                    }
                    if ( (unsigned int)CALL_LPK(v66) )
                    {
                      v43 = *(_DWORD **)(W32GetUserSessionState(v42, v41) + 21056);
                      if ( v58 )
                      {
                        v44 = v43[1149];
                      }
                      else if ( v15 )
                      {
                        v44 = v43[1172];
                      }
                      else
                      {
                        v44 = v43[1146];
                      }
                      v45 = GreSetTextColor(v22, v44);
                      xxxPSMTextOut(v22, v37, v36, v60, *(_DWORD *)(*(_QWORD *)v19 + 48LL), 0x200000);
                      v46 = (__int64)v57;
                      if ( !v57 )
                      {
                        v46 = **(_QWORD **)v56;
                      }
                      if ( !MNIspItemValid(v46, v19) )
                      {
                        break;
                      }
                      if ( (unsigned int)Feature_2699007288__private_IsEnabledDeviceUsageNoInline() )
                      {
                        if ( !MNIspItemStringUnchanged((struct tagITEM *)v19, v60, v27) )
                        {
                          break;
                        }
                      }
                      else if ( v27 != *(_QWORD *)(v19 + 88) )
                      {
                        break;
                      }
                      GreSetTextColor(v22, v45);
                    }
                    else
                    {
                      v68 = 0LL;
                      v47 = *(_QWORD *)v19;
                      *(_OWORD *)BugCheckParameter2 = 0LL;
                      v65 = -1LL;
                      v48 = *(_DWORD *)(v47 + 48);
                      if ( v48 < 0xFF )
                      {
                        v50 = (__m128i *)&v69;
                      }
                      else
                      {
                        v49 = Win32AllocPoolZInit(2LL * (v48 + 1), 1953657685LL);
                        v50 = (__m128i *)v49;
                        if ( !v49 )
                        {
                          if ( v65 != -1 )
                          {
                            PopAndFreeW32ThreadLock(BugCheckParameter2, (__int64)v23);
                          }
                          break;
                        }
                        Win32RawLockedItemBase<unsigned short,&void Win32FreePool(void *),1,1,1>::ManualLock<void>(
                          BugCheckParameter2,
                          v49,
                          (__int64)Win32FreePool);
                      }
                      PrefixCount = GetPrefixCount(
                                      (__int16 *)v60,
                                      *(_DWORD *)(*(_QWORD *)v19 + 48LL),
                                      (__int64)v50,
                                      *(_DWORD *)(*(_QWORD *)v19 + 48LL));
                      xxxDrawItemUnderline((__int64 **)v56, v19, v22, v37, v36, v50, PrefixCount);
                      if ( v65 != -1 )
                      {
                        PopAndFreeW32ThreadLock(BugCheckParameter2, v52);
                      }
                    }
                    v12 = v62;
                  }
                }
                v53 = (__int64)v57;
                v54 = ++v59;
                if ( !v57 )
                {
                  v53 = **(_QWORD **)v56;
                }
                v19 = MNGetpItemFromIndex(v53, v54);
                if ( (unsigned int)v23 >= *(_DWORD *)(*(_QWORD *)(**(_QWORD **)v56 + 40LL) + 44LL) )
                {
                  break;
                }
                v17 = v61;
              }
            }
            _ReleaseDC((HWND)v22, v23);
            Win32HMThreadLockAlwaysMenuNoModify::~Win32HMThreadLockAlwaysMenuNoModify((Win32HMThreadLockAlwaysMenuNoModify *)v67);
          }
        }
      }
    }
  }
  return SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)v56, v8);
}
