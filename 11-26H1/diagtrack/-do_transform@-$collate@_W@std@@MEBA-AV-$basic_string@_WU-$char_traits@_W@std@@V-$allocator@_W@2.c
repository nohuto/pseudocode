/*
 * XREFs of ?do_transform@?$collate@_W@std@@MEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@PEB_W0@Z @ 0x1802702E0
 * Callers:
 *     <none>
 * Callees:
 *     ?resize@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_K_W@Z @ 0x18007A14C (-resize@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAX_K_W@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x1800BA310 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
wchar_t *__fastcall std::collate<wchar_t>::do_transform(
        const _Collvec *a1,
        wchar_t *a2,
        const wchar_t *a3,
        const wchar_t *a4)
{
  unsigned __int64 v8; // rax
  wchar_t *v9; // rcx
  wchar_t *v10; // rdx
  wchar_t *v11; // rcx

  std::wstring::wstring(a2);
  v8 = a4 - a3;
  do
  {
    if ( !v8 )
      break;
    std::wstring::resize(a2, v8);
    v9 = a2;
    if ( *((_QWORD *)a2 + 3) > 7uLL )
      v9 = *(wchar_t **)a2;
    v10 = &v9[*((_QWORD *)a2 + 2)];
    v11 = a2;
    if ( *((_QWORD *)a2 + 3) > 7uLL )
      v11 = *(wchar_t **)a2;
    v8 = _Wcsxfrm(v11, v10, a3, a4, a1 + 1);
  }
  while ( v8 > *((_QWORD *)a2 + 2) );
  std::wstring::resize(a2, v8);
  return a2;
}
