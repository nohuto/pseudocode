/*
 * XREFs of ??1HttpResponse@Diagnostics@Microsoft@@QEAA@XZ @ 0x18018C700
 * Callers:
 *     ?_Destroy@?$_Ref_count_obj2@UHttpResponse@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x18018C6F0 (-_Destroy@-$_Ref_count_obj2@UHttpResponse@Diagnostics@Microsoft@@@std@@EEAAXXZ.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x180048DC8 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::HttpResponse::~HttpResponse(Microsoft::Diagnostics::HttpResponse *this)
{
  std::wstring::_Tidy_deallocate((__int64)this + 128);
  std::wstring::_Tidy_deallocate((__int64)this + 72);
  std::string::_Tidy_deallocate((_QWORD *)this + 4);
  std::wstring::_Tidy_deallocate((__int64)this);
}
