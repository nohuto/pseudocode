/*
 * XREFs of ??$_Reallocate_grow_by@V_lambda_a3050a43f3157934f354774ab3dd2e02_@@_K_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAAEAV01@_KV_lambda_a3050a43f3157934f354774ab3dd2e02_@@_K_W@Z
 * Callers:
 *     ??$get_runtime_activation_factory_impl@$0A@@impl@winrt@@YA?AUhresult@1@AEBUhstring@param@1@AEBUguid@1@PEAPEAX@Z
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ??3@YAXPEAX_K@Z
 *     ?__scrt_throw_std_bad_array_new_length@@YAXXZ
 *     ?_Xlen_string@std@@YAXXZ
 *     memcpy_0
 */

_QWORD *__fastcall std::wstring::_Reallocate_grow_by<_lambda_a3050a43f3157934f354774ab3dd2e02_,unsigned __int64,wchar_t>(
        _QWORD *Src,
        unsigned __int64 a2,
        __int64 a3,
        __int64 a4)
{
  _QWORD *v4; // rbx
  __int64 v5; // r12
  __int64 v6; // rdi
  unsigned __int64 v9; // r13
  __int64 v10; // rbp
  unsigned __int64 v11; // rdx
  __int64 v12; // rcx
  unsigned __int64 v13; // rcx
  void *v14; // rax
  __int64 v15; // rdx
  __int64 v16; // rcx
  size_t v17; // r8
  void *v18; // rcx
  _QWORD *v19; // rbp
  __int64 i; // rcx
  __int64 j; // rcx

  v5 = Src[2];
  v6 = 0x7FFFFFFFFFFFFFFELL;
  if ( 0x7FFFFFFFFFFFFFFELL - v5 < a2 )
  {
    std::_Xlen_string();
  }
  v9 = Src[3];
  v10 = v5 + a2;
  v11 = (v5 + a2) | 7;
  if ( v11 <= 0x7FFFFFFFFFFFFFFELL && (v12 = v9 >> 1, v9 <= 0x7FFFFFFFFFFFFFFELL - (v9 >> 1)) )
  {
    v6 = v12 + v9;
    if ( v11 >= v12 + v9 )
    {
      v6 = v11;
    }
    if ( (unsigned __int64)(v6 + 1) > 0x7FFFFFFFFFFFFFFFLL )
    {
LABEL_32:
      __scrt_throw_std_bad_array_new_length();
    }
    v13 = 2 * (v6 + 1);
    if ( v13 < 0x1000 )
    {
      if ( v13 )
      {
        v4 = operator new(v13);
      }
      else
      {
        v4 = 0LL;
      }
      goto LABEL_15;
    }
  }
  else
  {
    v13 = -2LL;
  }
  if ( v13 + 39 < v13 )
  {
    goto LABEL_32;
  }
  v14 = operator new(v13 + 39);
  if ( !v14 )
  {
LABEL_24:
    _o__invalid_parameter_noinfo_noreturn(v16, v15);
    __debugbreak();
    goto LABEL_25;
  }
  v4 = (_QWORD *)(((unsigned __int64)v14 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
  *(v4 - 1) = v14;
LABEL_15:
  Src[3] = v6;
  v17 = 2 * v5;
  Src[2] = v10;
  v6 = (__int64)v4 + 2 * v5;
  v18 = v4;
  if ( v9 > 7 )
  {
    v19 = (_QWORD *)*Src;
    memcpy_0(v4, (const void *)*Src, v17);
    if ( a4 )
    {
      for ( i = a4; i; --i )
      {
        *(_WORD *)v6 = 0;
        v6 += 2LL;
      }
    }
    *((_WORD *)v4 + v5 + a4) = 0;
    if ( 2 * v9 + 2 < 0x1000 )
    {
      goto LABEL_23;
    }
    v16 = *(v19 - 1);
    v15 = 2 * v9 + 41;
    if ( (unsigned __int64)v19 - v16 - 8 <= 0x1F )
    {
      v19 = (_QWORD *)*(v19 - 1);
LABEL_23:
      operator delete(v19);
      goto LABEL_30;
    }
    goto LABEL_24;
  }
LABEL_25:
  memcpy_0(v18, Src, v17);
  if ( a4 )
  {
    for ( j = a4; j; --j )
    {
      *(_WORD *)v6 = 0;
      v6 += 2LL;
    }
  }
  *((_WORD *)v4 + v5 + a4) = 0;
LABEL_30:
  *Src = v4;
  return Src;
}
