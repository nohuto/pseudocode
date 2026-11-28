/*
 * XREFs of ??0UserCache@UserHelpers@@AEAA@XZ @ 0x180255ED8
 * Callers:
 *     ?GetCurrent@UserCache@UserHelpers@@SAAEAV12@XZ @ 0x18025657C (-GetCurrent@UserCache@UserHelpers@@SAAEAV12@XZ.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x18002C6E0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 */

void *__fastcall UserHelpers::UserCache::UserCache(UserHelpers::UserCache *this)
{
  __int64 v1; // rdx
  void *result; // rax

  `UserHelpers::UserCache::GetCurrent'::`2'::userCache = &UserHelpers::UserCache::`vftable';
  qword_1803B4EF8 = 0LL;
  qword_1803B4F10 = 0LL;
  qword_1803B4F00 = 0LL;
  byte_1803B4F08 = 0;
  dword_1803B4F0C = 0;
  qword_1803B4F18 = 0LL;
  qword_1803B4F20 = 0LL;
  std::wstring::wstring(qword_1803B4F28);
  qword_1803B4F48 = v1;
  qword_1803B4F60 = 0LL;
  xmmword_1803B4F50 = 0LL;
  result = &`UserHelpers::UserCache::GetCurrent'::`2'::userCache;
  *((_QWORD *)&xmmword_1803B4F50 + 1) = v1;
  qword_1803B4F68 = v1;
  xmmword_1803B4F70 = 0LL;
  xmmword_1803B4F80 = 0LL;
  return result;
}
