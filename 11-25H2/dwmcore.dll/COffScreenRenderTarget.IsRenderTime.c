/*
 * XREFs of ?IsRenderTime@COffScreenRenderTarget@@MEAA_NXZ
 * Callers:
 *     ?ReadyForRender@COffScreenRenderTarget@@MEAA_NXZ
 * Callees:
 *     ?ScheduleCompositionPass@@YAXIW4CompositionReason@@@Z
 */

char __fastcall COffScreenRenderTarget::IsRenderTime(COffScreenRenderTarget *this)
{
  unsigned __int64 v2; // rax
  unsigned __int64 v4; // rcx
  LARGE_INTEGER PerformanceCount; // [rsp+30h] [rbp+8h] BYREF

  if ( *((_QWORD *)this + 39) == -1LL )
  {
    return 1;
  }
  PerformanceCount.QuadPart = 0LL;
  QueryPerformanceCounter(&PerformanceCount);
  v2 = PerformanceCount.QuadPart - *((_QWORD *)this + 38);
  if ( *((_BYTE *)this + 2689) )
  {
    return 1;
  }
  v4 = *((_QWORD *)this + 39);
  if ( v2 >= v4 )
  {
    return 1;
  }
  ScheduleCompositionPass(1000 * (v4 - v2) / g_qpcFrequency.QuadPart, 1u);
  return 0;
}
