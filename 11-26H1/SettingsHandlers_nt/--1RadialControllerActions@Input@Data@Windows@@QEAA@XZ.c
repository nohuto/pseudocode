/*
 * XREFs of ??1RadialControllerActions@Input@Data@Windows@@QEAA@XZ @ 0x180210870
 * Callers:
 *     ??1RadialControllerSettings@Input@Data@Windows@@QEAA@XZ @ 0x180210898 (--1RadialControllerSettings@Input@Data@Windows@@QEAA@XZ.c)
 *     _Windows::Data::Input::RadialControllerSettings::RadialControllerSettings_::_1_::dtor$0 @ 0x1802880FB (_Windows--Data--Input--RadialControllerSettings--RadialControllerSettings_--_1_--dtor$0.c)
 *     _Windows::Data::Input::RadialControllerSettings::RadialControllerSettings_::_1_::dtor$0_0 @ 0x18028811F (_Windows--Data--Input--RadialControllerSettings--RadialControllerSettings_--_1_--dtor$0_0.c)
 * Callees:
 *     ??1RadialControllerActionTriggers@Input@Data@Windows@@QEAA@XZ @ 0x1801F9EE0 (--1RadialControllerActionTriggers@Input@Data@Windows@@QEAA@XZ.c)
 */

void __fastcall Windows::Data::Input::RadialControllerActions::~RadialControllerActions(
        Windows::Data::Input::RadialControllerActions *this)
{
  Windows::Data::Input::RadialControllerActionTriggers::~RadialControllerActionTriggers((Windows::Data::Input::RadialControllerActions *)((char *)this + 32));
  std::vector<enum PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION>::_Tidy((__int64)this);
}
