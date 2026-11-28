/*
 * XREFs of ??0?$config_target@UsemanticSearchQueryMinLength_props@@@fc@@QEAA@IPEBD0Uchange_profile@1@0@Z @ 0x1801ECCA0
 * Callers:
 *     _dynamic_initializer_for__config_semanticSearchQueryMinLength__ @ 0x18000CD20 (_dynamic_initializer_for__config_semanticSearchQueryMinLength__.c)
 * Callees:
 *     __FC_Query_System @ 0x1801ECD98 (__FC_Query_System.c)
 *     ??0semanticSearchQueryMinLength_props@@QEAA@XZ @ 0x1801ECDE4 (--0semanticSearchQueryMinLength_props@@QEAA@XZ.c)
 *     ?load_payload@?$config_target@UsemanticSearchQueryMinLength_props@@@fc@@IEAAXW4__FC_System_Flags@@@Z @ 0x1802F432C (-load_payload@-$config_target@UsemanticSearchQueryMinLength_props@@@fc@@IEAAXW4__FC_System_Flags.c)
 *     ?serialize_and_report@?$config_target@UsemanticSearchQueryMinLength_props@@@fc@@IEAAXW4__FC_Report_Kind@@W4output_flags@fc_tson@@PEBD2@Z @ 0x1802F4EEC (-serialize_and_report@-$config_target@UsemanticSearchQueryMinLength_props@@@fc@@IEAAXW4__FC_Repo.c)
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
  dword_18074A370 = -1;
  config_semanticSearchQueryMinLength = &fc::config_target<semanticSearchQueryMinLength_props>::`vftable';
  word_18074A334 = HIWORD(a5);
  byte_18074A336 = a5;
  qword_18074A338 = (__int64)"config_semanticSearchQueryMinLength_t";
  word_18074A340 = 0;
  byte_18074A342 = 0;
  dword_18074A330 = 60472157;
  dword_18074A344 = 0;
  dword_18074A348 = 0;
  xmmword_18074A350 = 0LL;
  xmmword_18074A360 = 0LL;
  dword_18074A374 = 0;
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
    dword_18074A344 = 1;
  }
  return &config_semanticSearchQueryMinLength;
}
