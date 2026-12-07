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
  HDC CompatibleDC; // rdi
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
  int v32; // eax
  int v33; // eax
  __int64 v34; // rcx
  __int64 v35; // rdx
  int v36; // r15d
  ULONG64 i; // rax
  int v38; // r8d
  unsigned int v39; // ecx
  unsigned __int16 v40; // cx
  __int64 v41; // rdx
  unsigned __int64 v42; // [rsp+60h] [rbp-B8h]
  int v43; // [rsp+68h] [rbp-B0h]
  LONG v44; // [rsp+6Ch] [rbp-ACh]
  int v45; // [rsp+6Ch] [rbp-ACh]
  LONG v46; // [rsp+70h] [rbp-A8h]
  int v47; // [rsp+70h] [rbp-A8h]
  unsigned __int64 v48; // [rsp+74h] [rbp-A4h]
  struct tagWND *v50; // [rsp+80h] [rbp-98h]
  unsigned int v51; // [rsp+80h] [rbp-98h]
  unsigned __int64 v53; // [rsp+88h] [rbp-90h]
  __int64 v55; // [rsp+98h] [rbp-80h]
  __int64 CompatibleBitmap; // [rsp+A0h] [rbp-78h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+A8h] [rbp-70h] BYREF
  RECT v58; // [rsp+B8h] [rbp-60h] BYREF

  v50 = (struct tagWND *)WindowFromDC(a2);
  if ( v50 )
  {
    DpiForSystem = GetDpiForSystem();
    v9 = GetDpiDependentMetric(2, DpiForSystem) - 1;
    if ( !IsRemoteConnection(v10) )
    {
      v12 = *(_QWORD *)(W32GetUserSessionState(v11) + 21056);
      if ( (*(_DWORD *)(v12 + 2236) & 2) == 0 )
      {
        UserSessionState = W32GetUserSessionState(v12);
        CompatibleDC = (HDC)GreCreateCompatibleDC(*(_QWORD *)(UserSessionState + 44440));
        if ( CompatibleDC )
        {
          left = a4->left;
          top = a4->top;
          v17 = a3->top;
          v18 = a3->left;
          v19 = a4->right - a4->left;
          v44 = left;
          v20 = a3->right - a3->left;
          v46 = top;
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
          v25 = (unsigned int)(a4->bottom - v46);
          if ( (int)v25 > DpiDependentMetric )
          {
            v44 += WindowBorders;
            v46 += WindowBorders;
            v19 -= v24;
          }
          v43 = v18;
          v26 = v19;
          v42 = __PAIR64__(v17, v20);
          v58.left = 0;
          if ( v20 > v19 )
          {
            v26 = v20;
          }
          v58.top = v9;
          v58.right = v26;
          v58.bottom = 2 * v9;
          v27 = W32GetUserSessionState(v25);
          CompatibleBitmap = GreCreateCompatibleBitmapEx(
                               *(Gre::Base **)(*(_QWORD *)(v27 + 44480) + 64LL),
                               v58.right,
                               2 * v9,
                               0,
                               0LL,
                               0LL);
          v28 = v50;
          v55 = GreSelectBitmap((__int64)CompatibleDC, CompatibleBitmap);
          Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(BugCheckParameter3, (__int64)v50);
          if ( *(_DWORD *)(W32GetUserSessionState(v29) + 44456)
            || (v31 = *(_DWORD *)(W32GetUserSessionState(v30) + 54356) & 0x80000010, v32 = 45, v31 != -2147483632) )
          {
            v32 = 13;
          }
          xxxDrawCaptionTemp(a1, CompatibleDC, &v58, 0LL, 0LL, v32);
          UserSessionSwitchLeaveCrit();
          EnterSharedCrit(0LL, 1LL);
          EnterSharedRenderCrit();
          v53 = SaveScreen(v50, 0, 0LL, v18, v17, v20, v9);
          if ( v53
            || (v33 = GreBitBltInternal((__int64)CompatibleDC, 0, 0, v20, v9, a2, v18, v17, 0xCC0020u, 0, 0),
                v35 = 0LL,
                v33) )
          {
            v45 = v44 - v18;
            v47 = v46 - v17;
            v36 = v19 - v20;
            GreBitBltInternal(a2, v18, v17, v20, v9, (__int64)CompatibleDC, 0, v9, 0xCC0020u, 0, 0);
            for ( i = SharedUserData.TickCountQuad; ; i = SharedUserData.TickCountQuad )
            {
              v40 = ((i * SharedUserData.TickCountMultiplier) >> 24)
                  - ((SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24);
              if ( v40 > 0xFAu )
              {
                break;
              }
              v38 = v40;
              v39 = (int)((unsigned __int64)(274877907LL * (v45 * v40 + 125)) >> 32) >> 4;
              v51 = v18 + (v39 >> 31) + v39;
              HIDWORD(v48) = v17 + (v47 * v38 + 125) / 250;
              LODWORD(v48) = v20 + (v36 * v38 + 125) / 250;
              UserSleep(1LL);
              if ( v53 )
              {
                SaveScreen(v28, 1u, v53, v43, SHIDWORD(v42), v42, v9);
                v42 = v48;
                v43 = v51;
                v53 = SaveScreen(v28, 0, 0LL, v51, SHIDWORD(v48), v48, v9);
              }
              else
              {
                GreBitBltInternal(a2, v43, SHIDWORD(v42), v42, v9, (__int64)CompatibleDC, 0, 0, 0xCC0020u, 0, 0);
                v42 = v48;
                v43 = v51;
                GreBitBltInternal((__int64)CompatibleDC, 0, 0, v48, v9, a2, v51, HIDWORD(v48), 0xCC0020u, 0, 0);
              }
              GreBitBltInternal(a2, v51, SHIDWORD(v48), v48, v9, (__int64)CompatibleDC, 0, v9, 0xCC0020u, 0, 0);
            }
            if ( v53 )
            {
              SaveScreen(v28, 1u, v53, v43, SHIDWORD(v42), v42, v9);
            }
            else
            {
              GreBitBltInternal(a2, v43, SHIDWORD(v42), v42, v9, (__int64)CompatibleDC, 0, 0, 0xCC0020u, 0, 0);
            }
          }
          LeaveRenderCrit(v34, v35);
          UserSessionSwitchLeaveCrit();
          EnterCrit(1LL, 0LL);
          GreSelectBitmap((__int64)CompatibleDC, v55);
          GreDeleteObject(CompatibleBitmap);
          GreDeleteDC((__int64)CompatibleDC);
          Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v41);
        }
      }
    }
  }
}
