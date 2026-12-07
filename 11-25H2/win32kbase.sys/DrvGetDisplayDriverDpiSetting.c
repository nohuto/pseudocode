/*
 * XREFs of ?DrvGetDisplayDriverDpiSetting@@YAXPEAU_devicemodeW@@@Z
 * Callers:
 *     ?DrvGetDevModeForLddmPath@@YAJPEAUtagGRAPHICS_DEVICE@@KPEAU_devicemodeW@@PEA_N@Z
 *     DrvGetDisplayDriverParameters
 * Callees:
 *     <none>
 */

void __fastcall DrvGetDisplayDriverDpiSetting(struct _devicemodeW *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // rax
  WORD v6; // ax

  v5 = *(_QWORD *)(W32GetSessionState(a1, a2, a3, a4) + 88);
  if ( *(_DWORD *)(v5 + 1112) )
  {
    v6 = *(_WORD *)(v5 + 1080);
  }
  else
  {
    v6 = 96;
  }
  a1->dmLogPixels = v6;
}
