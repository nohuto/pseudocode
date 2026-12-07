/*
 * XREFs of ?xxxAnimateCaption@@YAXPEAUtagWND@@PEAUHDC__@@PEAUtagRECT@@2@Z
 * Callers:
 *     xxxDrawAnimatedRects
 * Callees:
 *     ??0?$Win32HMThreadLockBase@UtagWND@@$00$0A@@@QEAA@PEAUtagWND@@@Z
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     ?SaveScreen@@YA_KPEAUtagWND@@K_KHHHH@Z
 *     __security_check_cookie
 *     _WindowFromDC
 *     GetDpiDependentMetric
 *     GetDpiForSystem
 *     GetWindowBorders
 *     GreBitBltInternal
 *     GreCreateCompatibleBitmapEx
 *     IsRemoteConnection
 *     xxxDrawCaptionTemp
 */

void __fastcall xxxAnimateCaption(struct tagWND *a1, __int64 a2, struct tagRECT *a3, struct tagRECT *a4)
{
  UINT DpiForSystem; // eax
  unsigned int v9; // ebx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 UserSessionState; // rax
  HDC CompatibleDC; // rdi
  LONG left; // ecx
  LONG top; // eax
  LONG v18; // ebp
  LONG v19; // r14d
  int v20; // r15d
  int v21; // esi
  int WindowBorders; // r12d
  UINT v23; // eax
  int DpiDependentMetric; // eax
  __int64 v25; // rdx
  __int64 v26; // rcx
  LONG v27; // eax
  __int64 v28; // rax
  struct tagWND *v29; // r12
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // rdx
  __int64 v33; // rcx
  unsigned int v34; // ecx
  int v35; // eax
  int v36; // eax
  __int64 v37; // rcx
  __int64 v38; // rdx
  int v39; // r15d
  ULONG64 i; // rax
  int v41; // r8d
  unsigned int v42; // ecx
  unsigned __int16 v43; // cx
  __int64 v44; // rdx
  unsigned __int64 v45; // [rsp+60h] [rbp-B8h]
  int v46; // [rsp+68h] [rbp-B0h]
  LONG v47; // [rsp+6Ch] [rbp-ACh]
  int v48; // [rsp+6Ch] [rbp-ACh]
  LONG v49; // [rsp+70h] [rbp-A8h]
  int v50; // [rsp+70h] [rbp-A8h]
  unsigned __int64 v51; // [rsp+74h] [rbp-A4h]
  struct tagWND *v53; // [rsp+80h] [rbp-98h]
  unsigned int v54; // [rsp+80h] [rbp-98h]
  unsigned __int64 v56; // [rsp+88h] [rbp-90h]
  __int64 v58; // [rsp+98h] [rbp-80h]
  __int64 CompatibleBitmap; // [rsp+A0h] [rbp-78h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+A8h] [rbp-70h] BYREF
  RECT v61; // [rsp+B8h] [rbp-60h] BYREF

  v53 = (struct tagWND *)WindowFromDC(a2, a2);
  if ( v53 )
  {
    DpiForSystem = GetDpiForSystem();
    v9 = GetDpiDependentMetric(2, DpiForSystem) - 1;
    if ( !IsRemoteConnection() )
    {
      v12 = *(_QWORD *)(W32GetUserSessionState(v11, v10) + 21056);
      v13 = *(unsigned int *)(v12 + 2236);
      if ( (v13 & 2) == 0 )
      {
        UserSessionState = W32GetUserSessionState(v12, v13);
        CompatibleDC = (HDC)GreCreateCompatibleDC(*(_QWORD *)(UserSessionState + 44440));
        if ( CompatibleDC )
        {
          left = a4->left;
          top = a4->top;
          v18 = a3->top;
          v19 = a3->left;
          v20 = a4->right - a4->left;
          v47 = left;
          v21 = a3->right - a3->left;
          v49 = top;
          WindowBorders = GetWindowBorders(
                            *(_DWORD *)(*((_QWORD *)a1 + 5) + 28LL),
                            *(_DWORD *)(*((_QWORD *)a1 + 5) + 24LL));
          v23 = GetDpiForSystem();
          DpiDependentMetric = GetDpiDependentMetric(2, v23);
          v25 = (unsigned int)(2 * WindowBorders);
          if ( a3->bottom - v18 > DpiDependentMetric )
          {
            v19 += WindowBorders;
            v18 += WindowBorders;
            v21 -= v25;
          }
          v26 = (unsigned int)(a4->bottom - v49);
          if ( (int)v26 > DpiDependentMetric )
          {
            v47 += WindowBorders;
            v49 += WindowBorders;
            v20 -= v25;
          }
          v46 = v19;
          v27 = v20;
          v45 = __PAIR64__(v18, v21);
          v61.left = 0;
          if ( v21 > v20 )
          {
            v27 = v21;
          }
          v61.top = v9;
          v61.right = v27;
          v61.bottom = 2 * v9;
          v28 = W32GetUserSessionState(v26, v25);
          CompatibleBitmap = GreCreateCompatibleBitmapEx(
                               *(Gre::Base **)(*(_QWORD *)(v28 + 44480) + 64LL),
                               v61.right,
                               2 * v9,
                               0,
                               0LL,
                               0LL);
          v29 = v53;
          v58 = GreSelectBitmap((__int64)CompatibleDC, CompatibleBitmap);
          Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(BugCheckParameter3, (__int64)v53);
          if ( *(_DWORD *)(W32GetUserSessionState(v31, v30) + 44456)
            || (v34 = *(_DWORD *)(W32GetUserSessionState(v33, v32) + 54356) & 0x80000010, v35 = 45, v34 != -2147483632) )
          {
            v35 = 13;
          }
          xxxDrawCaptionTemp(a1, CompatibleDC, &v61, 0LL, 0LL, v35);
          UserSessionSwitchLeaveCrit();
          EnterSharedCrit(0LL, 1LL);
          EnterSharedRenderCrit();
          v56 = SaveScreen(v53, 0, 0LL, v19, v18, v21, v9);
          if ( v56
            || (v36 = GreBitBltInternal((__int64)CompatibleDC, 0, 0, v21, v9, a2, v19, v18, 0xCC0020u, 0, 0),
                v38 = 0LL,
                v36) )
          {
            v48 = v47 - v19;
            v50 = v49 - v18;
            v39 = v20 - v21;
            GreBitBltInternal(a2, v19, v18, v21, v9, (__int64)CompatibleDC, 0, v9, 0xCC0020u, 0, 0);
            for ( i = SharedUserData.TickCountQuad; ; i = SharedUserData.TickCountQuad )
            {
              v43 = ((i * SharedUserData.TickCountMultiplier) >> 24)
                  - ((SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24);
              if ( v43 > 0xFAu )
              {
                break;
              }
              v41 = v43;
              v42 = (int)((unsigned __int64)(274877907LL * (v48 * v43 + 125)) >> 32) >> 4;
              v54 = v19 + (v42 >> 31) + v42;
              HIDWORD(v51) = v18 + (v50 * v41 + 125) / 250;
              LODWORD(v51) = v21 + (v39 * v41 + 125) / 250;
              UserSleep(1LL);
              if ( v56 )
              {
                SaveScreen(v29, 1u, v56, v46, SHIDWORD(v45), v45, v9);
                v45 = v51;
                v46 = v54;
                v56 = SaveScreen(v29, 0, 0LL, v54, SHIDWORD(v51), v51, v9);
              }
              else
              {
                GreBitBltInternal(a2, v46, SHIDWORD(v45), v45, v9, (__int64)CompatibleDC, 0, 0, 0xCC0020u, 0, 0);
                v45 = v51;
                v46 = v54;
                GreBitBltInternal((__int64)CompatibleDC, 0, 0, v51, v9, a2, v54, HIDWORD(v51), 0xCC0020u, 0, 0);
              }
              GreBitBltInternal(a2, v54, SHIDWORD(v51), v51, v9, (__int64)CompatibleDC, 0, v9, 0xCC0020u, 0, 0);
            }
            if ( v56 )
            {
              SaveScreen(v29, 1u, v56, v46, SHIDWORD(v45), v45, v9);
            }
            else
            {
              GreBitBltInternal(a2, v46, SHIDWORD(v45), v45, v9, (__int64)CompatibleDC, 0, 0, 0xCC0020u, 0, 0);
            }
          }
          LeaveRenderCrit(v37, v38);
          UserSessionSwitchLeaveCrit();
          EnterCrit(1LL, 0LL);
          GreSelectBitmap((__int64)CompatibleDC, v58);
          GreDeleteObject(CompatibleBitmap);
          GreDeleteDC((__int64)CompatibleDC);
          Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v44);
        }
      }
    }
  }
}
