/*
 * XREFs of ??0RadialControllerActionTriggers@Input@Data@Windows@@QEAA@AEBU0123@@Z
 * Callers:
 *     ??0RadialControllerSettings@Input@Data@Windows@@QEAA@AEBU0123@@Z
 *     ??0RadialControllerTool@Input@Data@Windows@@QEAA@AEBU0123@@Z
 * Callees:
 *     ??0?$vector@IV?$allocator@I@std@@@std@@QEAA@AEBV01@@Z
 */

// Hidden C++ exception states: #wind=2
void **__fastcall Windows::Data::Input::RadialControllerActionTriggers::RadialControllerActionTriggers(
        void **this,
        void **a2)
{
  std::vector<unsigned int>::vector<unsigned int>(this, a2);
  std::vector<unsigned int>::vector<unsigned int>(this + 3, a2 + 3);
  std::vector<unsigned int>::vector<unsigned int>(this + 6, a2 + 6);
  return this;
}
