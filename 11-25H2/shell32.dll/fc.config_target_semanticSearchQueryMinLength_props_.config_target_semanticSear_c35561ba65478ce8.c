/*
 * XREFs of ??0?$config_target@UsemanticSearchQueryMinLength_props@@@fc@@QEAA@IPEBD0Uchange_profile@1@0@Z
 * Callers:
 *     _dynamic_initializer_for__config_semanticSearchQueryMinLength__
 * Callees:
 *     ??0semanticSearchQueryMinLength_props@@QEAA@XZ
 *     ?load_payload@?$config_target@UsemanticSearchQueryMinLength_props@@@fc@@IEAAXW4__FC_System_Flags@@@Z
 *     ?serialize_and_report@?$config_target@UsemanticSearchQueryMinLength_props@@@fc@@IEAAXW4__FC_Report_Kind@@W4output_flags@fc_tson@@PEBD2@Z
 *     __FC_Query_System
 */

void *__fastcall fc::config_target<semanticSearchQueryMinLength_props>::config_target<semanticSearchQueryMinLength_props>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5)
{
  __int16 System; // bx

  semanticSearchQueryMinLength_props::semanticSearchQueryMinLength_props((semanticSearchQueryMinLength_props *)&config_semanticSearchQueryMinLength);
  dword_180765850 = -1;
  config_semanticSearchQueryMinLength = &fc::config_target<semanticSearchQueryMinLength_props>::`vftable';
  word_180765814 = HIWORD(a5);
  byte_180765816 = a5;
  qword_180765818 = (__int64)"config_semanticSearchQueryMinLength_t";
  word_180765820 = 0;
  byte_180765822 = 0;
  dword_180765810 = 60472157;
  dword_180765824 = 0;
  dword_180765828 = 0;
  xmmword_180765830 = 0LL;
  xmmword_180765840 = 0LL;
  dword_180765854 = 0;
  System = (unsigned __int16)_FC_Query_System();
  if ( (System & 0x100) != 0 )
  {
    fc::config_target<semanticSearchQueryMinLength_props>::serialize_and_report(
      (__int64)&config_semanticSearchQueryMinLength,
      0x64u,
      258,
      (__int64)"semanticSearchQueryMinLength_props",
      (__int64)"Semantic Search Query Min Length");
  }
  if ( (System & 0x600) != 0 )
  {
    fc::config_target<semanticSearchQueryMinLength_props>::load_payload(
      (__int64)&config_semanticSearchQueryMinLength,
      System);
    dword_180765824 = 1;
  }
  return &config_semanticSearchQueryMinLength;
}
