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
  Gre::Base *CompatibleDC; // rdi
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
  __int16 v37; // ax
  __int64 v38; // rdx
  __int64 v39; // rcx
  __int64 v40; // rcx
  int v41; // eax
  __int64 v42; // rcx
  __int64 v43; // rdx
  int v44; // r15d
  ULONG64 i; // rax
  int v46; // r8d
  unsigned int v47; // ecx
  unsigned __int16 v48; // cx
  __int64 v49; // rdx
  __int64 v50; // rcx
  __int64 v51; // rdx
  unsigned __int64 v52; // [rsp+60h] [rbp-B8h]
  int v53; // [rsp+68h] [rbp-B0h]
  LONG v54; // [rsp+6Ch] [rbp-ACh]
  int v55; // [rsp+6Ch] [rbp-ACh]
  LONG v56; // [rsp+70h] [rbp-A8h]
  int v57; // [rsp+70h] [rbp-A8h]
  unsigned __int64 v58; // [rsp+74h] [rbp-A4h]
  struct tagWND *v60; // [rsp+80h] [rbp-98h]
  unsigned int v61; // [rsp+80h] [rbp-98h]
  unsigned __int64 v63; // [rsp+88h] [rbp-90h]
  __int64 v65; // [rsp+98h] [rbp-80h]
  __int64 CompatibleBitmap; // [rsp+A0h] [rbp-78h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+A8h] [rbp-70h] BYREF
  RECT v68; // [rsp+B8h] [rbp-60h] BYREF

  v60 = (struct tagWND *)WindowFromDC(a2, a2);
  if ( v60 )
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
        CompatibleDC = (Gre::Base *)GreCreateCompatibleDC(*(_QWORD *)(UserSessionState + 44440));
        if ( CompatibleDC )
        {
          left = a4->left;
          top = a4->top;
          v20 = a3->top;
          v21 = a3->left;
          v22 = a4->right - a4->left;
          v54 = left;
          v23 = a3->right - a3->left;
          v56 = top;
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
          v28 = (unsigned int)(a4->bottom - v56);
          if ( (int)v28 > DpiDependentMetric )
          {
            v54 += WindowBorders;
            v56 += WindowBorders;
            v22 -= v27;
          }
          v53 = v21;
          v29 = v22;
          v52 = __PAIR64__(v20, v23);
          v68.left = 0;
          if ( v23 > v22 )
          {
            v29 = v23;
          }
          v68.top = v9;
          v68.right = v29;
          v68.bottom = 2 * v9;
          v30 = W32GetUserSessionState(v28, v27);
          CompatibleBitmap = GreCreateCompatibleBitmapEx(
                               *(Gre::Base **)(*(_QWORD *)(v30 + 44480) + 64LL),
                               v68.right,
                               2 * v9,
                               0,
                               0LL,
                               0LL);
          v31 = v60;
          v65 = GreSelectBitmap((__int64)CompatibleDC, CompatibleBitmap);
          Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(BugCheckParameter3, (__int64)v60);
          if ( *(_DWORD *)(W32GetUserSessionState(v33, v32) + 44456)
            || (v36 = *(_DWORD *)(W32GetUserSessionState(v35, v34) + 54356) & 0x80000010, v37 = 45, v36 != -2147483632) )
          {
            v37 = 13;
          }
          xxxDrawCaptionTemp(a1, CompatibleDC, &v68, 0LL, 0LL, 0LL, v37);
          UserSessionSwitchLeaveCrit(v39, v38);
          EnterSharedCrit(0LL, 1LL);
          EnterSharedRenderCrit(v40);
          v63 = SaveScreen(v60, 0, 0LL, v21, v20, v23, v9);
          if ( v63
            || (v41 = GreBitBltInternal((__int64)CompatibleDC, 0, 0, v23, v9, a2, v21, v20, 0xCC0020u, 0, 0),
                v43 = 0LL,
                v41) )
          {
            v55 = v54 - v21;
            v57 = v56 - v20;
            v44 = v22 - v23;
            GreBitBltInternal(a2, v21, v20, v23, v9, (__int64)CompatibleDC, 0, v9, 0xCC0020u, 0, 0);
            for ( i = SharedUserData.TickCountQuad; ; i = SharedUserData.TickCountQuad )
            {
              v48 = ((i * SharedUserData.TickCountMultiplier) >> 24)
                  - ((SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24);
              if ( v48 > 0xFAu )
              {
                break;
              }
              v46 = v48;
              v47 = (int)((unsigned __int64)(274877907LL * (v55 * v48 + 125)) >> 32) >> 4;
              v61 = v21 + (v47 >> 31) + v47;
              HIDWORD(v58) = v20 + (v57 * v46 + 125) / 250;
              LODWORD(v58) = v23 + (v44 * v46 + 125) / 250;
              UserSleep(1LL);
              if ( v63 )
              {
                SaveScreen(v31, 1u, v63, v53, SHIDWORD(v52), v52, v9);
                v52 = v58;
                v53 = v61;
                v63 = SaveScreen(v31, 0, 0LL, v61, SHIDWORD(v58), v58, v9);
              }
              else
              {
                GreBitBltInternal(a2, v53, SHIDWORD(v52), v52, v9, (__int64)CompatibleDC, 0, 0, 0xCC0020u, 0, 0);
                v52 = v58;
                v53 = v61;
                GreBitBltInternal((__int64)CompatibleDC, 0, 0, v58, v9, a2, v61, HIDWORD(v58), 0xCC0020u, 0, 0);
              }
              GreBitBltInternal(a2, v61, SHIDWORD(v58), v58, v9, (__int64)CompatibleDC, 0, v9, 0xCC0020u, 0, 0);
            }
            if ( v63 )
            {
              SaveScreen(v31, 1u, v63, v53, SHIDWORD(v52), v52, v9);
            }
            else
            {
              GreBitBltInternal(a2, v53, SHIDWORD(v52), v52, v9, (__int64)CompatibleDC, 0, 0, 0xCC0020u, 0, 0);
            }
          }
          LeaveRenderCrit(v42, v43);
          UserSessionSwitchLeaveCrit(v50, v49);
          EnterCrit(1LL, 0LL);
          GreSelectBitmap((__int64)CompatibleDC, v65);
          GreDeleteObject(CompatibleBitmap);
          GreDeleteDC((__int64)CompatibleDC);
          Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v51);
        }
      }
    }
  }
}
