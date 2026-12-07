/*
 * XREFs of VidSchTerminateProcess
 * Callers:
 *     <none>
 * Callees:
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetMaximumGlobalAdapterCount@DXGGLOBAL@@QEBAKXZ
 *     ?VidSchiProcessExitTelemetry@@YAXPEAU_VIDSCH_PROCESS@@@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall VidSchTerminateProcess(struct _VIDSCH_PROCESS *a1)
{
  unsigned int v2; // edi
  DXGGLOBAL *Global; // rax
  DXGGLOBAL *v4; // rax
  __int64 v6; // rcx
  __int64 v7; // r8

  if ( a1 )
  {
    v2 = 0;
    Global = DXGGLOBAL::GetGlobal();
    if ( (unsigned int)DXGGLOBAL::GetMaximumGlobalAdapterCount(Global) )
    {
      do
      {
        ++v2;
        v4 = DXGGLOBAL::GetGlobal();
      }
      while ( v2 < (unsigned int)DXGGLOBAL::GetMaximumGlobalAdapterCount(v4) );
    }
    VidSchiProcessExitTelemetry((__m128i *)a1);
    ExFreePoolWithTag(*((PVOID *)a1 + 4), 0);
    ExFreePoolWithTag(*((PVOID *)a1 + 328), 0);
    if ( (struct _VIDSCH_PROCESS *)g_pVidSchSystemProcess == a1 )
    {
      g_pVidSchSystemProcess = 0LL;
    }
    ExFreePoolWithTag(a1, 0);
    return 0LL;
  }
  else
  {
    WdLogSingleEntry1(1LL, -1073741811LL);
    WdLogGlobalForLineNumber = 3458;
    DxgkLogInternalTriageEvent(
      v6,
      0x40000LL,
      v7,
      (__int64)L"NULL pointer in pVidSchProcess, returning 0x%I64x",
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
}
