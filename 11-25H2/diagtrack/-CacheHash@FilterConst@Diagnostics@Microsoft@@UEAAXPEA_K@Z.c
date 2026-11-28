/*
 * XREFs of ?CacheHash@FilterConst@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x18011A6F0
 * Callers:
 *     <none>
 * Callees:
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x180090760 (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     ?ScriptVariantToString@ScriptFilter@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBV?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@6@@Z @ 0x18011A810 (-ScriptVariantToString@ScriptFilter@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_t.c)
 *     ?Update@?$SpookyImplementHash@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@@SAXAEAVSpookyHash@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_N@Z @ 0x18011AB28 (-Update@-$SpookyImplementHash@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@.c)
 *     ?CacheHash@IFilterNode@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x18011AB60 (-CacheHash@IFilterNode@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBA_NXZ @ 0x18017999C (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBA_NXZ.c)
 *     ?_Deallocate_for_capacity@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@CAXAEAV?$allocator@_W@2@QEA_W_K@Z @ 0x180179AB0 (-_Deallocate_for_capacity@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@CAXAEA.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18037F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall Microsoft::Diagnostics::FilterConst::CacheHash(
        Microsoft::Diagnostics::FilterConst *this,
        unsigned __int64 *a2)
{
  __int64 v4; // rax
  __int64 v5; // rcx
  unsigned __int64 Src; // [rsp+20h] [rbp-E0h] BYREF
  _QWORD v7[5]; // [rsp+28h] [rbp-D8h] BYREF
  _BYTE v8[192]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int64 v9; // [rsp+110h] [rbp+10h]
  __int64 v10; // [rsp+118h] [rbp+18h]
  __int64 v11; // [rsp+170h] [rbp+70h]
  char v12; // [rsp+178h] [rbp+78h]

  Src = 0LL;
  Microsoft::Diagnostics::IFilterNode::CacheHash(this, &Src);
  v11 = 0LL;
  v10 = 0LL;
  v9 = Src;
  LODWORD(Src) = *((_DWORD *)this + 10);
  v12 = 0;
  SpookyHash::Update((SpookyHash *)v8, (char *)&Src, 4uLL);
  LODWORD(Src) = *((_DWORD *)this + 12);
  SpookyHash::Update((SpookyHash *)v8, (char *)&Src, 4uLL);
  v4 = Microsoft::Diagnostics::Utils::ScriptFilter::ScriptVariantToString(v7, (char *)this + 56);
  SpookyImplementHash<std::wstring>::Update(v8, v4);
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(v7) )
    std::wstring::_Deallocate_for_capacity(v5, v7[0], v7[3]);
  (*(void (__fastcall **)(Microsoft::Diagnostics::FilterConst *, _BYTE *))(*(_QWORD *)this + 24LL))(this, v8);
  if ( a2 )
    *a2 = (**(__int64 (__fastcall ***)(Microsoft::Diagnostics::FilterConst *))this)(this);
}
