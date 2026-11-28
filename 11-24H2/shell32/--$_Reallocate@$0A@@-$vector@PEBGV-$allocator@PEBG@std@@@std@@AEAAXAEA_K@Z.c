/*
 * XREFs of ??$_Reallocate@$0A@@?$vector@PEBGV?$allocator@PEBG@std@@@std@@AEAAXAEA_K@Z @ 0x1802D6758
 * Callers:
 *     ?PropagateMessageCrossProcSafe@CDesktopBrowser@@IEAAXI_K_J@Z @ 0x180203A6C (-PropagateMessageCrossProcSafe@CDesktopBrowser@@IEAAXI_K_J@Z.c)
 *     ?reserve@?$vector@PEBGV?$allocator@PEBG@std@@@std@@QEAAX_K@Z @ 0x1802F48A0 (-reserve@-$vector@PEBGV-$allocator@PEBG@std@@@std@@QEAAX_K@Z.c)
 * Callees:
 *     ??$_Get_size_of_n@$07@std@@YA_K_K@Z @ 0x1800ABBF0 (--$_Get_size_of_n@$07@std@@YA_K_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x1800ACD6C (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     memmove_0 @ 0x1805E6FC0 (memmove_0.c)
 */

__int64 __fastcall std::vector<unsigned short const *>::_Reallocate<0>(
        __int64 a1,
        unsigned __int64 *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6)
{
  __int64 v8; // rdi
  SIZE_T size_of; // rax
  char *v10; // rax
  char *v11; // rsi
  unsigned __int64 v12; // r9
  __int64 v13; // r8
  char *v14; // rdx
  __int64 v15; // rcx
  char *v18; // [rsp+28h] [rbp-20h]

  v8 = (__int64)(*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) >> 3;
  size_of = std::_Get_size_of_n<8>(*a2);
  v10 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  v11 = v10;
  v18 = v10;
  try
  {
    memmove_0(v10, *(const void **)a1, *(_QWORD *)(a1 + 8) - *(_QWORD *)a1);
    v12 = *a2;
    v13 = v8;
    v14 = v11;
    v15 = a1;
  }
  catch ( ... )
  {
    std::_Deallocate<16,0>(v18, (const struct std::nothrow_t *)(8 * *a2));
    throw;
  }
  return std::vector<HWND__ *>::_Change_array(v15, v14, v13, v12, a5, a6);
}
