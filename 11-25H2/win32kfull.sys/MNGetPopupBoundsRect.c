/*
 * XREFs of ?MNGetPopupBoundsRect@@YAXV?$SmartObjStackRef@UtagPOPUPMENU@@@@PEAUtagMONITOR@@PEAUtagRECT@@H@Z
 * Callers:
 *     ?MNCheckScroll@@YAHAEBV?$SmartObjStackRef@UtagPOPUPMENU@@@@AEBV?$SmartObjStackRef@UtagMENU@@@@PEAUtagMONITOR@@@Z
 *     ?xxxMNPositionHierarchy@@YAIAEBV?$SmartObjStackRef@UtagPOPUPMENU@@@@PEAUtagITEM@@HHPEAH2PEAPEAUtagMONITOR@@@Z
 *     xxxMenuWindowProc
 *     xxxMNOpenHierarchy
 * Callees:
 *     ??1?$SmartObjStackRefBase@UtagPOPUPMENU@@@@IEAA@XZ
 *     ?GetMonitorMenuRectForDpi@@YA?AUtagRECT@@PEBUtagMONITOR@@G@Z
 *     ?GetWindowCompositedDpiContext@@YAKPEBUtagWND@@@Z
 *     ?IsRectEmptyInl@@YAHPEBUtagRECT@@@Z
 *     __security_check_cookie
 *     GetMonitorRectForDpi
 *     SubtractRect
 */

_QWORD *__fastcall MNGetPopupBoundsRect(__int64 *a1, __int64 a2, tagRECT *a3, int a4)
{
  unsigned int WindowCompositedDpiContext; // eax
  __int64 v9; // rdx
  int **v10; // rax
  unsigned int v11; // eax
  struct tagRECT *v12; // rax
  RECT v13; // xmm0
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 v16; // rcx
  unsigned int CurrentThreadDpiAwarenessContext; // esi
  __int64 v18; // rcx
  _QWORD *v19; // rdi
  _QWORD v21[2]; // [rsp+20h] [rbp-39h] BYREF
  RECT v22; // [rsp+30h] [rbp-29h] BYREF
  RECT rcSrc2; // [rsp+40h] [rbp-19h] BYREF
  struct tagRECT v24; // [rsp+50h] [rbp-9h] BYREF
  RECT rcSrc1; // [rsp+60h] [rbp+7h] BYREF
  RECT v26; // [rsp+70h] [rbp+17h] BYREF

  WindowCompositedDpiContext = GetWindowCompositedDpiContext(*(const struct tagWND **)(*(_QWORD *)*a1 + 16LL));
  GetMonitorRectForDpi((__m128i *)&v22, a2, (WindowCompositedDpiContext >> 8) & 0x1FF);
  v10 = (int **)*a1;
  rcSrc1 = v22;
  if ( **v10 >= 0 )
  {
    v12 = &v26;
    v26 = v22;
  }
  else
  {
    v11 = GetWindowCompositedDpiContext(*(const struct tagWND **)(*(_QWORD *)*a1 + 16LL));
    GetMonitorMenuRectForDpi(&v24, (const struct tagMONITOR *)a2, (v11 >> 8) & 0x1FF);
    v12 = &v24;
  }
  v13 = *v12;
  v14 = *a1;
  rcSrc2 = v13;
  if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v14 + 16LL) + 40LL) + 288LL) & 0xF) == 2
    || (v15 = ValidateHmonitorNoRip(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)*a1 + 16LL) + 40LL) + 256LL)),
        (v21[0] = v15) == 0LL)
    || v15 == a2 )
  {
    if ( a4 )
    {
      goto LABEL_14;
    }
LABEL_15:
    *a3 = rcSrc2;
    return SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>(a1, v9);
  }
  CurrentThreadDpiAwarenessContext = W32GetCurrentThreadDpiAwarenessContext(v16, v9);
  if ( **(int **)*a1 >= 0 || IsRectEmptyInl((const struct tagRECT *)(a2 + 112)) )
  {
    v19 = (_QWORD *)(a2 + 40);
    PhysicalToLogicalDPIRect((__int64)&rcSrc2, *v19 + 28LL, CurrentThreadDpiAwarenessContext, (__int64)v21);
  }
  else
  {
    PhysicalToLogicalDPIRect((__int64)&rcSrc2, v18, CurrentThreadDpiAwarenessContext, (__int64)v21);
    v19 = (_QWORD *)(a2 + 40);
  }
  if ( !a4 )
  {
    goto LABEL_15;
  }
  PhysicalToLogicalDPIRect((__int64)&rcSrc1, *v19 + 28LL, CurrentThreadDpiAwarenessContext, (__int64)v21);
LABEL_14:
  SubtractRect(a3, &rcSrc1, &rcSrc2);
  return SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>(a1, v9);
}
