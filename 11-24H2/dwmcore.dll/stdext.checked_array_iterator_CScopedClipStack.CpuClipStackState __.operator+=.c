/*
 * XREFs of ??Y?$checked_array_iterator@PEAUCpuClipStackState@CScopedClipStack@@@stdext@@QEAAAEAV01@_J@Z
 * Callers:
 *     ??$emplace_back@$$V@?$vector_facade@UCpuClipStackState@CScopedClipStack@@V?$buffer_impl@UCpuClipStackState@CScopedClipStack@@$09$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAXXZ
 *     ?pop_back@?$vector_facade@UCpuClipStackState@CScopedClipStack@@V?$buffer_impl@UCpuClipStackState@CScopedClipStack@@$09$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAXXZ
 *     ?PopCpuClip@CDrawingContext@@AEAAXXZ
 *     ?PopCpuClipFromScope@CScopedClipStack@@QEAAXPEAVCDrawingContext@@PEA_N@Z
 *     ?PushCpuClipToScope@CScopedClipStack@@QEAAJPEBVCShape@@0PEBVCMILMatrix@@W4D2D1_ANTIALIAS_MODE@@_NPEAVCCpuClipAntialiasSink@@PEA_N@Z
 * Callees:
 *     <none>
 */

_QWORD *__fastcall stdext::checked_array_iterator<CScopedClipStack::CpuClipStackState *>::operator+=(
        _QWORD *a1,
        __int64 a2)
{
  _QWORD *v2; // r8

  if ( !a2 )
  {
    goto LABEL_4;
  }
  if ( !*a1 )
  {
    goto LABEL_6;
  }
  if ( a2 < 0 )
  {
    if ( a1[2] < (unsigned __int64)-a2 )
    {
      goto LABEL_6;
    }
    a1[2] += a2;
    return a1;
  }
  else
  {
LABEL_4:
    v2 = a1 + 2;
    if ( a2 > 0 && a1[1] - *v2 < (unsigned __int64)a2 )
    {
LABEL_6:
      _invalid_parameter_noinfo_noreturn();
    }
    *v2 += a2;
    return a1;
  }
}
