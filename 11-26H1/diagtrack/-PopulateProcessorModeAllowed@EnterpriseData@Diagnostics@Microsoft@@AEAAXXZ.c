/*
 * XREFs of ?PopulateProcessorModeAllowed@EnterpriseData@Diagnostics@Microsoft@@AEAAXXZ @ 0x180271CB0
 * Callers:
 *     ??0EnterpriseData@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801F40FC (--0EnterpriseData@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     _Microsoft::Diagnostics::EnterpriseData::PopulateProcessorModeAllowed_::_2_::_lambda_1_::operator() @ 0x18027111C (_Microsoft--Diagnostics--EnterpriseData--PopulateProcessorModeAllowed_--_2_--_lambda_1_--operato.c)
 */

void __fastcall Microsoft::Diagnostics::EnterpriseData::PopulateProcessorModeAllowed(
        Microsoft::Diagnostics::EnterpriseData *this)
{
  *((_BYTE *)this + 856) = (unsigned int)TelIsProcessorModeAllowed(this) == 1;
  Microsoft::Diagnostics::EnterpriseData::PopulateProcessorModeAllowed_::_2_::_lambda_1_::operator()();
}
