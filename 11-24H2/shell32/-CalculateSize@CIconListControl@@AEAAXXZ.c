/*
 * XREFs of ?CalculateSize@CIconListControl@@AEAAXXZ @ 0x18003A4B0
 * Callers:
 *     ?v_SetValue@CIconListControl@@EEAAJPEAUIUnknown@@@Z @ 0x180039F60 (-v_SetValue@CIconListControl@@EEAAJPEAUIUnknown@@@Z.c)
 *     ?v_DrawContent@CIconListControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z @ 0x180039FB0 (-v_DrawContent@CIconListControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z.c)
 *     ?OnDPIChanged@CIconListControl@@UEAAJXZ @ 0x18040D2E0 (-OnDPIChanged@CIconListControl@@UEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CIconListControl::CalculateSize(CIconListControl *this)
{
  __int64 v1; // rdi
  int (*v3)(struct DPI_AWARENESS_CONTEXT__ *, struct DPI_AWARENESS_CONTEXT__ *); // rbx
  __int64 v4; // rax
  unsigned int DeviceCaps; // edi
  int SystemMetrics; // eax
  __int64 v7; // rdi
  int v8; // ebp
  int (*v9)(struct DPI_AWARENESS_CONTEXT__ *, struct DPI_AWARENESS_CONTEXT__ *); // rbx
  __int64 v10; // rax
  unsigned int v11; // edi
  int v12; // eax
  __int64 v13; // rdi
  int v14; // ecx
  int (*v15)(struct DPI_AWARENESS_CONTEXT__ *, struct DPI_AWARENESS_CONTEXT__ *); // rbx
  __int64 v16; // rax
  int v17; // edi
  HDC v18; // rax
  HDC v19; // rbx
  HDC DC; // rax
  HDC v21; // rbx
  HDC v22; // rax
  HDC v23; // rbx

  v1 = *((_QWORD *)this + 13);
  if ( v1
    && InitOnceExecuteOnce(&s_InitOnce, InitializeUserAPIs, 0LL, 0LL)
    && (v3 = s_pfnAreDpiAwarenessContextsEqual,
        v4 = ((__int64 (__fastcall *)(__int64))s_pfnGetWindowDpiAwarenessContext)(v1),
        !((unsigned int (__fastcall *)(__int64, __int64))v3)(v4, -3LL)) )
  {
    DeviceCaps = ((__int64 (__fastcall *)(__int64))s_pfnGetDpiForWindow)(v1);
  }
  else
  {
    DC = GetDC(0LL);
    v21 = DC;
    if ( DC )
    {
      DeviceCaps = GetDeviceCaps(DC, 88);
      GetDeviceCaps(v21, 90);
      ReleaseDC(0LL, v21);
    }
    else
    {
      DeviceCaps = 96;
    }
  }
  if ( InitOnceExecuteOnce(&s_InitOnce, InitializeUserAPIs, 0LL, 0LL) )
    SystemMetrics = ((__int64 (__fastcall *)(__int64, _QWORD))s_pfnGetSystemMetricsForDpi)(49LL, DeviceCaps);
  else
    SystemMetrics = GetSystemMetrics(49);
  v7 = *((_QWORD *)this + 13);
  v8 = SystemMetrics;
  if ( v7
    && InitOnceExecuteOnce(&s_InitOnce, InitializeUserAPIs, 0LL, 0LL)
    && (v9 = s_pfnAreDpiAwarenessContextsEqual,
        v10 = ((__int64 (__fastcall *)(__int64))s_pfnGetWindowDpiAwarenessContext)(v7),
        !((unsigned int (__fastcall *)(__int64, __int64))v9)(v10, -3LL)) )
  {
    v11 = ((__int64 (__fastcall *)(__int64))s_pfnGetDpiForWindow)(v7);
  }
  else
  {
    v22 = GetDC(0LL);
    v23 = v22;
    if ( v22 )
    {
      v11 = GetDeviceCaps(v22, 88);
      GetDeviceCaps(v23, 90);
      ReleaseDC(0LL, v23);
    }
    else
    {
      v11 = 96;
    }
  }
  if ( InitOnceExecuteOnce(&s_InitOnce, InitializeUserAPIs, 0LL, 0LL) )
    v12 = ((__int64 (__fastcall *)(__int64, _QWORD))s_pfnGetSystemMetricsForDpi)(50LL, v11);
  else
    v12 = GetSystemMetrics(50);
  v13 = *((_QWORD *)this + 13);
  v14 = v12;
  if ( *((_DWORD *)this + 101) )
  {
    v8 = *((_DWORD *)this + 101);
    v14 = v8;
  }
  *((_DWORD *)this + 95) = v8;
  *((_DWORD *)this + 96) = v14;
  if ( v13
    && InitOnceExecuteOnce(&s_InitOnce, InitializeUserAPIs, 0LL, 0LL)
    && (v15 = s_pfnAreDpiAwarenessContextsEqual,
        v16 = ((__int64 (__fastcall *)(__int64))s_pfnGetWindowDpiAwarenessContext)(v13),
        !((unsigned int (__fastcall *)(__int64, __int64))v15)(v16, -3LL)) )
  {
    v17 = ((__int64 (__fastcall *)(__int64))s_pfnGetDpiForWindow)(v13);
  }
  else
  {
    v18 = GetDC(0LL);
    v19 = v18;
    if ( v18 )
    {
      v17 = GetDeviceCaps(v18, 88);
      GetDeviceCaps(v19, 90);
      ReleaseDC(0LL, v19);
    }
    else
    {
      v17 = 96;
    }
  }
  *((_DWORD *)this + 97) = MulDiv(2, v17, 96);
}
