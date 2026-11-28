/*
 * XREFs of ??$_Construct@$00PEAG@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXQEAG_K@Z @ 0x180024790
 * Callers:
 *     ??$?0PEAG$0A@@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEAG0AEBV?$allocator@G@1@@Z @ 0x18006EF54 (--$-0PEAG$0A@@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEAG0AEBV-$alloc.c)
 * Callees:
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x180046014 (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18005E58C (--2@YAPEAX_K@Z.c)
 *     memcpy_0 @ 0x1802C7D78 (memcpy_0.c)
 */

void *__fastcall std::wstring::_Construct<1,unsigned short *>(_QWORD *a1, const void *a2, unsigned __int64 a3)
{
  __int64 v3; // rsi
  __int64 v7; // rbx
  void *result; // rax
  size_t v9; // rcx
  char *v10; // r14
  size_t v11; // rbx
  void *v12; // rax
  __int64 v13; // rcx

  v3 = 0x7FFFFFFFFFFFFFFELL;
  if ( a3 > 0x7FFFFFFFFFFFFFFELL )
    std::_Xlength_error("string too long");
  a1[3] = 7LL;
  if ( a3 > 7 )
  {
    if ( (a3 | 7) > 0x7FFFFFFFFFFFFFFELL )
    {
      v9 = -2LL;
    }
    else
    {
      v3 = a3 | 7;
      if ( (a3 | 7) < 0xA )
        v3 = 10LL;
      if ( (unsigned __int64)(v3 + 1) > 0x7FFFFFFFFFFFFFFFLL )
        goto LABEL_18;
      v9 = 2 * (v3 + 1);
      if ( v9 < 0x1000 )
      {
        if ( v9 )
        {
          v10 = (char *)operator new(v9);
LABEL_13:
          a1[2] = a3;
          v11 = 2 * a3;
          *a1 = v10;
          a1[3] = v3;
          result = memcpy_0(v10, a2, v11);
          *(_WORD *)&v10[v11] = 0;
          return result;
        }
        goto LABEL_20;
      }
    }
    if ( v9 + 39 >= v9 )
    {
      v12 = operator new(v9 + 39);
      if ( v12 )
      {
        v10 = (char *)(((unsigned __int64)v12 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
        *((_QWORD *)v10 - 1) = v12;
        goto LABEL_13;
      }
      _o__invalid_parameter_noinfo_noreturn(v13);
      __debugbreak();
LABEL_20:
      v10 = 0LL;
      goto LABEL_13;
    }
LABEL_18:
    std::_Throw_bad_array_new_length();
  }
  a1[2] = a3;
  v7 = 2 * a3;
  result = memcpy_0(a1, a2, 2 * a3);
  *(_WORD *)((char *)a1 + v7) = 0;
  return result;
}
