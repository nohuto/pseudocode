/*
 * XREFs of ??$_Reallocate_grow_by@V_lambda_1dfe18491bcca09701d8ccb01d0b0af4_@@PEB_W_K@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAAEAV01@_KV_lambda_1dfe18491bcca09701d8ccb01d0b0af4_@@PEB_W_K@Z
 * Callers:
 *     ??$get_runtime_activation_factory_impl@$0A@@impl@winrt@@YA?AUhresult@1@AEBUhstring@param@1@AEBUguid@1@PEAPEAX@Z
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ??3@YAXPEAX_K@Z
 *     ?__scrt_throw_std_bad_array_new_length@@YAXXZ
 *     ?_Xlen_string@std@@YAXXZ
 *     memcpy_0
 */

_QWORD *__fastcall std::wstring::_Reallocate_grow_by<_lambda_1dfe18491bcca09701d8ccb01d0b0af4_,wchar_t const *,unsigned __int64>(
        _QWORD *Src,
        unsigned __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  _QWORD *v5; // rbx
  char *v6; // r13
  __int64 v7; // r14
  __int64 v8; // rdi
  unsigned __int64 v10; // r15
  size_t v11; // r12
  unsigned __int64 v12; // rdx
  __int64 v13; // rcx
  unsigned __int64 v14; // rcx
  void *v15; // rax
  __int64 v16; // rdx
  __int64 v17; // rcx
  size_t v18; // r8
  void *v19; // rcx
  _QWORD *v20; // rdi

  v7 = Src[2];
  v8 = 0x7FFFFFFFFFFFFFFELL;
  if ( 0x7FFFFFFFFFFFFFFELL - v7 < a2 )
  {
    std::_Xlen_string();
  }
  v10 = Src[3];
  v11 = v7 + a2;
  v12 = (v7 + a2) | 7;
  if ( v12 <= 0x7FFFFFFFFFFFFFFELL && (v13 = v10 >> 1, v10 <= 0x7FFFFFFFFFFFFFFELL - (v10 >> 1)) )
  {
    v8 = v13 + v10;
    if ( v12 >= v13 + v10 )
    {
      v8 = v12;
    }
    if ( (unsigned __int64)(v8 + 1) > 0x7FFFFFFFFFFFFFFFLL )
    {
LABEL_24:
      __scrt_throw_std_bad_array_new_length();
    }
    v14 = 2 * (v8 + 1);
    if ( v14 < 0x1000 )
    {
      if ( v14 )
      {
        v5 = operator new(v14);
      }
      else
      {
        v5 = 0LL;
      }
      goto LABEL_15;
    }
  }
  else
  {
    v14 = -2LL;
  }
  if ( v14 + 39 < v14 )
  {
    goto LABEL_24;
  }
  v15 = operator new(v14 + 39);
  if ( !v15 )
  {
LABEL_20:
    _o__invalid_parameter_noinfo_noreturn(v17, v16);
    __debugbreak();
    goto LABEL_21;
  }
  v5 = (_QWORD *)(((unsigned __int64)v15 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
  *(v5 - 1) = v15;
LABEL_15:
  v18 = 2 * v7;
  v7 += a5;
  Src[2] = v11;
  Src[3] = v8;
  v6 = (char *)v5 + v18;
  v19 = v5;
  v11 = 2 * a5;
  if ( v10 <= 7 )
  {
LABEL_21:
    memcpy_0(v19, Src, v18);
    memcpy_0(v6, L".dll", v11);
    *((_WORD *)v5 + v7) = 0;
    goto LABEL_22;
  }
  v20 = (_QWORD *)*Src;
  memcpy_0(v5, (const void *)*Src, v18);
  memcpy_0(v6, L".dll", v11);
  *((_WORD *)v5 + v7) = 0;
  if ( 2 * v10 + 2 >= 0x1000 )
  {
    v17 = *(v20 - 1);
    v16 = 2 * v10 + 41;
    if ( (unsigned __int64)v20 - v17 - 8 <= 0x1F )
    {
      v20 = (_QWORD *)*(v20 - 1);
      goto LABEL_19;
    }
    goto LABEL_20;
  }
LABEL_19:
  operator delete(v20);
LABEL_22:
  *Src = v5;
  return Src;
}
