/*
 * XREFs of ??0Exception@bond@@IEAA@PEBD@Z @ 0x18005927C
 * Callers:
 *     ??0CoreException@bond@@QEAA@PEBD@Z @ 0x180059254 (--0CoreException@bond@@QEAA@PEBD@Z.c)
 *     ?EofException@InputBuffer@bond@@IEBAXI@Z @ 0x18005CAD0 (-EofException@InputBuffer@bond@@IEBAXI@Z.c)
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@XZ @ 0x1800584E8 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@XZ.c)
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z @ 0x18006166C (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z.c)
 */

bond::Exception *__fastcall bond::Exception::Exception(bond::Exception *this, const char *a2)
{
  __int64 v3; // rdx
  void *v4; // rcx
  __int64 v5; // r8

  *(_OWORD *)((char *)this + 8) = 0LL;
  std::string::string((__int64)this + 24);
  *(_QWORD *)this = &bond::StreamException::`vftable';
  v5 = -1LL;
  do
    ++v5;
  while ( *(_BYTE *)(v3 + v5) );
  std::string::assign(v4);
  return this;
}
