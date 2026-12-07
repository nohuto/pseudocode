/*
 * XREFs of ?GetNextBufferIndexAvailable@CCaptureRenderTarget@@IEAAHXZ
 * Callers:
 *     ?CheckOcclusionState@CCaptureRenderTarget@@UEAAJ_N@Z
 *     ?TryTargetNextBuffer@CCaptureRenderTarget@@IEAAJXZ
 * Callees:
 *     ?ScheduleCompositionPass@@YAXIW4CompositionReason@@@Z
 *     ModuleFailFastForHRESULT
 */

__int64 __fastcall CCaptureRenderTarget::GetNextBufferIndexAvailable(CCaptureRenderTarget *this)
{
  const HANDLE *v1; // rdx
  unsigned int v3; // edi
  __int64 v4; // rcx
  DWORD v5; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  v1 = (const HANDLE *)*((_QWORD *)this + 382);
  v3 = -1;
  v4 = (__int64)(*((_QWORD *)this + 383) - (_QWORD)v1) >> 3;
  if ( v4 )
  {
    v5 = WaitForMultipleObjects(v4, v1, 0, 0);
    if ( v5 == 258 )
    {
      ScheduleCompositionPass(0, 0x2000u);
    }
    else
    {
      if ( v5 >= (unsigned __int64)((__int64)(*((_QWORD *)this + 377) - *((_QWORD *)this + 376)) >> 3) )
      {
        ModuleFailFastForHRESULT(0x80004005, retaddr);
      }
      return v5;
    }
  }
  return v3;
}
