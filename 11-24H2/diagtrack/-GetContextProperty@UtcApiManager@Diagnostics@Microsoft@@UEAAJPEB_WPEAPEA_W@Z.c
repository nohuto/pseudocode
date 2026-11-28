/*
 * XREFs of ?GetContextProperty@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_WPEAPEA_W@Z @ 0x1802496F0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004214C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x18007C074 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?GetContextProperty@UifApiManager@Diagnostics@Microsoft@@QEAAJAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAV45@@Z @ 0x1801670EC (-GetContextProperty@UifApiManager@Diagnostics@Microsoft@@QEAAJAEBV-$basic_string@_WU-$char_trait.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     ?MidlAllocCopyString@ApiServer@Diagnostics@Microsoft@@KAJAEAPEA_WPEB_W@Z @ 0x1802EA660 (-MidlAllocCopyString@ApiServer@Diagnostics@Microsoft@@KAJAEAPEA_WPEB_W@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::GetContextProperty(
        Microsoft::Diagnostics::UtcApiManager *this,
        const wchar_t *a2,
        wchar_t **a3)
{
  RTL_SRWLOCK *v4; // rbx
  int ContextProperty; // ebx
  unsigned __int64 v6; // r9
  __int64 v7; // rdx
  const wchar_t *v8; // rax
  int v9; // eax
  wchar_t *v11; // [rsp+20h] [rbp-50h] BYREF
  _OWORD v12[2]; // [rsp+28h] [rbp-48h] BYREF
  _BYTE v13[32]; // [rsp+48h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  if ( a2 && a3 )
  {
    v12[0] = 0LL;
    v12[1] = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v12[0]) = 0;
    v4 = (RTL_SRWLOCK *)*((_QWORD *)this + 85);
    std::wstring::wstring((__int64)v13, (__int64)a2);
    ContextProperty = Microsoft::Diagnostics::UifApiManager::GetContextProperty(v4, (__int64)v13, (__int64)v12);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v13);
    if ( ContextProperty >= 0 )
    {
      v11 = 0LL;
      v8 = (const wchar_t *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v12);
      v9 = Microsoft::Diagnostics::ApiServer::MidlAllocCopyString(&v11, v8);
      ContextProperty = v9;
      if ( v9 >= 0 )
      {
        *a3 = v11;
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v12);
        return 0LL;
      }
      v6 = (unsigned int)v9;
      v7 = 5677LL;
    }
    else
    {
      v6 = (unsigned int)ContextProperty;
      v7 = 5674LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)v6);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v12);
  }
  else
  {
    ContextProperty = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1626,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)0x80070057LL);
  }
  return (unsigned int)ContextProperty;
}
