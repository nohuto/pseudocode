/*
 * XREFs of ?get_config@registry_store@fc@@AEBAJPEAUHKEY__@@IAEAUconfig@2@@Z @ 0x18017E0BC
 * Callers:
 *     ?load_config@registry_store@fc@@QEAAJIW4__FC_Query_Flags@@PEAU__FC_Config_Info@@@Z @ 0x18012F450 (-load_config@registry_store@fc@@QEAAJIW4__FC_Query_Flags@@PEAU__FC_Config_Info@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800586DC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18007926C (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?clear@?$vector_nothrow@Uchange_sequence@fc@@@fc@@QEAAXXZ @ 0x180121E78 (-clear@-$vector_nothrow@Uchange_sequence@fc@@@fc@@QEAAXXZ.c)
 *     ?deserialize@fc@@YAJAEBV?$vector_nothrow@E@1@AEAUconfig@1@@Z @ 0x18017DC9C (-deserialize@fc@@YAJAEBV-$vector_nothrow@E@1@AEAUconfig@1@@Z.c)
 *     ?try_get_registry_value@fc@@YAJPEAUHKEY__@@PEBGAEAUregistry_data_block@1@@Z @ 0x1801802A8 (-try_get_registry_value@fc@@YAJPEAUHKEY__@@PEBGAEAUregistry_data_block@1@@Z.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

__int64 __fastcall fc::registry_store::get_config(
        fc::registry_store *this,
        HKEY a2,
        unsigned int a3,
        struct fc::config *a4)
{
  int v6; // eax
  struct fc::registry_data_block *v7; // r9
  unsigned int v8; // ebx
  int registry_value; // eax
  __int64 v10; // rdx
  unsigned __int16 v12[2]; // [rsp+20h] [rbp-E0h] BYREF
  char v13; // [rsp+24h] [rbp-DCh]
  __int128 v14; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v15; // [rsp+38h] [rbp-C8h]
  struct HKEY__ ValueName; // [rsp+40h] [rbp-C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+268h] [rbp+168h]

  v6 = StringCchPrintfW((unsigned __int16 *)&ValueName, 0xFFuLL, L"%u", a3);
  v8 = v6;
  if ( v6 >= 0 )
  {
    *(_DWORD *)v12 = 0;
    v13 = 0;
    v15 = 0LL;
    v14 = 0LL;
    registry_value = fc::try_get_registry_value(a2, &ValueName, v12, v7);
    v8 = registry_value;
    if ( registry_value >= 0 )
    {
      if ( !v15 && !*(_DWORD *)v12 && !v13
        || (registry_value = fc::deserialize((__int64 *)&v14, (__int64)a4), v8 = registry_value, registry_value >= 0) )
      {
        v8 = 0;
        goto LABEL_12;
      }
      v10 = 1062LL;
    }
    else
    {
      v10 = 1056LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (int)"FC\\fc_registry_store.h",
      (const char *)(unsigned int)registry_value);
LABEL_12:
    fc::vector_nothrow<fc::change_sequence>::clear((__int64)&v14);
    return v8;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x367,
    (int)"FC\\fc_registry_store.h",
    (const char *)(unsigned int)v6);
  wil::details::in1diag3::Return_Hr(retaddr, (void *)0x41D, (int)"FC\\fc_registry_store.h", (const char *)v8);
  return v8;
}
