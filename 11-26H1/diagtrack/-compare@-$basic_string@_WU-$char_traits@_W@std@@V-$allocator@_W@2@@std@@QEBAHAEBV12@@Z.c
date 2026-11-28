/*
 * XREFs of ?compare@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBAHAEBV12@@Z @ 0x180071940
 * Callers:
 *     ?NotifySettingUpdate@PrivacyKeyManager@Diagnostics@Microsoft@@UEAAXXZ @ 0x1800C72A0 (-NotifySettingUpdate@PrivacyKeyManager@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     ?compare@?$_WChar_traits@_W@std@@SAHQEB_W0_K@Z @ 0x180071A10 (-compare@-$_WChar_traits@_W@std@@SAHQEB_W0_K@Z.c)
 */

int __fastcall std::wstring::compare(const wchar_t *a1, const wchar_t *a2)
{
  size_t v2; // rdi
  size_t v3; // rbx
  size_t v4; // r8
  int result; // eax

  v2 = *((_QWORD *)a2 + 2);
  if ( *((_QWORD *)a2 + 3) > 7uLL )
    a2 = *(const wchar_t **)a2;
  v3 = *((_QWORD *)a1 + 2);
  if ( *((_QWORD *)a1 + 3) > 7uLL )
    a1 = *(const wchar_t **)a1;
  v4 = v2;
  if ( v2 >= v3 )
    v4 = v3;
  result = std::_WChar_traits<wchar_t>::compare(a1, a2, v4);
  if ( !result )
  {
    if ( v3 >= v2 )
      return v3 > v2;
    else
      return -1;
  }
  return result;
}
