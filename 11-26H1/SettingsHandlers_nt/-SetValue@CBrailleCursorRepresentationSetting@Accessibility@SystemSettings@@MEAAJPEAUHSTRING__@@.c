/*
 * XREFs of ?SetValue@CBrailleCursorRepresentationSetting@Accessibility@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x1800445D0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x18001F704 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180024374 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ?SetCursorRepresentation@CursorRepresentationSettings@Accessibility@SystemSettings@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180043828 (-SetCursorRepresentation@CursorRepresentationSettings@Accessibility@SystemSettings@@QEAAJAEBV-$b.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180046218 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1 #try_helpers=1
__int64 __fastcall SystemSettings::Accessibility::CBrailleCursorRepresentationSetting::SetValue(
        SystemSettings::Accessibility::CBrailleCursorRepresentationSetting *this,
        HSTRING a2)
{
  std::_Ref_count_base *v2; // rbx
  __int64 v3; // rdi
  PCWSTR StringRawBuffer; // rdx
  unsigned int v5; // edi
  _BYTE v7[32]; // [rsp+38h] [rbp-30h] BYREF

  v2 = (std::_Ref_count_base *)*((_QWORD *)&xmmword_1803A2590 + 1);
  if ( *((_QWORD *)&xmmword_1803A2590 + 1) )
  {
    _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)&xmmword_1803A2590 + 1) + 8LL));
    v2 = (std::_Ref_count_base *)*((_QWORD *)&xmmword_1803A2590 + 1);
  }
  v3 = xmmword_1803A2590;
  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  std::wstring::wstring((__int64)v7, (__int64)StringRawBuffer);
  v5 = SystemSettings::Accessibility::CursorRepresentationSettings::SetCursorRepresentation(v3, (__int64)v7);
  std::wstring::_Tidy_deallocate((__int64)v7);
  if ( v2 )
    std::_Ref_count_base::_Decref(v2);
  return v5;
}
