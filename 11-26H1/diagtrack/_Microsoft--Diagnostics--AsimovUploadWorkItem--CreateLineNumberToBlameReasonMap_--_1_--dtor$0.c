/*
 * XREFs of _Microsoft::Diagnostics::AsimovUploadWorkItem::CreateLineNumberToBlameReasonMap_::_1_::dtor$0 @ 0x18037DD69
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$map@KV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$less@K@2@V?$allocator@U?$pair@$$CBKV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@2@@std@@QEAA@XZ @ 0x1801F8F70 (--1-$map@KV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@U-$less@K@2@V-$allocator.c)
 */

__int64 __fastcall Microsoft::Diagnostics::AsimovUploadWorkItem::CreateLineNumberToBlameReasonMap_::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 36) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 36) &= ~1u;
    return std::map<unsigned long,std::string>::~map<unsigned long,std::string>();
  }
  return result;
}
