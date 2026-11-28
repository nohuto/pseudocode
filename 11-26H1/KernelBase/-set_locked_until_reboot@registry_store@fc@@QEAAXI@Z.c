/*
 * XREFs of ?set_locked_until_reboot@registry_store@fc@@QEAAXI@Z @ 0x180121D44
 * Callers:
 *     ?query_config@?$config_api@Vregistry_store@fc@@@fc@@QEAAJIW4__FC_Query_Flags@@PEAU__FC_Config_Info@@@Z @ 0x18017ED88 (-query_config@-$config_api@Vregistry_store@fc@@@fc@@QEAAJIW4__FC_Query_Flags@@PEAU__FC_Config_In.c)
 * Callees:
 *     ??1?$function@$$A6AJAEAV?$vector_nothrow@Uchange_sequence@fc@@@fc@@PEA_K@Z@wistd@@QEAA@XZ @ 0x1800069CC (--1-$function@$$A6AJAEAV-$vector_nothrow@Uchange_sequence@fc@@@fc@@PEA_K@Z@wistd@@QEAA@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800561D4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?clear@?$vector_nothrow@Uchange_sequence@fc@@@fc@@QEAAXXZ @ 0x180121E78 (-clear@-$vector_nothrow@Uchange_sequence@fc@@@fc@@QEAAXXZ.c)
 *     ??0?$function@$$A6AJAEAV?$vector_nothrow@I@fc@@PEA_K@Z@wistd@@QEAA@AEBV01@@Z @ 0x180122250 (--0-$function@$$A6AJAEAV-$vector_nothrow@I@fc@@PEA_K@Z@wistd@@QEAA@AEBV01@@Z.c)
 *     ?update_published_features@registry_store@fc@@QEAAJAEBV?$vector_nothrow@I@2@0V?$function@$$A6AJAEAV?$vector_nothrow@I@fc@@PEA_K@Z@wistd@@V?$function@$$A6AJAEBV?$vector_nothrow@I@fc@@_K@Z@5@@Z @ 0x180122298 (-update_published_features@registry_store@fc@@QEAAJAEBV-$vector_nothrow@I@2@0V-$function@$$A6AJA.c)
 *     ?push_back@?$vector_nothrow@I@fc@@QEAA_NAEBI@Z @ 0x18017ECCC (-push_back@-$vector_nothrow@I@fc@@QEAA_NAEBI@Z.c)
 */

void __fastcall fc::registry_store::set_locked_until_reboot(fc::registry_store *this, int a2)
{
  __int64 v3; // rsi
  __int64 v4; // rdi
  __int64 v5; // rax
  __int64 v6; // rbx
  int v7; // eax
  int v8; // ecx
  int updated; // ebx
  _QWORD v10[3]; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD v11[3]; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE v12[120]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v13[120]; // [rsp+D8h] [rbp-28h] BYREF
  _BYTE v14[120]; // [rsp+150h] [rbp+50h] BYREF
  _BYTE v15[152]; // [rsp+1C8h] [rbp+C8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+268h] [rbp+168h]
  int v17; // [rsp+278h] [rbp+178h] BYREF

  v17 = a2;
  memset(v10, 0, sizeof(v10));
  if ( !(unsigned __int8)fc::vector_nothrow<unsigned int>::push_back(v10, &v17) )
    wil::details::in1diag3::_Log_Hr(retaddr, (void *)0x327, (int)"FC\\fc_registry_store.h", (const char *)0x8007000ELL);
  v3 = wistd::function<long (fc::vector_nothrow<unsigned int> &,unsigned __int64 *)>::function<long (fc::vector_nothrow<unsigned int> &,unsigned __int64 *)>(
         v12,
         (char *)this + 32);
  v4 = wistd::function<long (fc::vector_nothrow<unsigned int> &,unsigned __int64 *)>::function<long (fc::vector_nothrow<unsigned int> &,unsigned __int64 *)>(
         v13,
         (char *)this + 152);
  v5 = wistd::function<long (fc::vector_nothrow<unsigned int> &,unsigned __int64 *)>::function<long (fc::vector_nothrow<unsigned int> &,unsigned __int64 *)>(
         v14,
         v3);
  memset(v11, 0, sizeof(v11));
  v6 = v5;
  v7 = wistd::function<long (fc::vector_nothrow<unsigned int> &,unsigned __int64 *)>::function<long (fc::vector_nothrow<unsigned int> &,unsigned __int64 *)>(
         v15,
         v4);
  updated = fc::registry_store::update_published_features(v8, (unsigned int)v10, (unsigned int)v11, v7, v6);
  fc::vector_nothrow<fc::change_sequence>::clear(v11);
  wistd::function<long (fc::vector_nothrow<fc::change_sequence> &,unsigned __int64 *)>::~function<long (fc::vector_nothrow<fc::change_sequence> &,unsigned __int64 *)>(v4);
  wistd::function<long (fc::vector_nothrow<fc::change_sequence> &,unsigned __int64 *)>::~function<long (fc::vector_nothrow<fc::change_sequence> &,unsigned __int64 *)>(v3);
  if ( updated < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x328,
      (int)"FC\\fc_registry_store.h",
      (const char *)(unsigned int)updated);
  fc::vector_nothrow<fc::change_sequence>::clear(v10);
}
