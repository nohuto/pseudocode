/*
 * XREFs of ??$make_unique@VTODSolarScheduler@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV23@$0A@@std@@YA?AV?$unique_ptr@VTODSolarScheduler@@U?$default_delete@VTODSolarScheduler@@@std@@@0@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@0@Z @ 0x18059B4CC
 * Callers:
 *     ?CreateTODSolarScheduler@@YAJAEBUTODSolarConfiguration@@AEAV?$unique_ptr@VITODScheduler@@U?$default_delete@VITODScheduler@@@std@@@std@@@Z @ 0x18059BE74 (-CreateTODSolarScheduler@@YAJAEBUTODSolarConfiguration@@AEAV-$unique_ptr@VITODScheduler@@U-$defa.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18006D5D0 (--2@YAPEAX_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x1802A234C (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall std::make_unique<TODSolarScheduler,std::wstring const &,std::wstring const &,0>(
        _QWORD *a1,
        __int64 **a2,
        __int64 **a3)
{
  _QWORD *v6; // rbx

  v6 = operator new(0x60uLL);
  if ( v6 )
  {
    *v6 = &TODSolarScheduler::`vftable';
    std::wstring::wstring(v6 + 1, a2);
    std::wstring::wstring(v6 + 5, a3);
    *((_BYTE *)v6 + 88) = 0;
  }
  else
  {
    v6 = 0LL;
  }
  *a1 = v6;
  return a1;
}
