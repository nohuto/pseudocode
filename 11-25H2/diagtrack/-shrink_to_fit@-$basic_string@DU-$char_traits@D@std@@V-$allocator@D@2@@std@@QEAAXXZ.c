/*
 * XREFs of ?shrink_to_fit@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x1801B7760
 * Callers:
 *     ?ConvertRunesToBytes@re2@@YAX_NPEAHHPEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1801B44B0 (-ConvertRunesToBytes@re2@@YAX_NPEAHHPEAV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@.c)
 * Callees:
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x180198E78 (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18019A084 (--2@YAPEAX_K@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A570 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     memcpy_0 @ 0x1801C5D79 (memcpy_0.c)
 */

void __fastcall std::string::shrink_to_fit(void **a1)
{
  unsigned __int64 v1; // rax
  unsigned __int64 v3; // rsi
  void *v4; // rdi
  const struct std::nothrow_t *v5; // rdx
  char *v6; // rcx
  unsigned __int64 v7; // rsi
  void *v8; // rax
  _QWORD *v9; // rdi
  char *v10; // rcx
  char *v11; // r8

  v1 = (unsigned __int64)a1[3];
  if ( v1 > 0xF )
  {
    v3 = (unsigned __int64)a1[2];
    if ( v3 <= 0xF )
    {
      v4 = *a1;
      memcpy_0(a1, *a1, v3 + 1);
      v5 = (const struct std::nothrow_t *)((char *)a1[3] + 1);
      if ( (unsigned __int64)v5 < 0x1000 )
      {
LABEL_6:
        operator delete(v4, v5);
        a1[3] = (void *)15;
        return;
      }
      v6 = (char *)*((_QWORD *)v4 - 1);
      v5 = (const struct std::nothrow_t *)((char *)a1[3] + 40);
      if ( (unsigned __int64)((_BYTE *)v4 - v6 - 8) <= 0x1F )
      {
        v4 = (void *)*((_QWORD *)v4 - 1);
        goto LABEL_6;
      }
LABEL_20:
      _o__invalid_parameter_noinfo_noreturn(v6, v5);
      __debugbreak();
    }
    v7 = v3 | 0xF;
    if ( v7 > 0x7FFFFFFFFFFFFFFFLL )
      v7 = 0x7FFFFFFFFFFFFFFFLL;
    if ( v7 < v1 )
    {
      if ( v7 + 1 < 0x1000 )
      {
        v9 = operator new(v7 + 1);
      }
      else
      {
        if ( v7 + 40 < v7 + 1 )
          std::_Throw_bad_array_new_length();
        v8 = operator new(v7 + 40);
        if ( !v8 )
          goto LABEL_20;
        v9 = (_QWORD *)(((unsigned __int64)v8 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
        *(v9 - 1) = v8;
      }
      memcpy_0(v9, *a1, (size_t)a1[2] + 1);
      v10 = (char *)*a1;
      v5 = (const struct std::nothrow_t *)((char *)a1[3] + 1);
      if ( (unsigned __int64)v5 >= 0x1000 )
      {
        v11 = (char *)*((_QWORD *)v10 - 1);
        v5 = (const struct std::nothrow_t *)((char *)a1[3] + 40);
        v6 = (char *)(v10 - v11);
        if ( (unsigned __int64)(v6 - 8) > 0x1F )
          goto LABEL_20;
        v10 = v11;
      }
      operator delete(v10, v5);
      *a1 = v9;
      a1[3] = (void *)v7;
    }
  }
}
