/*
 * XREFs of ?GetPayload@CJsonSerializerHelper@@QEAAJPEAPEAG@Z
 * Callers:
 *     ?PopulateMenu@CInputDialExperienceManager@@UEAAJAEBV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z
 *     ?TrySendAndResetJsonPayload@CInputDialExperienceManager@@AEAAJXZ
 * Callees:
 *     ?_StringifyJsonArray@CJsonSerializerHelper@@AEAAJPEAUIJsonArray@Json@Data@Windows@@PEAPEAG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CJsonSerializerHelper::GetPayload(CJsonSerializerHelper *this, unsigned __int16 **a2)
{
  int v2; // eax
  unsigned int v3; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = CJsonSerializerHelper::_StringifyJsonArray(
         this,
         *(__int64 (__fastcall ****)(struct Windows::Data::Json::IJsonArray *, GUID *, __int64 *))this,
         a2);
  v3 = v2;
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      28LL,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\jsonserializerhelper.cpp",
      (const char *)(unsigned int)v2);
  }
  return v3;
}
