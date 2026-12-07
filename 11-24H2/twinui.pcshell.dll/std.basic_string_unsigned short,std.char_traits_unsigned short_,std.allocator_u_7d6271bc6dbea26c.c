/*
 * XREFs of ??$?0PEAG$0A@@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEAG0AEBV?$allocator@G@1@@Z
 * Callers:
 *     ?AppendTimestampToUri@CopilotHotkeyManager@@CA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV23@_J@Z
 *     ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@_K@Z
 *     ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@H@Z
 *     ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@K@Z
 * Callees:
 *     ??$_Allocate_manually_vector_aligned@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z
 *     ??$_Get_size_of_n@$01@std@@YA_K_K@Z
 *     ??2@YAPEAX_K@Z
 *     ?_Xlen_string@std@@YAXXZ
 *     memcpy_0
 */

_QWORD *__fastcall std::wstring::wstring(_QWORD *a1, _BYTE *a2, _BYTE *a3)
{
  __int64 v5; // rsi
  unsigned __int64 v6; // rbx
  size_t v7; // rbx
  unsigned __int64 size_of; // rax
  unsigned __int64 v10; // rax
  char *v11; // rbp
  size_t v12; // rbx

  *(_OWORD *)a1 = 0LL;
  a1[2] = 0LL;
  a1[3] = 0LL;
  if ( a2 == a3 )
  {
    a1[3] = 7LL;
    *(_WORD *)a1 = 0;
  }
  else
  {
    v5 = 0x7FFFFFFFFFFFFFFELL;
    v6 = (a3 - a2) >> 1;
    if ( v6 > 0x7FFFFFFFFFFFFFFELL )
    {
      std::_Xlen_string();
    }
    a1[3] = 7LL;
    if ( v6 > 7 )
    {
      if ( (v6 | 7) <= 0x7FFFFFFFFFFFFFFELL )
      {
        v5 = v6 | 7;
        if ( (v6 | 7) < 0xA )
        {
          v5 = 10LL;
        }
      }
      size_of = std::_Get_size_of_n<2>(v5 + 1);
      if ( size_of >= 0x1000 )
      {
        v10 = std::_Allocate_manually_vector_aligned<std::_Default_allocate_traits>(size_of);
      }
      else
      {
        if ( !size_of )
        {
          v11 = 0LL;
          goto LABEL_15;
        }
        v10 = (unsigned __int64)operator new(size_of);
      }
      v11 = (char *)v10;
LABEL_15:
      a1[2] = v6;
      v12 = 2 * v6;
      *a1 = v11;
      a1[3] = v5;
      memcpy_0(v11, a2, v12);
      *(_WORD *)&v11[v12] = 0;
      return a1;
    }
    a1[2] = v6;
    v7 = 2 * v6;
    memcpy_0(a1, a2, v7);
    *(_WORD *)((char *)a1 + v7) = 0;
  }
  return a1;
}
