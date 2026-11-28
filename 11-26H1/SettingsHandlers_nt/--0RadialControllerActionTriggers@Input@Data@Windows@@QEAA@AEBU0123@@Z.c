/*
 * XREFs of ??0RadialControllerActionTriggers@Input@Data@Windows@@QEAA@AEBU0123@@Z @ 0x1801F98AC
 * Callers:
 *     ??0RadialControllerTool@Input@Data@Windows@@QEAA@AEBU0123@@Z @ 0x1801F9DB0 (--0RadialControllerTool@Input@Data@Windows@@QEAA@AEBU0123@@Z.c)
 *     ??0RadialControllerSettings@Input@Data@Windows@@QEAA@AEBU0123@@Z @ 0x18020FD64 (--0RadialControllerSettings@Input@Data@Windows@@QEAA@AEBU0123@@Z.c)
 * Callees:
 *     ??0?$vector@IV?$allocator@I@std@@@std@@QEAA@AEBV01@@Z @ 0x1800DBA6C (--0-$vector@IV-$allocator@I@std@@@std@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=2
Windows::Data::Input::RadialControllerActionTriggers *__fastcall Windows::Data::Input::RadialControllerActionTriggers::RadialControllerActionTriggers(
        Windows::Data::Input::RadialControllerActionTriggers *this,
        void **a2)
{
  std::vector<unsigned int>::vector<unsigned int>((__int64 *)this, a2);
  std::vector<unsigned int>::vector<unsigned int>((__int64 *)this + 3, a2 + 3);
  std::vector<unsigned int>::vector<unsigned int>((__int64 *)this + 6, a2 + 6);
  return this;
}
