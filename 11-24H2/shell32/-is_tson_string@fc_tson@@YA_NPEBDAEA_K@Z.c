/*
 * XREFs of ?is_tson_string@fc_tson@@YA_NPEBDAEA_K@Z @ 0x1802198F0
 * Callers:
 *     ?deserialize_data@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXAEBUTestInfo@TestInfo_ODR_guard@@@Z @ 0x18013F880 (-deserialize_data@-$shared_data@$00$0A@$0A@@details@tip2@@AEAAXAEBUTestInfo@TestInfo_ODR_guard@@.c)
 *     ?parse_payload@details@fc@@YAJW4change_time@2@I_NAEAUvproperty_container@12@PEBDAEAIPEAI_KAEAW4__FC_Report_Kind@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@4@Z @ 0x180273854 (-parse_payload@details@fc@@YAJW4change_time@2@I_NAEAUvproperty_container@12@PEBDAEAIPEAI_KAEAW4_.c)
 *     ?api_query_config@?$config_target@UsemanticSearchQueryMinLength_props@@@fc@@KAJIW4__FC_Query_Flags@@PEAU__FC_Config_Info@@@Z @ 0x1802F29A4 (-api_query_config@-$config_target@UsemanticSearchQueryMinLength_props@@@fc@@KAJIW4__FC_Query_Fla.c)
 * Callees:
 *     <none>
 */

bool __fastcall fc_tson::is_tson_string(fc_tson *this, char *a2, unsigned __int64 *a3)
{
  bool result; // al

  if ( !this
    || !*(_BYTE *)this
    || !*((_BYTE *)this + 1)
    || !*((_BYTE *)this + 2)
    || !*((_BYTE *)this + 3)
    || *((_BYTE *)this + 4)
    || (*(_DWORD *)this & 0xC0C0C0C0) != 0x80408040 )
  {
    return 0;
  }
  result = 1;
  *(_QWORD *)a2 = *(_DWORD *)this & 0x3F | ((*(_DWORD *)this & 0x3F00 | ((*(_DWORD *)this & 0x3F0000 | (unsigned __int64)((*(_DWORD *)this >> 2) & 0xFC00000)) >> 2)) >> 2);
  return result;
}
