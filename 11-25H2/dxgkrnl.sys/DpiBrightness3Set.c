/*
 * XREFs of ?DpiBrightness3Set@@YAJPEAXKPEAU_DXGK_BRIGHTNESS_SET_IN@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     DpiAcquireCoreSyncAccessSafe
 *     DpiReleaseCoreSyncAccessSafe
 *     McTemplateK0pqtq_EtwWriteTransfer
 */

__int64 __fastcall DpiBrightness3Set(_QWORD *a1, unsigned int a2, struct _DXGK_BRIGHTNESS_SET_IN *a3)
{
  __int64 v3; // rdi
  int v7; // eax
  __int64 v8; // r8
  int v9; // ebx
  __int64 v10; // r9
  __int64 (__fastcall *v11)(_QWORD, _QWORD, struct _DXGK_BRIGHTNESS_SET_IN *); // rax
  int v12; // eax
  __int64 v13; // rcx
  __int64 v15; // [rsp+20h] [rbp-38h]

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
      v11 = *(__int64 (__fastcall **)(_QWORD, _QWORD, struct _DXGK_BRIGHTNESS_SET_IN *))(v10 + 32);
      if ( v11 )
      {
        v12 = v11(*(_QWORD *)(v10 + 8), a2, a3);
        v9 = v12;
        if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
        {
          LODWORD(v15) = *(_DWORD *)(v3 + 4536);
          McTemplateK0pqtq_EtwWriteTransfer(v13, &EventBrightness, v8, a1, v15, a3->BrightnessMillinits, v12);
        }
        if ( v9 >= 0 )
        {
          *(_DWORD *)(v3 + 4536) = a3->BrightnessMillinits;
        }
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
    WdLogGlobalForLineNumber = 402;
  }
  KeReleaseMutex((PRKMUTEX)(v3 + 4544), 0);
  return (unsigned int)v9;
}
