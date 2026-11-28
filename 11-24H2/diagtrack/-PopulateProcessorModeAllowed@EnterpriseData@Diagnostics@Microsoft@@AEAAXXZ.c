/*
 * XREFs of ?PopulateProcessorModeAllowed@EnterpriseData@Diagnostics@Microsoft@@AEAAXXZ @ 0x180229200
 * Callers:
 *     ??0EnterpriseData@Diagnostics@Microsoft@@QEAA@XZ @ 0x180227C60 (--0EnterpriseData@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     _Microsoft::Diagnostics::EnterpriseData::PopulateProcessorModeAllowed_::_2_::_lambda_1_::operator() @ 0x180228104 (_Microsoft--Diagnostics--EnterpriseData--PopulateProcessorModeAllowed_--_2_--_lambda_1_--operato.c)
 */

void __fastcall Microsoft::Diagnostics::EnterpriseData::PopulateProcessorModeAllowed(
        Microsoft::Diagnostics::EnterpriseData *this)
{
  *((_BYTE *)this + 664) = (unsigned int)TelIsProcessorModeAllowed(this) == 1;
  Microsoft::Diagnostics::EnterpriseData::PopulateProcessorModeAllowed_::_2_::_lambda_1_::operator()();
}
