/*
 * XREFs of ?VidMmiInit@@YAPEAVVIDMM_GLOBAL@@PEAVADAPTER_RENDER@@I@Z
 * Callers:
 *     VidMmInitializeAdapter
 * Callees:
 *     ??0VIDMM_GLOBAL@@QEAA@XZ
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ??_GVIDMM_GLOBAL@@QEAAPEAXI@Z
 *     ?Init@VIDMM_GLOBAL@@QEAAJPEAVADAPTER_RENDER@@KI@Z
 *     ?SysMmQueryIommuState@@YAXPEBUSYSMM_ADAPTER@@PEATSYSMM_IOMMU_STATE@@@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 */

struct VIDMM_GLOBAL *__fastcall VidMmiInit(struct ADAPTER_RENDER *a1, char a2)
{
  __int64 v3; // rbx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // rax
  const wchar_t *v8; // r9
  __int64 v9; // rdx
  unsigned int DriverVersion; // ebx
  VIDMM_GLOBAL *v11; // rax
  VIDMM_GLOBAL *v12; // rax
  struct VIDMM_GLOBAL *v13; // rdi
  int v14; // eax
  __int64 v15; // rbx
  __int64 v16; // rcx
  __int64 v17; // r8
  struct VIDMM_GLOBAL *result; // rax
  int v19; // [rsp+50h] [rbp-48h] BYREF
  __int128 SystemInformation; // [rsp+58h] [rbp-40h] BYREF
  unsigned __int64 v21; // [rsp+68h] [rbp-30h]

  v3 = *((_QWORD *)a1 + 2);
  if ( g_IsInternalReleaseOrDbg )
  {
    *(_QWORD *)(WdLogNewEntry5_WdTrace(a1) + 24) = v3;
    WdLogGlobalForLineNumber = 220;
  }
  v19 = 0;
  SysMmQueryIommuState(*(const struct SYSMM_ADAPTER **)(v3 + 224), (union SYSMM_IOMMU_STATE *)&v19);
  if ( (v19 & 2) == 0 )
  {
    v21 = 0LL;
    SystemInformation = 0LL;
    if ( ZwQuerySystemInformation(SystemPhysicalMemoryInformation, &SystemInformation, 0x18u, 0LL) < 0
      || *(_QWORD *)(v3 + 2448) < v21 )
    {
      WdLogSingleEntry0(1LL);
      v7 = 238LL;
      v8 = L"This adapter can't see all of available physical memory. Falling back to default driver.";
      v9 = 0x40000LL;
LABEL_13:
      WdLogGlobalForLineNumber = v7;
      DxgkLogInternalTriageEvent(v5, v9, v6, (__int64)v8, v7, 0LL, 0LL, 0LL);
      return 0LL;
    }
  }
  DriverVersion = DpiGetDriverVersion(*(_QWORD *)(v3 + 216));
  v11 = (VIDMM_GLOBAL *)operator new(0xAFC0uLL, 0x35316956u, POOL_FLAG_NON_PAGED);
  if ( !v11 || (v12 = VIDMM_GLOBAL::VIDMM_GLOBAL(v11), (v13 = v12) == 0LL) )
  {
    _InterlockedIncrement(&dword_1400826BC);
    WdLogSingleEntry0(6LL);
    v7 = 254LL;
    v8 = L"Couldn't allocate VIDMM_GLOBAL object.";
    v9 = 262145LL;
    goto LABEL_13;
  }
  v14 = VIDMM_GLOBAL::Init(v12, a1, DriverVersion, a2);
  if ( v14 >= 0 )
  {
    WdLogSingleEntry0(4LL);
    result = v13;
    WdLogGlobalForLineNumber = 272;
    return result;
  }
  _InterlockedIncrement(&dword_1400826C0);
  v15 = v14;
  WdLogSingleEntry1(6LL, v14);
  WdLogGlobalForLineNumber = 268;
  DxgkLogInternalTriageEvent(
    v16,
    262145LL,
    v17,
    (__int64)L"Couldn't initialize segment: NtStatus=0x%08X",
    v15,
    0LL,
    0LL,
    0LL);
  VIDMM_GLOBAL::`scalar deleting destructor'(v13);
  return 0LL;
}
