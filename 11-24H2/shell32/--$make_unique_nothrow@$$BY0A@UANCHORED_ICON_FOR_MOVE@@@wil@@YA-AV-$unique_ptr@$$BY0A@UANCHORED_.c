/*
 * XREFs of ??$make_unique_nothrow@$$BY0A@UANCHORED_ICON_FOR_MOVE@@@wil@@YA?AV?$unique_ptr@$$BY0A@UANCHORED_ICON_FOR_MOVE@@U?$default_delete@$$BY0A@UANCHORED_ICON_FOR_MOVE@@@wistd@@@wistd@@_K@Z @ 0x1802224A8
 * Callers:
 *     _lambda_c52c1d72870ba1217118d1af95a32e4b_::operator() @ 0x180466DB0 (_lambda_c52c1d72870ba1217118d1af95a32e4b_--operator().c)
 * Callees:
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18023700C (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 */

_QWORD *__fastcall wil::make_unique_nothrow<ANCHORED_ICON_FOR_MOVE [0]>(_QWORD *a1, unsigned __int64 a2)
{
  __int64 v4; // rdi
  bool v5; // cf
  unsigned __int64 v6; // rdi
  unsigned __int64 *v7; // rbx
  _QWORD *v8; // rax

  v4 = 32 * a2;
  if ( !is_mul_ok(a2, 0x20uLL) )
    v4 = -1LL;
  v5 = __CFADD__(v4, 8LL);
  v6 = v4 + 8;
  if ( v5 )
    v6 = -1LL;
  v7 = (unsigned __int64 *)operator new[](v6, (const struct std::nothrow_t *)&std::nothrow);
  v8 = 0LL;
  if ( v7 )
  {
    memset_0(v7, 0, v6);
    v8 = v7 + 1;
    *v7 = a2;
  }
  *a1 = v8;
  return a1;
}
