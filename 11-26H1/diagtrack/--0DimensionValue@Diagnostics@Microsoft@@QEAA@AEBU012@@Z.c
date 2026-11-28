/*
 * XREFs of ??0DimensionValue@Diagnostics@Microsoft@@QEAA@AEBU012@@Z @ 0x1800AB72C
 * Callers:
 *     ??$_Uninitialized_copy@PEAUDimensionValue@Diagnostics@Microsoft@@PEAU123@V?$allocator@UDimensionValue@Diagnostics@Microsoft@@@std@@@std@@YAPEAUDimensionValue@Diagnostics@Microsoft@@PEAU123@00AEAV?$allocator@UDimensionValue@Diagnostics@Microsoft@@@0@@Z @ 0x1800AB6C0 (--$_Uninitialized_copy@PEAUDimensionValue@Diagnostics@Microsoft@@PEAU123@V-$allocator@UDimension.c)
 * Callees:
 *     ??0?$vector@EV?$allocator@E@std@@@std@@QEAA@AEBV01@@Z @ 0x1800AB7A0 (--0-$vector@EV-$allocator@E@std@@@std@@QEAA@AEBV01@@Z.c)
 *     ??$_Construct@$01PEB_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEB_W_K@Z @ 0x1800BCA98 (--$_Construct@$01PEB_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEB_.c)
 */

// Hidden C++ exception states: #wind=1
Microsoft::Diagnostics::DimensionValue *__fastcall Microsoft::Diagnostics::DimensionValue::DimensionValue(
        Microsoft::Diagnostics::DimensionValue *this,
        const struct Microsoft::Diagnostics::DimensionValue *a2)
{
  _QWORD *v4; // rdx

  *(_DWORD *)this = *(_DWORD *)a2;
  std::vector<unsigned char>::vector<unsigned char>((char *)this + 8, (char *)a2 + 8);
  *((_DWORD *)this + 8) = *((_DWORD *)a2 + 8);
  v4 = (_QWORD *)((char *)a2 + 40);
  *(_OWORD *)((char *)this + 40) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 8) = 0LL;
  if ( *((_QWORD *)a2 + 8) > 7uLL )
    v4 = (_QWORD *)*v4;
  std::wstring::_Construct<2,wchar_t const *>((char *)this + 40, v4, *((_QWORD *)a2 + 7));
  return this;
}
