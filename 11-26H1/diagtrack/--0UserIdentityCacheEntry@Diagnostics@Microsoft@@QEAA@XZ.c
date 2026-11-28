/*
 * XREFs of ??0UserIdentityCacheEntry@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802A3FE0
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x1800BA310 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 */

Microsoft::Diagnostics::UserIdentityCacheEntry *__fastcall Microsoft::Diagnostics::UserIdentityCacheEntry::UserIdentityCacheEntry(
        Microsoft::Diagnostics::UserIdentityCacheEntry *this)
{
  *(_QWORD *)this = 0LL;
  *((_QWORD *)this + 1) = 0LL;
  *((_BYTE *)this + 16) = 0;
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 6) = -2147467259;
  *((_QWORD *)this + 4) = 0LL;
  *((_BYTE *)this + 40) = 0;
  std::wstring::wstring((_QWORD *)this + 6);
  return this;
}
