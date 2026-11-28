/*
 * XREFs of ??_E?$basic_ostringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAAPEAXI@Z @ 0x180204010
 * Callers:
 *     ??_E?$basic_ostringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@$4PPPPPPPM@A@EAAPEAXI@Z @ 0x180203FF0 (--_E-$basic_ostringstream@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@$4PPPPPPPM@A@EAAPEAXI@Z.c)
 * Callees:
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ @ 0x18011670C (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1801FE9B8 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void *__fastcall std::ostringstream::`vector deleting destructor'(__int64 a1, char a2)
{
  void *v2; // rsi
  __int64 v5; // r8

  v2 = (void *)(a1 - 136);
  *(_QWORD *)(*(int *)(*(_QWORD *)(a1 - 136) + 4LL) + a1 - 136) = &std::ostringstream::`vftable';
  v5 = *(int *)(*(_QWORD *)(a1 - 136) + 4LL);
  *(_DWORD *)(v5 + a1 - 140) = v5 - 136;
  std::stringbuf::~stringbuf((_QWORD *)(a1 - 136 + 8));
  std::ostream::~ostream<char,std::char_traits<char>>(a1 - 120);
  std::ios::~ios<char,std::char_traits<char>>(a1);
  if ( (a2 & 1) != 0 )
    operator delete(v2, (const struct std::nothrow_t *)0xE8);
  return v2;
}
