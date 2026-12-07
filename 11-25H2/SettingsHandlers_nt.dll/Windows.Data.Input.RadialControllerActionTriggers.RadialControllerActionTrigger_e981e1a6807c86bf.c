/*
 * XREFs of ??0RadialControllerActionTriggers@Input@Data@Windows@@QEAA@AEBU0123@@Z
 * Callers:
 *     ??0?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA@AEBV01@@Z
 *     ??0RadialControllerTool@Input@Data@Windows@@QEAA@AEBU0123@@Z
 * Callees:
 *     ??0?$vector@IV?$allocator@I@std@@@std@@QEAA@AEBV01@@Z
 */

// Hidden C++ exception states: #wind=2
void **__fastcall Windows::Data::Input::RadialControllerActionTriggers::RadialControllerActionTriggers(
        void **this,
        const struct Windows::Data::Input::RadialControllerActionTriggers *a2)
{
  std::vector<unsigned int>::vector<unsigned int>(this, (__int64)a2);
  std::vector<unsigned int>::vector<unsigned int>(this + 3, (__int64)a2 + 24);
  std::vector<unsigned int>::vector<unsigned int>(this + 6, (__int64)a2 + 48);
  return this;
}
