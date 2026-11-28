/*
 * XREFs of ??0semanticSearchQueryMinLength_props@@QEAA@XZ @ 0x1801EBE74
 * Callers:
 *     ??0?$config_target@UsemanticSearchQueryMinLength_props@@@fc@@QEAA@IPEBD0Uchange_profile@1@0@Z @ 0x1801EBD30 (--0-$config_target@UsemanticSearchQueryMinLength_props@@@fc@@QEAA@IPEBD0Uchange_profile@1@0@Z.c)
 *     ?load_payload@?$config_target@UsemanticSearchQueryMinLength_props@@@fc@@IEAAXW4__FC_System_Flags@@@Z @ 0x1802FBC3C (-load_payload@-$config_target@UsemanticSearchQueryMinLength_props@@@fc@@IEAAXW4__FC_System_Flags.c)
 * Callees:
 *     ?register_property@config_property_base@fc@@IEBAXPEAUvproperty@details@2@@Z @ 0x1801EC1CC (-register_property@config_property_base@fc@@IEBAXPEAUvproperty@details@2@@Z.c)
 *     ?register_property@config_props@fc@@EEAAXPEAUvproperty@details@2@@Z @ 0x1801EC200 (-register_property@config_props@fc@@EEAAXPEAUvproperty@details@2@@Z.c)
 *     ??$insert_or_assign@AEAY04$$CBGH@?$config_map_init@V?$config_map@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@fc@@@fc@@QEAA_NAEAY04$$CBG$$QEAH@Z @ 0x1801EC294 (--$insert_or_assign@AEAY04$$CBGH@-$config_map_init@V-$config_map@PEBG_KU__semanticScriptToMinLen.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

semanticSearchQueryMinLength_props *__fastcall semanticSearchQueryMinLength_props::semanticSearchQueryMinLength_props(
        semanticSearchQueryMinLength_props *this)
{
  struct fc::details::vproperty *v1; // rbx
  fc::config_props *v3; // rcx
  void (__fastcall *v4)(fc::config_props *__hidden, struct fc::details::vproperty *); // rax
  int v6; // [rsp+30h] [rbp+10h] BYREF
  char *v7; // [rsp+38h] [rbp+18h] BYREF

  *((_QWORD *)this + 1) = 0LL;
  v1 = (semanticSearchQueryMinLength_props *)((char *)this + 24);
  *((_QWORD *)this + 2) = 0LL;
  *(_QWORD *)this = &semanticSearchQueryMinLength_props::`vftable';
  *((_QWORD *)this + 6) = 0LL;
  *((_DWORD *)this + 14) = 0;
  *((_DWORD *)this + 15) = 0;
  *((_QWORD *)this + 5) = "defaultQueryMinLength";
  *((_QWORD *)this + 4) = this;
  *((_QWORD *)this + 3) = &fc::config_property<unsigned __int64,fc::details::minmax<unsigned __int64,0>>::`vftable';
  *((_QWORD *)this + 9) = 3LL;
  v3 = (fc::config_props *)*((_QWORD *)this + 4);
  v4 = *(void (__fastcall **)(fc::config_props *__hidden, struct fc::details::vproperty *))(*(_QWORD *)v3 + 64LL);
  if ( v4 == fc::config_props::register_property )
    fc::config_props::register_property(v3, v1);
  else
    v4(v3, v1);
  *(_QWORD *)v1 = &fc::config_value<unsigned __int64,fc::details::minmax<unsigned __int64,0>>::`vftable';
  *((_QWORD *)this + 13) = 0LL;
  *((_DWORD *)this + 28) = 0;
  *((_DWORD *)this + 29) = 0;
  *((_QWORD *)this + 12) = "semanticScriptToMinLength";
  *((_QWORD *)this + 11) = this;
  *((_QWORD *)this + 10) = &fc::config_vector<fc::key_value<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>>::`vftable';
  *((_QWORD *)this + 15) = 0LL;
  *((_QWORD *)this + 16) = 0LL;
  *((_QWORD *)this + 17) = 0LL;
  fc::config_property_base::register_property(
    (semanticSearchQueryMinLength_props *)((char *)this + 88),
    (semanticSearchQueryMinLength_props *)((char *)this + 80));
  v7 = (char *)this + 80;
  *((_QWORD *)this + 10) = &fc::config_map<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>::`vftable';
  v6 = 1;
  fc::config_map_init<fc::config_map<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>>::insert_or_assign<unsigned short const (&)[5],int>(
    &v7,
    L"Hans",
    &v6);
  v6 = 1;
  fc::config_map_init<fc::config_map<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>>::insert_or_assign<unsigned short const (&)[5],int>(
    &v7,
    L"Hant",
    &v6);
  v6 = 1;
  fc::config_map_init<fc::config_map<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>>::insert_or_assign<unsigned short const (&)[5],int>(
    &v7,
    L"Hang",
    &v6);
  v6 = 1;
  fc::config_map_init<fc::config_map<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>>::insert_or_assign<unsigned short const (&)[5],int>(
    &v7,
    L"Yiii",
    &v6);
  v6 = 1;
  fc::config_map_init<fc::config_map<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>>::insert_or_assign<unsigned short const (&)[5],int>(
    &v7,
    L"Hani",
    &v6);
  v6 = 2;
  fc::config_map_init<fc::config_map<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>>::insert_or_assign<unsigned short const (&)[5],int>(
    &v7,
    L"Beng",
    &v6);
  v6 = 2;
  fc::config_map_init<fc::config_map<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>>::insert_or_assign<unsigned short const (&)[5],int>(
    &v7,
    L"Cans",
    &v6);
  v6 = 2;
  fc::config_map_init<fc::config_map<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>>::insert_or_assign<unsigned short const (&)[5],int>(
    &v7,
    L"Cher",
    &v6);
  v6 = 2;
  fc::config_map_init<fc::config_map<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>>::insert_or_assign<unsigned short const (&)[5],int>(
    &v7,
    L"Deva",
    &v6);
  v6 = 2;
  fc::config_map_init<fc::config_map<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>>::insert_or_assign<unsigned short const (&)[5],int>(
    &v7,
    L"Ethi",
    &v6);
  v6 = 2;
  fc::config_map_init<fc::config_map<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>>::insert_or_assign<unsigned short const (&)[5],int>(
    &v7,
    L"Gujr",
    &v6);
  v6 = 2;
  fc::config_map_init<fc::config_map<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>>::insert_or_assign<unsigned short const (&)[5],int>(
    &v7,
    L"Guru",
    &v6);
  v6 = 2;
  fc::config_map_init<fc::config_map<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>>::insert_or_assign<unsigned short const (&)[5],int>(
    &v7,
    L"Hira",
    &v6);
  v6 = 2;
  fc::config_map_init<fc::config_map<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>>::insert_or_assign<unsigned short const (&)[5],int>(
    &v7,
    L"Kana",
    &v6);
  v6 = 2;
  fc::config_map_init<fc::config_map<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>>::insert_or_assign<unsigned short const (&)[5],int>(
    &v7,
    L"Hrkt",
    &v6);
  v6 = 2;
  fc::config_map_init<fc::config_map<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>>::insert_or_assign<unsigned short const (&)[5],int>(
    &v7,
    L"Java",
    &v6);
  v6 = 2;
  fc::config_map_init<fc::config_map<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>>::insert_or_assign<unsigned short const (&)[5],int>(
    &v7,
    L"Knda",
    &v6);
  v6 = 2;
  fc::config_map_init<fc::config_map<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>>::insert_or_assign<unsigned short const (&)[5],int>(
    &v7,
    L"Khmr",
    &v6);
  v6 = 2;
  fc::config_map_init<fc::config_map<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>>::insert_or_assign<unsigned short const (&)[5],int>(
    &v7,
    L"Laoo",
    &v6);
  v6 = 2;
  fc::config_map_init<fc::config_map<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>>::insert_or_assign<unsigned short const (&)[5],int>(
    &v7,
    L"Mlym",
    &v6);
  v6 = 2;
  fc::config_map_init<fc::config_map<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>>::insert_or_assign<unsigned short const (&)[5],int>(
    &v7,
    L"Mymr",
    &v6);
  v6 = 2;
  fc::config_map_init<fc::config_map<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>>::insert_or_assign<unsigned short const (&)[5],int>(
    &v7,
    L"Talu",
    &v6);
  v6 = 2;
  fc::config_map_init<fc::config_map<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>>::insert_or_assign<unsigned short const (&)[5],int>(
    &v7,
    L"Orya",
    &v6);
  v6 = 2;
  fc::config_map_init<fc::config_map<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>>::insert_or_assign<unsigned short const (&)[5],int>(
    &v7,
    L"Sinh",
    &v6);
  v6 = 2;
  fc::config_map_init<fc::config_map<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>>::insert_or_assign<unsigned short const (&)[5],int>(
    &v7,
    L"Telu",
    &v6);
  v6 = 2;
  fc::config_map_init<fc::config_map<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>>::insert_or_assign<unsigned short const (&)[5],int>(
    &v7,
    L"Thai",
    &v6);
  return this;
}
