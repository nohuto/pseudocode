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
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 UserSessionState; // rax
  HDC CompatibleDC; // rdi
  LONG left; // ecx
  LONG top; // eax
  LONG v20; // ebp
  LONG v21; // r14d
  int v22; // r15d
  int v23; // esi
  int WindowBorders; // r12d
  UINT v25; // eax
  int DpiDependentMetric; // eax
  __int64 v27; // rdx
  __int64 v28; // rcx
  LONG v29; // eax
  __int64 v30; // rax
  struct tagWND *v31; // r12
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // rdx
  __int64 v35; // rcx
  unsigned int v36; // ecx
  int v37; // eax
  int v38; // eax
  __int64 v39; // rcx
  __int64 v40; // rdx
  int v41; // r15d
  ULONG64 i; // rax
  int v43; // r8d
  unsigned int v44; // ecx
  unsigned __int16 v45; // cx
  __int64 v46; // rdx
  unsigned __int64 v47; // [rsp+60h] [rbp-B8h]
  int v48; // [rsp+68h] [rbp-B0h]
  LONG v49; // [rsp+6Ch] [rbp-ACh]
  int v50; // [rsp+6Ch] [rbp-ACh]
  LONG v51; // [rsp+70h] [rbp-A8h]
  int v52; // [rsp+70h] [rbp-A8h]
  unsigned __int64 v53; // [rsp+74h] [rbp-A4h]
  struct tagWND *v55; // [rsp+80h] [rbp-98h]
  unsigned int v56; // [rsp+80h] [rbp-98h]
  unsigned __int64 v58; // [rsp+88h] [rbp-90h]
  __int64 v60; // [rsp+98h] [rbp-80h]
  __int64 CompatibleBitmap; // [rsp+A0h] [rbp-78h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+A8h] [rbp-70h] BYREF
  RECT v63; // [rsp+B8h] [rbp-60h] BYREF

  v55 = (struct tagWND *)WindowFromDC(a2, a2);
  if ( v55 )
  {
    DpiForSystem = GetDpiForSystem();
    v9 = GetDpiDependentMetric(2, DpiForSystem) - 1;
    if ( !IsRemoteConnection(v11, v10) )
    {
      v14 = *(_QWORD *)(W32GetUserSessionState(v13, v12) + 21056);
      v15 = *(unsigned int *)(v14 + 2236);
      if ( (v15 & 2) == 0 )
      {
        UserSessionState = W32GetUserSessionState(v14, v15);
        CompatibleDC = (HDC)GreCreateCompatibleDC(*(_QWORD *)(UserSessionState + 44440));
        if ( CompatibleDC )
        {
          left = a4->left;
          top = a4->top;
          v20 = a3->top;
          v21 = a3->left;
          v22 = a4->right - a4->left;
          v49 = left;
          v23 = a3->right - a3->left;
          v51 = top;
          WindowBorders = GetWindowBorders(
                            *(_DWORD *)(*((_QWORD *)a1 + 5) + 28LL),
                            *(_DWORD *)(*((_QWORD *)a1 + 5) + 24LL));
          v25 = GetDpiForSystem();
          DpiDependentMetric = GetDpiDependentMetric(2, v25);
          v27 = (unsigned int)(2 * WindowBorders);
          if ( a3->bottom - v20 > DpiDependentMetric )
          {
            v21 += WindowBorders;
            v20 += WindowBorders;
            v23 -= v27;
          }
          v28 = (unsigned int)(a4->bottom - v51);
          if ( (int)v28 > DpiDependentMetric )
          {
            v49 += WindowBorders;
            v51 += WindowBorders;
            v22 -= v27;
          }
          v48 = v21;
          v29 = v22;
          v47 = __PAIR64__(v20, v23);
          v63.left = 0;
          if ( v23 > v22 )
          {
            v29 = v23;
          }
          v63.top = v9;
          v63.right = v29;
          v63.bottom = 2 * v9;
          v30 = W32GetUserSessionState(v28, v27);
          CompatibleBitmap = GreCreateCompatibleBitmapEx(
                               *(Gre::Base **)(*(_QWORD *)(v30 + 44480) + 64LL),
                               v63.right,
                               2 * v9,
                               0,
                               0LL,
                               0LL);
          v31 = v55;
          v60 = GreSelectBitmap((__int64)CompatibleDC, CompatibleBitmap);
          Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(BugCheckParameter3, (__int64)v55);
          if ( *(_DWORD *)(W32GetUserSessionState(v33, v32) + 44456)
            || (v36 = *(_DWORD *)(W32GetUserSessionState(v35, v34) + 54356) & 0x80000010, v37 = 45, v36 != -2147483632) )
          {
            v37 = 13;
          }
          xxxDrawCaptionTemp(a1, CompatibleDC, &v63, 0LL, 0LL, v37);
          UserSessionSwitchLeaveCrit();
          EnterSharedCrit(0LL, 1LL);
          EnterSharedRenderCrit();
          v58 = SaveScreen(v55, 0, 0LL, v21, v20, v23, v9);
          if ( v58
            || (v38 = GreBitBltInternal((__int64)CompatibleDC, 0, 0, v23, v9, a2, v21, v20, 0xCC0020u, 0, 0),
                v40 = 0LL,
                v38) )
          {
            v50 = v49 - v21;
            v52 = v51 - v20;
            v41 = v22 - v23;
            GreBitBltInternal(a2, v21, v20, v23, v9, (__int64)CompatibleDC, 0, v9, 0xCC0020u, 0, 0);
            for ( i = SharedUserData.TickCountQuad; ; i = SharedUserData.TickCountQuad )
            {
              v45 = ((i * SharedUserData.TickCountMultiplier) >> 24)
                  - ((SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24);
              if ( v45 > 0xFAu )
              {
                break;
              }
              v43 = v45;
              v44 = (int)((unsigned __int64)(274877907LL * (v50 * v45 + 125)) >> 32) >> 4;
              v56 = v21 + (v44 >> 31) + v44;
              HIDWORD(v53) = v20 + (v52 * v43 + 125) / 250;
              LODWORD(v53) = v23 + (v41 * v43 + 125) / 250;
              UserSleep(1LL);
              if ( v58 )
              {
                SaveScreen(v31, 1u, v58, v48, SHIDWORD(v47), v47, v9);
                v47 = v53;
                v48 = v56;
                v58 = SaveScreen(v31, 0, 0LL, v56, SHIDWORD(v53), v53, v9);
              }
              else
              {
                GreBitBltInternal(a2, v48, SHIDWORD(v47), v47, v9, (__int64)CompatibleDC, 0, 0, 0xCC0020u, 0, 0);
                v47 = v53;
                v48 = v56;
                GreBitBltInternal((__int64)CompatibleDC, 0, 0, v53, v9, a2, v56, HIDWORD(v53), 0xCC0020u, 0, 0);
              }
              GreBitBltInternal(a2, v56, SHIDWORD(v53), v53, v9, (__int64)CompatibleDC, 0, v9, 0xCC0020u, 0, 0);
            }
            if ( v58 )
            {
              SaveScreen(v31, 1u, v58, v48, SHIDWORD(v47), v47, v9);
            }
            else
            {
              GreBitBltInternal(a2, v48, SHIDWORD(v47), v47, v9, (__int64)CompatibleDC, 0, 0, 0xCC0020u, 0, 0);
            }
          }
          LeaveRenderCrit(v39, v40);
          UserSessionSwitchLeaveCrit();
          EnterCrit(1LL, 0LL);
          GreSelectBitmap((__int64)CompatibleDC, v60);
          GreDeleteObject(CompatibleBitmap);
          GreDeleteDC((__int64)CompatibleDC);
          Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v46);
        }
      }
    }
  }
}
