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
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 UserSessionState; // rax
  Gre::Base *CompatibleDC; // rdi
  LONG left; // ecx
  LONG top; // eax
  LONG v17; // ebp
  LONG v18; // r14d
  int v19; // r15d
  int v20; // esi
  int WindowBorders; // r12d
  UINT v22; // eax
  int DpiDependentMetric; // eax
  int v24; // edx
  __int64 v25; // rcx
  LONG v26; // eax
  __int64 v27; // rax
  struct tagWND *v28; // r12
  __int64 v29; // rcx
  __int64 v30; // rcx
  unsigned int v31; // ecx
  __int16 v32; // ax
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // rcx
  int v36; // eax
  __int64 v37; // rcx
  __int64 v38; // rdx
  int v39; // r15d
  ULONG64 i; // rax
  int v41; // r8d
  unsigned int v42; // ecx
  unsigned __int16 v43; // cx
  __int64 v44; // rdx
  __int64 v45; // rcx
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

  v55 = (struct tagWND *)WindowFromDC(a2);
  if ( v55 )
  {
    DpiForSystem = GetDpiForSystem();
    v9 = GetDpiDependentMetric(2, DpiForSystem) - 1;
    if ( !IsRemoteConnection(v10) )
    {
      v12 = *(_QWORD *)(W32GetUserSessionState(v11) + 21056);
      if ( (*(_DWORD *)(v12 + 2236) & 2) == 0 )
      {
        UserSessionState = W32GetUserSessionState(v12);
        CompatibleDC = (Gre::Base *)GreCreateCompatibleDC(*(_QWORD *)(UserSessionState + 44440));
        if ( CompatibleDC )
        {
          left = a4->left;
          top = a4->top;
          v17 = a3->top;
          v18 = a3->left;
          v19 = a4->right - a4->left;
          v49 = left;
          v20 = a3->right - a3->left;
          v51 = top;
          WindowBorders = GetWindowBorders(
                            *(_DWORD *)(*((_QWORD *)a1 + 5) + 28LL),
                            *(_DWORD *)(*((_QWORD *)a1 + 5) + 24LL));
          v22 = GetDpiForSystem();
          DpiDependentMetric = GetDpiDependentMetric(2, v22);
          v24 = 2 * WindowBorders;
          if ( a3->bottom - v17 > DpiDependentMetric )
          {
            v18 += WindowBorders;
            v17 += WindowBorders;
            v20 -= v24;
          }
          v25 = (unsigned int)(a4->bottom - v51);
          if ( (int)v25 > DpiDependentMetric )
          {
            v49 += WindowBorders;
            v51 += WindowBorders;
            v19 -= v24;
          }
          v48 = v18;
          v26 = v19;
          v47 = __PAIR64__(v17, v20);
          v63.left = 0;
          if ( v20 > v19 )
          {
            v26 = v20;
          }
          v63.top = v9;
          v63.right = v26;
          v63.bottom = 2 * v9;
          v27 = W32GetUserSessionState(v25);
          CompatibleBitmap = GreCreateCompatibleBitmapEx(
                               *(Gre::Base **)(*(_QWORD *)(v27 + 44480) + 64LL),
                               v63.right,
                               2 * v9,
                               0,
                               0LL,
                               0LL);
          v28 = v55;
          v60 = GreSelectBitmap((__int64)CompatibleDC, CompatibleBitmap);
          Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(BugCheckParameter3, (__int64)v55);
          if ( *(_DWORD *)(W32GetUserSessionState(v29) + 44456)
            || (v31 = *(_DWORD *)(W32GetUserSessionState(v30) + 54356) & 0x80000010, v32 = 45, v31 != -2147483632) )
          {
            v32 = 13;
          }
          xxxDrawCaptionTemp(a1, CompatibleDC, &v63, 0LL, 0LL, 0LL, v32);
          UserSessionSwitchLeaveCrit(v34, v33);
          EnterSharedCrit(0LL, 1LL);
          EnterSharedRenderCrit(v35);
          v58 = SaveScreen(v55, 0, 0LL, v18, v17, v20, v9);
          if ( v58
            || (v36 = GreBitBltInternal((__int64)CompatibleDC, 0, 0, v20, v9, a2, v18, v17, 0xCC0020u, 0, 0),
                v38 = 0LL,
                v36) )
          {
            v50 = v49 - v18;
            v52 = v51 - v17;
            v39 = v19 - v20;
            GreBitBltInternal(a2, v18, v17, v20, v9, (__int64)CompatibleDC, 0, v9, 0xCC0020u, 0, 0);
            for ( i = SharedUserData.TickCountQuad; ; i = SharedUserData.TickCountQuad )
            {
              v43 = ((i * SharedUserData.TickCountMultiplier) >> 24)
                  - ((SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24);
              if ( v43 > 0xFAu )
              {
                break;
              }
              v41 = v43;
              v42 = (int)((unsigned __int64)(274877907LL * (v50 * v43 + 125)) >> 32) >> 4;
              v56 = v18 + (v42 >> 31) + v42;
              HIDWORD(v53) = v17 + (v52 * v41 + 125) / 250;
              LODWORD(v53) = v20 + (v39 * v41 + 125) / 250;
              UserSleep(1LL);
              if ( v58 )
              {
                SaveScreen(v28, 1u, v58, v48, SHIDWORD(v47), v47, v9);
                v47 = v53;
                v48 = v56;
                v58 = SaveScreen(v28, 0, 0LL, v56, SHIDWORD(v53), v53, v9);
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
              SaveScreen(v28, 1u, v58, v48, SHIDWORD(v47), v47, v9);
            }
            else
            {
              GreBitBltInternal(a2, v48, SHIDWORD(v47), v47, v9, (__int64)CompatibleDC, 0, 0, 0xCC0020u, 0, 0);
            }
          }
          LeaveRenderCrit(v37, v38);
          UserSessionSwitchLeaveCrit(v45, v44);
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
