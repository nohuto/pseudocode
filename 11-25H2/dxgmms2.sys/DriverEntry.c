/*
 * XREFs of DriverEntry
 * Callers:
 *     GsDriverEntry
 * Callees:
 *     ?DxgMmsInitDebug@@YAXXZ
 *     ?VidMmDeInitGlobals@@YAXXZ
 *     ?VidMmInitGlobals@@YAJXZ
 *     DxgkLogInternalTriageEvent
 *     VidSchiInitGlobals
 *     wil_InitializeFeatureStaging
 *     wil_UninitializeFeatureStaging
 */

NTSTATUS __stdcall DriverEntry(_DRIVER_OBJECT *DriverObject, PUNICODE_STRING RegistryPath)
{
  int v2; // eax
  __int64 v3; // rdi
  __int64 v4; // rcx
  __int64 v5; // r8
  int inited; // eax
  __int64 v7; // rcx
  __int64 v8; // r8
  int v9; // eax
  __int64 v10; // rcx
  __int64 v11; // r8
  struct VIDMM_HEAP_ALLOC *v12; // rdx
  __int64 v13; // rcx

  v2 = wil_InitializeFeatureStaging();
  v3 = v2;
  if ( v2 < 0 )
  {
    WdLogSingleEntry1(2LL, v2);
    WdLogGlobalForLineNumber = 43;
    DxgkLogInternalTriageEvent(
      v4,
      0x40000LL,
      v5,
      (__int64)L"Failed to initialize WIL feature staging, Status=0x%.8x",
      v3,
      0LL,
      0LL,
      0LL);
    return v3;
  }
  inited = VidMmInitGlobals();
  v3 = inited;
  if ( inited < 0 )
  {
    WdLogSingleEntry1(2LL, inited);
    WdLogGlobalForLineNumber = 51;
    DxgkLogInternalTriageEvent(
      v7,
      0x40000LL,
      v8,
      (__int64)L"Failed to initialize VidMm globals, Status=0x%.8x",
      v3,
      0LL,
      0LL,
      0LL);
LABEL_7:
    wil_UninitializeFeatureStaging();
    return v3;
  }
  v9 = VidSchiInitGlobals();
  v3 = v9;
  if ( v9 < 0 )
  {
    WdLogSingleEntry1(2LL, v9);
    WdLogGlobalForLineNumber = 59;
    DxgkLogInternalTriageEvent(
      v10,
      0x40000LL,
      v11,
      (__int64)L"Failed to initialize VidSch globals, Status=0x%.8x",
      v3,
      0LL,
      0LL,
      0LL);
    VidMmDeInitGlobals(v13, v12);
    goto LABEL_7;
  }
  DxgMmsInitDebug();
  return 0;
}
