/*
 * XREFs of ?zzzMNFadeSelection@@YAHAEBV?$SmartObjStackRef@UtagMENU@@@@PEAUtagITEM@@@Z
 * Callers:
 *     ?xxxMNDismissWithNotify@@YAXPEAUtagMENUSTATE@@AEBV?$SmartObjStackRef@UtagPOPUPMENU@@@@PEAUtagITEM@@I_J@Z
 * Callees:
 *     ??1?$SmartObjStackRefBase@UtagPOPUPMENU@@@@IEAA@XZ
 *     ??4?$SmartObjStackRefBase@UtagPOPUPMENU@@@@IEAAAEAV0@QEAUtagPOPUPMENU@@@Z
 *     ?CreateFadeInternal@@YAPEAUHDC__@@PEAUtagWND@@PEAUtagRECT@@KKK@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     GreBitBltInternal
 *     MNGetPopupFromMenu
 *     zzzShowFade
 */

__int64 __fastcall zzzMNFadeSelection(__int64 a1, __int64 a2)
{
  struct tagTHREADINFO *v4; // rax
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 UserSessionState; // rax
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rcx
  __int64 v11; // rax
  HWND v12; // rbx
  _DWORD *v13; // r9
  HDC FadeInternal; // rsi
  HDC DCEx; // rbx
  HDC v16; // rdx
  __int64 v17; // rcx
  __int64 v19; // [rsp+60h] [rbp+17h] BYREF
  __int64 v20; // [rsp+68h] [rbp+1Fh] BYREF
  struct tagRECT v21; // [rsp+70h] [rbp+27h] BYREF

  v4 = PtiCurrent(a1, a2);
  v19 = gSmartObjNullRef;
  v20 = *((_QWORD *)v4 + 221);
  *((_QWORD *)v4 + 221) = &v20;
  if ( *(_DWORD *)(W32GetUserSessionState(&v20) + 44456) )
  {
    goto LABEL_11;
  }
  v6 = *(_DWORD *)(W32GetUserSessionState(v5) + 54356) & 0x80000400;
  if ( (_DWORD)v6 != -2147482624 )
  {
    goto LABEL_11;
  }
  UserSessionState = W32GetUserSessionState(v6);
  if ( (unsigned int)CInputGlobals::GetLastInputType(*(_QWORD *)(UserSessionState + 3056)) == 1 )
  {
    goto LABEL_11;
  }
  v9 = W32GetUserSessionState(v8);
  if ( (unsigned int)CInputGlobals::GetLastInputType(*(_QWORD *)(v9 + 3056)) == 4 )
  {
    goto LABEL_11;
  }
  v10 = *(_QWORD *)(a1 + 16);
  if ( !v10 )
  {
    v10 = **(_QWORD **)a1;
  }
  v11 = MNGetPopupFromMenu(v10, 0LL);
  SmartObjStackRefBase<tagPOPUPMENU>::operator=(&v19, v11);
  if ( !*(_QWORD *)v19 )
  {
    goto LABEL_11;
  }
  v12 = *(HWND *)(*(_QWORD *)v19 + 16LL);
  if ( v12
    && (v13 = *(_DWORD **)a2,
        v21.left = *(_DWORD *)(*((_QWORD *)v12 + 5) + 104LL) + *(_DWORD *)(*(_QWORD *)a2 + 64LL),
        v21.top = v13[17] + *(_DWORD *)(*((_QWORD *)v12 + 5) + 108LL),
        v21.right = v21.left + v13[18],
        v21.bottom = v21.top + v13[19],
        (FadeInternal = CreateFadeInternal(
                          0LL,
                          (struct _POINTL *)&v21,
                          350,
                          (*(_DWORD *)(*((_QWORD *)v12 + 5) + 288LL) & 0xF) == 0 ? 0x100 : 0,
                          *(_DWORD *)(*((_QWORD *)v12 + 5) + 288LL))) != 0LL) )
  {
    DCEx = _GetDCEx(v12, 0LL, 0x40010000u);
    GreBitBltInternal(
      (__int64)FadeInternal,
      0,
      0,
      *(_DWORD *)(*(_QWORD *)a2 + 72LL),
      *(_DWORD *)(*(_QWORD *)a2 + 76LL),
      (__int64)DCEx,
      *(_DWORD *)(*(_QWORD *)a2 + 64LL),
      *(_DWORD *)(*(_QWORD *)a2 + 68LL),
      0xCC0020u,
      0,
      0);
    _ReleaseDC((HWND)DCEx, v16);
    zzzShowFade(v17);
    SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>(&v19);
    return 1LL;
  }
  else
  {
LABEL_11:
    SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>(&v19);
    return 0LL;
  }
}
