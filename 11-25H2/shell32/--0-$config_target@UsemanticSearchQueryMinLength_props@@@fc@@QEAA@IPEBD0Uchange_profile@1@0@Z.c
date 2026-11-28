/*
 * XREFs of ??0?$config_target@UsemanticSearchQueryMinLength_props@@@fc@@QEAA@IPEBD0Uchange_profile@1@0@Z @ 0x1801EBD30
 * Callers:
 *     _dynamic_initializer_for__config_semanticSearchQueryMinLength__ @ 0x18000C880 (_dynamic_initializer_for__config_semanticSearchQueryMinLength__.c)
 * Callees:
 *     __FC_Query_System @ 0x1801EBE28 (__FC_Query_System.c)
 *     ??0semanticSearchQueryMinLength_props@@QEAA@XZ @ 0x1801EBE74 (--0semanticSearchQueryMinLength_props@@QEAA@XZ.c)
 *     ?load_payload@?$config_target@UsemanticSearchQueryMinLength_props@@@fc@@IEAAXW4__FC_System_Flags@@@Z @ 0x1802FBC3C (-load_payload@-$config_target@UsemanticSearchQueryMinLength_props@@@fc@@IEAAXW4__FC_System_Flags.c)
 *     ?serialize_and_report@?$config_target@UsemanticSearchQueryMinLength_props@@@fc@@IEAAXW4__FC_Report_Kind@@W4output_flags@fc_tson@@PEBD2@Z @ 0x1802FCC4C (-serialize_and_report@-$config_target@UsemanticSearchQueryMinLength_props@@@fc@@IEAAXW4__FC_Repo.c)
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
  System = _FC_Query_System();
  if ( (System & 0x100) != 0 )
    fc::config_target<semanticSearchQueryMinLength_props>::serialize_and_report(
      (unsigned int)&config_semanticSearchQueryMinLength,
      100,
      258,
      (unsigned int)"semanticSearchQueryMinLength_props",
      (__int64)"Semantic Search Query Min Length");
  if ( (System & 0x600) != 0 )
  {
    fc::config_target<semanticSearchQueryMinLength_props>::load_payload((int)&config_semanticSearchQueryMinLength);
    dword_180765824 = 1;
  }
  return &config_semanticSearchQueryMinLength;
}
