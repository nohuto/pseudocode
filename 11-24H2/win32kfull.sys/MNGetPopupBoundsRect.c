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
  int **v9; // rax
  unsigned int v10; // eax
  struct tagRECT *v11; // rax
  RECT v12; // xmm0
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rcx
  unsigned int CurrentThreadDpiAwarenessContext; // esi
  __int64 v17; // rcx
  _QWORD *v18; // rdi
  _QWORD v20[2]; // [rsp+20h] [rbp-39h] BYREF
  RECT v21; // [rsp+30h] [rbp-29h] BYREF
  RECT rcSrc2; // [rsp+40h] [rbp-19h] BYREF
  struct tagRECT v23; // [rsp+50h] [rbp-9h] BYREF
  RECT rcSrc1; // [rsp+60h] [rbp+7h] BYREF
  RECT v25; // [rsp+70h] [rbp+17h] BYREF

  WindowCompositedDpiContext = GetWindowCompositedDpiContext(*(const struct tagWND **)(*(_QWORD *)*a1 + 16LL));
  GetMonitorRectForDpi((__m128i *)&v21, a2, (WindowCompositedDpiContext >> 8) & 0x1FF);
  v9 = (int **)*a1;
  rcSrc1 = v21;
  if ( **v9 >= 0 )
  {
    v11 = &v25;
    v25 = v21;
  }
  else
  {
    v10 = GetWindowCompositedDpiContext(*(const struct tagWND **)(*(_QWORD *)*a1 + 16LL));
    GetMonitorMenuRectForDpi(&v23, (const struct tagMONITOR *)a2, (v10 >> 8) & 0x1FF);
    v11 = &v23;
  }
  v12 = *v11;
  v13 = *a1;
  rcSrc2 = v12;
  if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v13 + 16LL) + 40LL) + 288LL) & 0xF) == 2
    || (v14 = ValidateHmonitorNoRip(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)*a1 + 16LL) + 40LL) + 256LL)),
        (v20[0] = v14) == 0LL)
    || v14 == a2 )
  {
    if ( a4 )
    {
      goto LABEL_14;
    }
LABEL_15:
    *a3 = rcSrc2;
    return SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>(a1);
  }
  CurrentThreadDpiAwarenessContext = W32GetCurrentThreadDpiAwarenessContext(v15);
  if ( **(int **)*a1 >= 0 || IsRectEmptyInl((const struct tagRECT *)(a2 + 112)) )
  {
    v18 = (_QWORD *)(a2 + 40);
    PhysicalToLogicalDPIRect((__int64)&rcSrc2, *v18 + 28LL, CurrentThreadDpiAwarenessContext, (__int64)v20);
  }
  else
  {
    PhysicalToLogicalDPIRect((__int64)&rcSrc2, v17, CurrentThreadDpiAwarenessContext, (__int64)v20);
    v18 = (_QWORD *)(a2 + 40);
  }
  if ( !a4 )
  {
    goto LABEL_15;
  }
  PhysicalToLogicalDPIRect((__int64)&rcSrc1, *v18 + 28LL, CurrentThreadDpiAwarenessContext, (__int64)v20);
LABEL_14:
  SubtractRect(a3, &rcSrc1, &rcSrc2);
  return SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>(a1);
}
