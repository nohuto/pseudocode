/*
 * XREFs of ??0Exception@bond@@IEAA@PEBD@Z @ 0x1800AC9D4
 * Callers:
 *     ??0CoreException@bond@@QEAA@PEBD@Z @ 0x1800AC9AC (--0CoreException@bond@@QEAA@PEBD@Z.c)
 *     ?EofException@InputBuffer@bond@@IEBAXI@Z @ 0x1800AFD58 (-EofException@InputBuffer@bond@@IEBAXI@Z.c)
 * Callees:
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z @ 0x18002C1E0 (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z.c)
 */

bond::Exception *__fastcall bond::Exception::Exception(bond::Exception *this, const char *a2)
{
  char *v3; // rcx
  size_t v4; // r8

  *(_OWORD *)((char *)this + 8) = 0LL;
  v3 = (char *)this + 24;
  *(_OWORD *)v3 = 0LL;
  *((_QWORD *)v3 + 2) = 0LL;
  *((_QWORD *)v3 + 3) = 15LL;
  *v3 = 0;
  *(_QWORD *)this = &bond::StreamException::`vftable';
  v4 = -1LL;
  do
    ++v4;
  while ( a2[v4] );
  std::string::assign((void **)v3, a2, v4);
  return this;
}
