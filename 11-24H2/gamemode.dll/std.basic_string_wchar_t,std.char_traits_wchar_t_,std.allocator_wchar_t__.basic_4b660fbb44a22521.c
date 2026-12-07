/*
 * XREFs of ??$?0Uhstring@winrt@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBUhstring@winrt@@AEBV?$allocator@_W@1@@Z
 * Callers:
 *     ??$get_runtime_activation_factory_impl@$0A@@impl@winrt@@YA?AUhresult@1@AEBUhstring@param@1@AEBUguid@1@PEAPEAX@Z
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ?__scrt_throw_std_bad_array_new_length@@YAXXZ
 *     memcpy_0
 */

_QWORD *__fastcall std::wstring::wstring(_QWORD *a1, __int64 *a2)
{
  __int64 v3; // rax
  const void *v4; // r14
  unsigned __int64 v5; // rbx
  size_t v6; // rbx
  __int64 v7; // rbp
  unsigned __int64 v8; // rcx
  void *v9; // rax
  _QWORD *v10; // rsi
  size_t v11; // rbx

  *(_OWORD *)a1 = 0LL;
  a1[2] = 0LL;
  a1[3] = 0LL;
  v3 = *a2;
  if ( *a2 )
  {
    v4 = *(const void **)(v3 + 16);
    v5 = *(unsigned int *)(v3 + 4);
  }
  else
  {
    v4 = &unk_180015570;
    v5 = 0LL;
  }
  a1[3] = 7LL;
  if ( v5 > 7 )
  {
    v7 = v5 | 7;
    if ( (v5 | 7) < 0xA )
    {
      v7 = 10LL;
    }
    v8 = 2 * v7 + 2;
    if ( v8 >= 0x1000 )
    {
      if ( 2 * v7 + 41 < (unsigned __int64)(2 * v7 + 2) )
      {
        __scrt_throw_std_bad_array_new_length();
      }
      v9 = operator new(2 * v7 + 41);
      if ( v9 )
      {
        v10 = (_QWORD *)(((unsigned __int64)v9 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
        *(v10 - 1) = v9;
LABEL_16:
        a1[2] = v5;
        v11 = 2 * v5;
        *a1 = v10;
        a1[3] = v7;
        memcpy_0(v10, v4, v11);
        *(_WORD *)((char *)v10 + v11) = 0;
        return a1;
      }
      _o__invalid_parameter_noinfo_noreturn();
      __debugbreak();
    }
    if ( v8 )
    {
      v10 = operator new(v8);
    }
    else
    {
      v10 = 0LL;
    }
    goto LABEL_16;
  }
  a1[2] = v5;
  v6 = 2 * v5;
  memcpy_0(a1, v4, v6);
  *(_WORD *)((char *)a1 + v6) = 0;
  return a1;
}
