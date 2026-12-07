/*
 * XREFs of ??0PublishWindowsTipService@Actions@CreativeFramework@@QEAA@PEB_W0@Z
 * Callers:
 *     ??$make_shared@VPublishWindowsTipService@Actions@CreativeFramework@@PEB_WPEB_W@std@@YA?AV?$shared_ptr@VPublishWindowsTipService@Actions@CreativeFramework@@@0@$$QEAPEB_W0@Z
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=3
CreativeFramework::Actions::PublishWindowsTipService *__fastcall CreativeFramework::Actions::PublishWindowsTipService::PublishWindowsTipService(
        CreativeFramework::Actions::PublishWindowsTipService *this,
        wchar_t *a2,
        wchar_t *a3)
{
  unsigned __int64 v5; // rdx
  char v6; // al
  int v9; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *(_QWORD *)this = &CreativeFramework::Actions::PublishWindowsTipService::`vftable';
  std::wstring::wstring((__int64)this + 8, a2);
  std::wstring::wstring((__int64)this + 40, a3);
  v5 = *((_QWORD *)this + 3);
  v6 = 1;
  if ( v5 > 0x100 || !v5 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      24LL,
      (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\actionhelpers\\publishwindowstip.cpp",
      (const char *)0x80070057LL,
      v9);
  }
  if ( v5 <= 0x100 && *((_QWORD *)this + 7) )
  {
    v6 = 0;
  }
  if ( v6 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      25LL,
      (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\actionhelpers\\publishwindowstip.cpp",
      (const char *)0x80070057LL,
      v9);
  }
  return this;
}
