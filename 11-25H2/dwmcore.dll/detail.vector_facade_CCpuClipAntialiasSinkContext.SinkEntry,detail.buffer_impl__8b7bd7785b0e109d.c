/*
 * XREFs of ?pop_back@?$vector_facade@USinkEntry@CCpuClipAntialiasSinkContext@@V?$buffer_impl@USinkEntry@CCpuClipAntialiasSinkContext@@$01$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAXXZ
 * Callers:
 *     ?PopCpuClip@CDrawingContext@@AEAAXXZ
 *     ?PushCpuClipToScope@CScopedClipStack@@QEAAJPEBVCShape@@0PEBVCMILMatrix@@W4D2D1_ANTIALIAS_MODE@@_NPEAVCCpuClipAntialiasSink@@PEA_N@Z
 *     ?RestoreScopeFromClipStack@CScopedClipStack@@QEAAXAEBV1@@Z
 * Callees:
 *     ??$move@V?$move_iterator@PEAUSinkEntry@CCpuClipAntialiasSinkContext@@@std@@V?$checked_array_iterator@PEAUSinkEntry@CCpuClipAntialiasSinkContext@@@stdext@@@std@@YA?AV?$checked_array_iterator@PEAUSinkEntry@CCpuClipAntialiasSinkContext@@@stdext@@V?$move_iterator@PEAUSinkEntry@CCpuClipAntialiasSinkContext@@@0@0V12@@Z
 *     ??1SinkEntry@CCpuClipAntialiasSinkContext@@QEAA@XZ
 */

void __fastcall detail::vector_facade<CCpuClipAntialiasSinkContext::SinkEntry,detail::buffer_impl<CCpuClipAntialiasSinkContext::SinkEntry,2,1,detail::liberal_expansion_policy>>::pop_back(
        __int64 *a1)
{
  __int64 *v1; // rdi
  __int64 v2; // r10
  __int64 v4; // r8
  unsigned __int64 v5; // r9
  __int64 v6; // rcx
  CCpuClipAntialiasSinkContext::SinkEntry *i; // rbx
  __int64 v8; // [rsp+20h] [rbp-48h] BYREF
  _BYTE v9[32]; // [rsp+40h] [rbp-28h] BYREF

  v2 = *a1;
  v4 = 0x84BDA12F684BDA13uLL * ((a1[1] - *a1 - 432) >> 4);
  v5 = 0x84BDA12F684BDA13uLL * ((a1[1] - *a1) >> 4);
  v6 = v4 + 1;
  if ( v4 + 1 > v5 )
  {
    std::_Xoverflow_error((__int64)"overflow");
    __debugbreak();
  }
  else
  {
    v1 = (__int64 *)(v2 + 432 * v5);
    if ( v6 == v5 )
    {
      goto LABEL_3;
    }
  }
  if ( v4 && (!v2 || v4 < 0 || v5 < v4) )
  {
    _invalid_parameter_noinfo_noreturn();
  }
  std::move<std::move_iterator<CCpuClipAntialiasSinkContext::SinkEntry *>,stdext::checked_array_iterator<CCpuClipAntialiasSinkContext::SinkEntry *>>(
    (__int64)v9,
    (__int64 *)(v2 + 432 * v6),
    v1,
    &v8,
    v2,
    v5,
    v4);
LABEL_3:
  for ( i = (CCpuClipAntialiasSinkContext::SinkEntry *)(v1 - 54);
        i != (CCpuClipAntialiasSinkContext::SinkEntry *)v1;
        i = (CCpuClipAntialiasSinkContext::SinkEntry *)((char *)i + 432) )
  {
    CCpuClipAntialiasSinkContext::SinkEntry::~SinkEntry(i);
  }
  a1[1] -= 432LL;
}
