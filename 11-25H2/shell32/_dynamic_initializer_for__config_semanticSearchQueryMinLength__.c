/*
 * XREFs of _dynamic_initializer_for__config_semanticSearchQueryMinLength__ @ 0x18000C880
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$config_target@UsemanticSearchQueryMinLength_props@@@fc@@QEAA@IPEBD0Uchange_profile@1@0@Z @ 0x1801EBD30 (--0-$config_target@UsemanticSearchQueryMinLength_props@@@fc@@QEAA@IPEBD0Uchange_profile@1@0@Z.c)
 */

int __fastcall dynamic_initializer_for__config_semanticSearchQueryMinLength__(int a1, int a2, int a3, int a4)
{
  unsigned __int16 v5; // [rsp+40h] [rbp+8h]

  LOBYTE(v5) = 1;
  fc::config_target<semanticSearchQueryMinLength_props>::config_target<semanticSearchQueryMinLength_props>(
    a1,
    a2,
    a3,
    a4,
    v5);
  config_semanticSearchQueryMinLength = &fc::config_target<semanticSearchQueryMinLength_props>::`vftable';
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__config_semanticSearchQueryMinLength__);
}
