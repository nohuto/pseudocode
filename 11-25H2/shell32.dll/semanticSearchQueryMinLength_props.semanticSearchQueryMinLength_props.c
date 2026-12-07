/*
 * XREFs of ??0semanticSearchQueryMinLength_props@@QEAA@XZ
 * Callers:
 *     ??0?$config_target@UsemanticSearchQueryMinLength_props@@@fc@@QEAA@IPEBD0Uchange_profile@1@0@Z
 *     ?load_payload@?$config_target@UsemanticSearchQueryMinLength_props@@@fc@@IEAAXW4__FC_System_Flags@@@Z
 * Callees:
 *     ??$insert_or_assign@AEAY04$$CBGH@?$config_map_init@V?$config_map@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@fc@@@fc@@QEAA_NAEAY04$$CBG$$QEAH@Z
 *     ?register_property@config_property_base@fc@@IEBAXPEAUvproperty@details@2@@Z
 *     ?register_property@config_props@fc@@EEAAXPEAUvproperty@details@2@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

semanticSearchQueryMinLength_props *__fastcall semanticSearchQueryMinLength_props::semanticSearchQueryMinLength_props(
        semanticSearchQueryMinLength_props *this)
{
  struct fc::details::vproperty *v1; // rbx
  fc::config_props *v3; // rcx
  void (__fastcall *v4)(fc::config_props *, struct fc::details::vproperty *); // rax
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
  v4 = *(void (__fastcall **)(fc::config_props *, struct fc::details::vproperty *))(*(_QWORD *)v3 + 64LL);
  if ( v4 == fc::config_props::register_property )
  {
    fc::config_props::register_property(v3, v1);
  }
  else
  {
    v4(v3, v1);
  }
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
    (fc::config_props **)this + 11,
    (semanticSearchQueryMinLength_props *)((char *)this + 80));
  v7 = (char *)this + 80;
  *((_QWORD *)this + 10) = &fc::config_map<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>::`vftable';
  v6 = 1;
  fc::config_map_init<fc::config_map<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>>::insert_or_assign<unsigned short const (&)[5],int>(
    (__int64)&v7,
    (char *)L"Hans",
    &v6);
  v6 = 1;
  fc::config_map_init<fc::config_map<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>>::insert_or_assign<unsigned short const (&)[5],int>(
    (__int64)&v7,
    (char *)L"Hant",
    &v6);
  v6 = 1;
  fc::config_map_init<fc::config_map<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>>::insert_or_assign<unsigned short const (&)[5],int>(
    (__int64)&v7,
    (char *)L"Hang",
    &v6);
  v6 = 1;
  fc::config_map_init<fc::config_map<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>>::insert_or_assign<unsigned short const (&)[5],int>(
    (__int64)&v7,
    (char *)L"Yiii",
    &v6);
  v6 = 1;
  fc::config_map_init<fc::config_map<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>>::insert_or_assign<unsigned short const (&)[5],int>(
    (__int64)&v7,
    (char *)L"Hani",
    &v6);
  v6 = 2;
  fc::config_map_init<fc::config_map<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>>::insert_or_assign<unsigned short const (&)[5],int>(
    (__int64)&v7,
    (char *)L"Beng",
    &v6);
  v6 = 2;
  fc::config_map_init<fc::config_map<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>>::insert_or_assign<unsigned short const (&)[5],int>(
    (__int64)&v7,
    (char *)L"Cans",
    &v6);
  v6 = 2;
  fc::config_map_init<fc::config_map<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>>::insert_or_assign<unsigned short const (&)[5],int>(
    (__int64)&v7,
    (char *)L"Cher",
    &v6);
  v6 = 2;
  fc::config_map_init<fc::config_map<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>>::insert_or_assign<unsigned short const (&)[5],int>(
    (__int64)&v7,
    (char *)L"Deva",
    &v6);
  v6 = 2;
  fc::config_map_init<fc::config_map<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>>::insert_or_assign<unsigned short const (&)[5],int>(
    (__int64)&v7,
    (char *)L"Ethi",
    &v6);
  v6 = 2;
  fc::config_map_init<fc::config_map<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>>::insert_or_assign<unsigned short const (&)[5],int>(
    (__int64)&v7,
    (char *)L"Gujr",
    &v6);
  v6 = 2;
  fc::config_map_init<fc::config_map<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>>::insert_or_assign<unsigned short const (&)[5],int>(
    (__int64)&v7,
    (char *)L"Guru",
    &v6);
  v6 = 2;
  fc::config_map_init<fc::config_map<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>>::insert_or_assign<unsigned short const (&)[5],int>(
    (__int64)&v7,
    (char *)L"Hira",
    &v6);
  v6 = 2;
  fc::config_map_init<fc::config_map<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>>::insert_or_assign<unsigned short const (&)[5],int>(
    (__int64)&v7,
    (char *)L"Kana",
    &v6);
  v6 = 2;
  fc::config_map_init<fc::config_map<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>>::insert_or_assign<unsigned short const (&)[5],int>(
    (__int64)&v7,
    (char *)L"Hrkt",
    &v6);
  v6 = 2;
  fc::config_map_init<fc::config_map<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>>::insert_or_assign<unsigned short const (&)[5],int>(
    (__int64)&v7,
    (char *)L"Java",
    &v6);
  v6 = 2;
  fc::config_map_init<fc::config_map<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>>::insert_or_assign<unsigned short const (&)[5],int>(
    (__int64)&v7,
    (char *)L"Knda",
    &v6);
  v6 = 2;
  fc::config_map_init<fc::config_map<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>>::insert_or_assign<unsigned short const (&)[5],int>(
    (__int64)&v7,
    (char *)L"Khmr",
    &v6);
  v6 = 2;
  fc::config_map_init<fc::config_map<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>>::insert_or_assign<unsigned short const (&)[5],int>(
    (__int64)&v7,
    (char *)L"Laoo",
    &v6);
  v6 = 2;
  fc::config_map_init<fc::config_map<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>>::insert_or_assign<unsigned short const (&)[5],int>(
    (__int64)&v7,
    (char *)L"Mlym",
    &v6);
  v6 = 2;
  fc::config_map_init<fc::config_map<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>>::insert_or_assign<unsigned short const (&)[5],int>(
    (__int64)&v7,
    (char *)L"Mymr",
    &v6);
  v6 = 2;
  fc::config_map_init<fc::config_map<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>>::insert_or_assign<unsigned short const (&)[5],int>(
    (__int64)&v7,
    (char *)L"Talu",
    &v6);
  v6 = 2;
  fc::config_map_init<fc::config_map<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>>::insert_or_assign<unsigned short const (&)[5],int>(
    (__int64)&v7,
    (char *)L"Orya",
    &v6);
  v6 = 2;
  fc::config_map_init<fc::config_map<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>>::insert_or_assign<unsigned short const (&)[5],int>(
    (__int64)&v7,
    (char *)L"Sinh",
    &v6);
  v6 = 2;
  fc::config_map_init<fc::config_map<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>>::insert_or_assign<unsigned short const (&)[5],int>(
    (__int64)&v7,
    (char *)L"Telu",
    &v6);
  v6 = 2;
  fc::config_map_init<fc::config_map<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>>::insert_or_assign<unsigned short const (&)[5],int>(
    (__int64)&v7,
    (char *)L"Thai",
    &v6);
  return this;
}
