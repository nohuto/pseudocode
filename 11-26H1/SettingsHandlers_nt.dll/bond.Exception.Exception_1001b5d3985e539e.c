/*
 * XREFs of ??0Exception@bond@@IEAA@PEBD@Z
 * Callers:
 *     ??0CoreException@bond@@QEAA@PEBD@Z
 *     ?EofException@InputBuffer@bond@@IEBAXI@Z
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@XZ
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z
 */

bond::Exception *__fastcall bond::Exception::Exception(bond::Exception *this, const char *a2)
{
  _BYTE *v3; // rdx
  _QWORD *v4; // rcx
  size_t v5; // r8

  *(_OWORD *)((char *)this + 8) = 0LL;
  std::string::string((__int64)this + 24);
  *(_QWORD *)this = &bond::StreamException::`vftable';
  v5 = -1LL;
  do
  {
    ++v5;
  }
  while ( v3[v5] );
  std::string::assign(v4, v3, v5);
  return this;
}
