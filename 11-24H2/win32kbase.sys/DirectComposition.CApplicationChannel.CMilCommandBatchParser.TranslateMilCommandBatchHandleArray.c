/*
 * XREFs of ?TranslateMilCommandBatchHandleArray@CMilCommandBatchParser@CApplicationChannel@DirectComposition@@AEAAXPEAIIW4MIL_RESOURCE_TYPE@@_NPEAJ@Z
 * Callers:
 *     ?ValidateAndTranslateCommandGenerated@CMilCommandBatchParser@CApplicationChannel@DirectComposition@@AEAAJPEAXI@Z
 * Callees:
 *     ?TranslateMilCommandBatchHandle@CMilCommandBatchParser@CApplicationChannel@DirectComposition@@AEAAXPEAIW4MIL_RESOURCE_TYPE@@_NPEAJ@Z
 */

void __fastcall DirectComposition::CApplicationChannel::CMilCommandBatchParser::TranslateMilCommandBatchHandleArray(
        _QWORD *a1,
        _DWORD *a2,
        int a3,
        int a4,
        char a5,
        _DWORD *a6)
{
  _DWORD *v7; // rbx
  unsigned __int64 v9; // rdi
  _DWORD *v10; // rdx

  v7 = a2;
  v9 = (unsigned __int64)&a2[a3];
  if ( (unsigned __int64)a2 < v9 )
  {
    do
    {
      v10 = v7++;
      DirectComposition::CApplicationChannel::CMilCommandBatchParser::TranslateMilCommandBatchHandle(
        a1,
        v10,
        a4,
        a5,
        a6);
    }
    while ( (unsigned __int64)v7 < v9 );
  }
}
