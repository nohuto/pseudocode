/*
 * XREFs of ??1RadialControllerActionTriggers@Input@Data@Windows@@QEAA@XZ @ 0x18010AD34
 * Callers:
 *     ??1RadialControllerActions@Input@Data@Windows@@QEAA@XZ @ 0x18010AD0C (--1RadialControllerActions@Input@Data@Windows@@QEAA@XZ.c)
 *     ?_UpdateToolUsedTelemetry@InputDialMenuStateModel@@AEAAJ_N@Z @ 0x18023972C (-_UpdateToolUsedTelemetry@InputDialMenuStateModel@@AEAAJ_N@Z.c)
 *     ??1RadialControllerTool@Input@Data@Windows@@QEAA@XZ @ 0x180240EC4 (--1RadialControllerTool@Input@Data@Windows@@QEAA@XZ.c)
 *     _InputDialMenuStateModel::_UpdateToolUsedTelemetry_::_1_::dtor$9 @ 0x1803BDB07 (_InputDialMenuStateModel--_UpdateToolUsedTelemetry_--_1_--dtor$9.c)
 * Callees:
 *     ?_Tidy@?$vector@HV?$allocator@H@std@@@std@@AEAAXXZ @ 0x1800DA5A4 (-_Tidy@-$vector@HV-$allocator@H@std@@@std@@AEAAXXZ.c)
 */

void __fastcall Windows::Data::Input::RadialControllerActionTriggers::~RadialControllerActionTriggers(
        Windows::Data::Input::RadialControllerActionTriggers *this)
{
  std::vector<int>::_Tidy((__int64 *)this + 6);
  std::vector<int>::_Tidy((__int64 *)this + 3);
  std::vector<int>::_Tidy((__int64 *)this);
}
