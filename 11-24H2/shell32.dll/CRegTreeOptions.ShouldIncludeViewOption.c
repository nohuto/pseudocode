/*
 * XREFs of ?ShouldIncludeViewOption@CRegTreeOptions@@IEAA_NPEBG@Z
 * Callers:
 *     ?_RegEnumTree@CRegTreeOptions@@IEAAXPEAXPEAU_TREEITEM@@1@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _Init_thread_footer
 *     _Init_thread_header
 *     atexit
 */

char __fastcall CRegTreeOptions::ShouldIncludeViewOption(CRegTreeOptions *this, const unsigned __int16 *a2)
{
  char v3; // di
  wchar_t **i; // rbx
  wchar_t *v5; // rcx
  char v6; // al

  if ( dword_18074AC00 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                   + 16LL) )
  {
    Init_thread_header(&dword_18074AC00);
    if ( dword_18074AC00 == -1 )
    {
      atexit(CRegTreeOptions::ShouldIncludeViewOption_::_2_::_dynamic_atexit_destructor_for__velocityViewOptions__);
      Init_thread_footer(&dword_18074AC00);
    }
  }
  v3 = 1;
  for ( i = &off_180741710; i != (wchar_t **)&unk_180741AC8; i += 17 )
  {
    if ( wcsstr(a2, *i) )
    {
      v5 = i[15];
      if ( !v5 )
      {
        __fastfail(7u);
      }
      v6 = (*(__int64 (__fastcall **)(wchar_t *))(*(_QWORD *)v5 + 32LL))(v5);
      v3 = *((_BYTE *)i + 128);
      if ( !v6 )
      {
        return v3 == 0;
      }
      return v3;
    }
  }
  return v3;
}
