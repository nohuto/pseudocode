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
  __int64 v4; // rdx
  __int64 v5; // rcx
  struct tagTHREADINFO *v6; // rax
  struct tagTHREADINFO *v7; // r12
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 NonChildAncestor; // rax
  HWND v13; // r15
  __int64 v14; // rdx
  __int64 v15; // rcx
  BOOL v16; // r14d
  __int64 v17; // rcx
  __int64 v18; // r13
  __int64 v19; // rcx
  __int64 v20; // rdi
  HDC DCEx; // rax
  struct tagMENU *v22; // r8
  Gre::Base *v23; // rsi
  HDC v24; // rdx
  __int64 v25; // rcx
  struct tagMENU *v26; // r10
  int v27; // eax
  __int64 v28; // r12
  int v29; // ebx
  __int64 DpiMetricsForWindow; // rax
  __int64 v31; // rcx
  __int64 DpiMetricsForCurrentThread; // rax
  __int64 v33; // rdx
  _DWORD *v34; // rax
  _DWORD *v35; // r8
  unsigned int v36; // r15d
  LONG v37; // r13d
  unsigned __int16 *v38; // rbx
  __int64 v39; // rcx
  int v40; // ebx
  __int64 v41; // rcx
  _DWORD *v42; // rcx
  int v43; // edx
  int v44; // ebx
  __int64 v45; // rcx
  __int64 v46; // rax
  unsigned int v47; // eax
  ULONG_PTR v48; // rax
  __m128i *v49; // rbx
  unsigned __int16 PrefixCount; // ax
  __int64 v51; // rdx
  __int64 v52; // rcx
  unsigned int v53; // edx
  __int64 *v55[2]; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v56; // [rsp+58h] [rbp-B0h]
  int v57; // [rsp+60h] [rbp-A8h]
  int v58; // [rsp+64h] [rbp-A4h]
  unsigned __int16 *v59; // [rsp+68h] [rbp-A0h]
  __int64 v60; // [rsp+70h] [rbp-98h]
  HWND v61; // [rsp+78h] [rbp-90h]
  __int64 v62; // [rsp+80h] [rbp-88h] BYREF
  ULONG_PTR BugCheckParameter2[2]; // [rsp+88h] [rbp-80h] BYREF
  __int64 v64; // [rsp+98h] [rbp-70h]
  struct tagTHREADINFO *v65; // [rsp+A0h] [rbp-68h]
  _BYTE v66[32]; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v67; // [rsp+C8h] [rbp-40h]
  char v68; // [rsp+D8h] [rbp-30h] BYREF

  v57 = a2;
  v3 = a2;
  SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v55, a2);
  v6 = PtiCurrent(v5, v4);
  v62 = 0LL;
  v7 = v6;
  v65 = v6;
  if ( (*(_DWORD *)(W32GetUserSessionState(v8) + 54352) & 0x20000) == 0 )
  {
    v9 = *(unsigned int *)(W32GetUserSessionState(v10) + 54356);
    if ( (v9 & 0x20) == 0
      && *(int *)(W32GetUserSessionState(v11) + 54356) < 0
      && (GetAppCompatFlags2(1024LL, v9) & 2) == 0 )
    {
      NonChildAncestor = GetNonChildAncestor(a1);
      v61 = (HWND)NonChildAncestor;
      v13 = (HWND)NonChildAncestor;
      if ( NonChildAncestor )
      {
        if ( (*(_BYTE *)(*(_QWORD *)(NonChildAncestor + 40) + 16LL) & 1) != 0 )
        {
          v14 = *(_QWORD *)(NonChildAncestor + 168);
          v56 = 0LL;
          SmartObjStackRefBase<tagMENU>::operator=((__int64 *)v55, v14);
          if ( !SmartObjStackRef<tagMENU>::operator==((__int64)v55) )
          {
            v16 = MNIsFlatMenu(v15) && (*(_DWORD *)(*(_QWORD *)(*v55[0] + 40) + 40LL) & 1) == 0;
            v17 = *(unsigned int *)(*(_QWORD *)(*v55[0] + 40) + 40LL);
            if ( v3 )
            {
              if ( (v17 & 4) != 0 )
              {
                return SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)v55, v9);
              }
              v18 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v17) + 21056) + 4752LL);
              *(_DWORD *)(*(_QWORD *)(*v55[0] + 40) + 40LL) |= 4u;
            }
            else
            {
              if ( (v17 & 4) == 0 )
              {
                return SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)v55, v9);
              }
              if ( *(_QWORD *)(*(_QWORD *)(*v55[0] + 40) + 24LL) )
              {
                v18 = *(_QWORD *)(*(_QWORD *)(*v55[0] + 40) + 24LL);
              }
              else
              {
                v19 = *(_QWORD *)(W32GetUserSessionState(*v55[0]) + 21056);
                if ( v16 )
                {
                  v18 = *(_QWORD *)(v19 + 4936);
                }
                else
                {
                  v18 = *(_QWORD *)(v19 + 4728);
                }
              }
              *(_DWORD *)(*(_QWORD *)(*v55[0] + 40) + 40LL) &= ~4u;
            }
            v60 = v18;
            v20 = *(_QWORD *)(*v55[0] + 88);
            DCEx = _GetDCEx(v13, 0LL, 0x10003u);
            v22 = (struct tagMENU *)v56;
            v23 = (Gre::Base *)DCEx;
            if ( !v56 )
            {
              v22 = (struct tagMENU *)*v55[0];
            }
            Win32HMThreadLockAlwaysMenuNoModify::Win32HMThreadLockAlwaysMenuNoModify(
              (Win32HMThreadLockAlwaysMenuNoModify *)v66,
              v7,
              v22);
            v58 = 0;
            if ( *(_DWORD *)(*(_QWORD *)(*v55[0] + 40) + 44LL) )
            {
              while ( 1 )
              {
                v25 = v56 ? v56 : *v55[0];
                if ( !MNIspItemValid(v25, v20) )
                {
                  break;
                }
                if ( !v26 )
                {
                  v26 = (struct tagMENU *)*v55[0];
                }
                v27 = MNIsOwnerDrawItem(v26, (struct tagITEM *)v20);
                v28 = *(_QWORD *)(v20 + 88);
                v29 = v27;
                v59 = *(unsigned __int16 **)(v20 + 24);
                if ( v59 || v27 )
                {
                  if ( v27 )
                  {
                    DpiMetricsForWindow = GetDpiMetricsForWindow((__int64)v13);
                    GreSelectFont(v23, *(_QWORD *)(DpiMetricsForWindow + 8));
                    GreSetViewportOrg((__int64)v23, 0, 0);
                  }
                  else
                  {
                    DpiMetricsForCurrentThread = GetDpiMetricsForCurrentThread();
                    GreSelectFont(v23, *(_QWORD *)(DpiMetricsForCurrentThread + 8));
                    GreSetViewportOrg(
                      (__int64)v23,
                      *(_DWORD *)(*(_QWORD *)v20 + 64LL),
                      *(_DWORD *)(*(_QWORD *)v20 + 68LL));
                  }
                  if ( v57 && (*(_DWORD *)(*(_QWORD *)v20 + 4LL) & 0x100) != 0 )
                  {
                    v33 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v31) + 21056) + 4904LL);
                  }
                  else
                  {
                    v33 = v18;
                  }
                  GreSelectBrush((__int64)v23, v33);
                  if ( v29 )
                  {
                    xxxSendMenuDrawItemMessage((__int64)v23, 1, v55, (struct tagITEM *)v20, 0, 0, 0LL);
                  }
                  else
                  {
                    v34 = (_DWORD *)GetDpiMetricsForCurrentThread();
                    v35 = *(_DWORD **)v20;
                    v36 = v34[7];
                    if ( *(_DWORD *)(*(_QWORD *)v20 + 76LL) - v34[5] - v36 != 1 )
                    {
                      v36 += (*(_DWORD *)(*(_QWORD *)v20 + 76LL) - v34[5] - v36 - 1) >> 1;
                    }
                    v37 = v34[4];
                    if ( (*v35 & 0x2000) != 0 )
                    {
                      v38 = v59;
                      xxxPSMGetTextExtent(v23, (__int64)v59, v35[12], (__int64)&v62);
                      v39 = v56;
                      if ( !v56 )
                      {
                        v39 = *v55[0];
                      }
                      if ( !MNIspItemValid(v39, v20) )
                      {
                        break;
                      }
                      if ( (unsigned int)Feature_2699007288__private_IsEnabledDeviceUsageNoInline() )
                      {
                        if ( !MNIspItemStringUnchanged((struct tagITEM *)v20, v38, v28) )
                        {
                          break;
                        }
                      }
                      else if ( v28 != *(_QWORD *)(v20 + 88) )
                      {
                        break;
                      }
                      v40 = *(_DWORD *)(*(_QWORD *)v20 + 72LL);
                      v37 = v40 - *(__int16 *)(GetOemBitmapInfoForCurrentThread(63) + 4) - v62 + v37 - 2;
                    }
                    if ( (unsigned int)CALL_LPK(v65) )
                    {
                      v42 = *(_DWORD **)(W32GetUserSessionState(v41) + 21056);
                      if ( v57 )
                      {
                        v43 = v42[1149];
                      }
                      else if ( v16 )
                      {
                        v43 = v42[1172];
                      }
                      else
                      {
                        v43 = v42[1146];
                      }
                      v44 = GreSetTextColor(v23, v43);
                      xxxPSMTextOut(v23, v37, v36, v59, *(_DWORD *)(*(_QWORD *)v20 + 48LL), 0x200000);
                      v45 = v56;
                      if ( !v56 )
                      {
                        v45 = *v55[0];
                      }
                      if ( !MNIspItemValid(v45, v20) )
                      {
                        break;
                      }
                      if ( (unsigned int)Feature_2699007288__private_IsEnabledDeviceUsageNoInline() )
                      {
                        if ( !MNIspItemStringUnchanged((struct tagITEM *)v20, v59, v28) )
                        {
                          break;
                        }
                      }
                      else if ( v28 != *(_QWORD *)(v20 + 88) )
                      {
                        break;
                      }
                      GreSetTextColor(v23, v44);
                    }
                    else
                    {
                      v67 = 0LL;
                      v46 = *(_QWORD *)v20;
                      *(_OWORD *)BugCheckParameter2 = 0LL;
                      v64 = -1LL;
                      v47 = *(_DWORD *)(v46 + 48);
                      if ( v47 < 0xFF )
                      {
                        v49 = (__m128i *)&v68;
                      }
                      else
                      {
                        v48 = Win32AllocPoolZInit(2LL * (v47 + 1), 1953657685LL);
                        v49 = (__m128i *)v48;
                        if ( !v48 )
                        {
                          if ( v64 != -1 )
                          {
                            PopAndFreeW32ThreadLock(BugCheckParameter2, (__int64)v24);
                          }
                          break;
                        }
                        Win32RawLockedItemBase<unsigned short,&void Win32FreePool(void *),1,1,1>::ManualLock<void>(
                          BugCheckParameter2,
                          v48,
                          (__int64)Win32FreePool);
                      }
                      PrefixCount = GetPrefixCount(
                                      (__int16 *)v59,
                                      *(_DWORD *)(*(_QWORD *)v20 + 48LL),
                                      (__int64)v49,
                                      *(_DWORD *)(*(_QWORD *)v20 + 48LL));
                      xxxDrawItemUnderline(v55, v20, v23, v37, v36, v49, PrefixCount);
                      if ( v64 != -1 )
                      {
                        PopAndFreeW32ThreadLock(BugCheckParameter2, v51);
                      }
                    }
                    v13 = v61;
                  }
                }
                v52 = v56;
                v53 = ++v58;
                if ( !v56 )
                {
                  v52 = *v55[0];
                }
                v20 = MNGetpItemFromIndex(v52, v53);
                if ( (unsigned int)v24 >= *(_DWORD *)(*(_QWORD *)(*v55[0] + 40) + 44LL) )
                {
                  break;
                }
                v18 = v60;
              }
            }
            _ReleaseDC((HWND)v23, v24);
            Win32HMThreadLockAlwaysMenuNoModify::~Win32HMThreadLockAlwaysMenuNoModify((Win32HMThreadLockAlwaysMenuNoModify *)v66);
          }
        }
      }
    }
  }
  return SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)v55, v9);
}
