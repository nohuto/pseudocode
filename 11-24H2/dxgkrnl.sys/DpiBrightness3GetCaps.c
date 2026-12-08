/*
 * XREFs of ?DpiBrightness3GetCaps@@YAJPEAXKPEAU_DXGK_BRIGHTNESS_CAPS@@@Z
 * Callers:
 *     ?PerformSwitch@DISPLAY_MUX_SWITCH_OPERATION@@QEAAXPEAU_D3DKMT_DISPLAYMUX_SWITCH_STATUS@@PEAH@Z
 *     DpiMdmProcessAdapterBrightness
 *     DxgkDisplayConfigDeviceInfoForAdapter
 * Callees:
 *     _guard_dispatch_icall
 *     DpiAcquireCoreSyncAccessSafe
 *     DpiReleaseCoreSyncAccessSafe
 */

__int64 __fastcall DpiBrightness3GetCaps(_QWORD *a1, unsigned int a2, struct _DXGK_BRIGHTNESS_CAPS *a3)
{
  __int64 v3; // rdi
  int v7; // eax
  __int64 v8; // r8
  unsigned int v9; // ebx
  __int64 v10; // r9
  __int64 (__fastcall *v11)(_QWORD, _QWORD, struct _DXGK_BRIGHTNESS_CAPS *); // rax

  v3 = a1[8];
  KeWaitForSingleObject((PVOID)(v3 + 4544), Executive, 0, 0, 0LL);
  v7 = DpiAcquireCoreSyncAccessSafe((struct _DEVICE_OBJECT *)a1, 0);
  v9 = v7;
  if ( v7 >= 0 )
  {
    v10 = 0LL;
    if ( *(_WORD *)(v3 + 4818) == 3 )
    {
      v10 = v3 + 4816;
    }
    if ( v10 )
    {
      v11 = *(__int64 (__fastcall **)(_QWORD, _QWORD, struct _DXGK_BRIGHTNESS_CAPS *))(v10 + 48);
      if ( v11 )
      {
        v9 = v11(*(_QWORD *)(v10 + 8), a2, a3);
      }
      else
      {
        v9 = -1073741661;
      }
    }
    else
    {
      v9 = -1073741637;
    }
    DpiReleaseCoreSyncAccessSafe((struct _DEVICE_OBJECT *)a1, 0, v8);
  }
  else
  {
    WdLogSingleEntry1(2LL, v7);
    WdLogGlobalForLineNumber = 522;
  }
  KeReleaseMutex((PRKMUTEX)(v3 + 4544), 0);
  return v9;
}
