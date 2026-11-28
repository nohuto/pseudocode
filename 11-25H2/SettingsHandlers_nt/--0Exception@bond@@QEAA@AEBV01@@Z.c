/*
 * XREFs of ??0Exception@bond@@QEAA@AEBV01@@Z @ 0x1800ACA2C
 * Callers:
 *     ??0StreamException@bond@@QEAA@AEBU01@@Z @ 0x1800AC984 (--0StreamException@bond@@QEAA@AEBU01@@Z.c)
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z @ 0x180026E20 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0exception@std@@QEAA@AEBV01@@Z @ 0x180062978 (--0exception@std@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=1
bond::Exception *__fastcall bond::Exception::Exception(bond::Exception *this, const struct bond::Exception *a2)
{
  std::exception::exception(this, a2);
  std::string::string((__int64)this + 24, (__int64)a2 + 24);
  *(_QWORD *)this = &bond::StreamException::`vftable';
  return this;
}
