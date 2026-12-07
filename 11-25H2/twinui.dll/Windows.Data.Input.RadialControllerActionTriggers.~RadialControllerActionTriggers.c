/*
 * XREFs of ??1RadialControllerActionTriggers@Input@Data@Windows@@QEAA@XZ
 * Callers:
 *     ??1RadialControllerActions@Input@Data@Windows@@QEAA@XZ
 *     ??1RadialControllerTool@Input@Data@Windows@@QEAA@XZ
 *     ?_UpdateToolUsedTelemetry@InputDialMenuStateModel@@AEAAJ_N@Z
 *     _InputDialMenuStateModel::_UpdateToolUsedTelemetry_::_1_::dtor$9
 * Callees:
 *     ?_Tidy@?$vector@HV?$allocator@H@std@@@std@@AEAAXXZ
 */

void __fastcall Windows::Data::Input::RadialControllerActionTriggers::~RadialControllerActionTriggers(
        Windows::Data::Input::RadialControllerActionTriggers *this)
{
  std::vector<int>::_Tidy((__int64)this + 48);
  std::vector<int>::_Tidy((__int64)this + 24);
  std::vector<int>::_Tidy((__int64)this);
}
