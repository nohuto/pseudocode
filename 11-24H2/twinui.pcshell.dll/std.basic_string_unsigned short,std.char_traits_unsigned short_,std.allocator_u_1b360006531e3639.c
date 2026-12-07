/*
 * XREFs of ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KG@Z
 * Callers:
 *     ?CheckForNewStartupAppAdded@StartupRegKeyNotification@@UEAAX_N@Z
 *     ?CheckForRemovedStartupApp@StartupFolderNotification@@UEAAXXZ
 *     ?CheckForRemovedStartupApp@StartupRegKeyNotification@@UEAAXXZ
 *     ?EnsureActivationArgs@CJumpViewExperienceManager@@AEAAJXZ
 *     ?GetFileDescription@StartupNotification@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV23@@Z
 *     ?resize@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_KG@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Get_size_of_n@$01@std@@YA_K_K@Z
 *     ??R_lambda_b70241e9b5ebaad244db3e52d52cab17_@@QEBA@QEAGQEBG_K2G@Z
 *     ?_Calculate_growth@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@CA_K_K00@Z
 *     ?_Xlen_string@std@@YAXXZ
 *     wmemset
 */

char **__fastcall std::wstring::append(char **a1, unsigned __int64 a2, __int16 a3)
{
  unsigned __int64 v3; // r12
  __int64 v5; // r14
  unsigned __int64 v8; // rdi
  unsigned __int64 v9; // rbx
  __int64 size_of; // rax
  __int64 v11; // rcx
  char *v12; // r15
  char *v13; // rbx
  wchar_t *v15; // r10
  __int64 v16; // r10
  __int64 v17; // r11

  v3 = (unsigned __int64)a1[3];
  v5 = (__int64)a1[2];
  if ( a2 <= v3 - v5 )
  {
    v15 = (wchar_t *)a1;
    a1[2] = (char *)(v5 + a2);
    if ( v3 > 7 )
    {
      v15 = (wchar_t *)*a1;
    }
    wmemset(&v15[v5], a3, a2);
    *(_WORD *)(v16 + 2 * v17) = 0;
  }
  else
  {
    if ( 0x7FFFFFFFFFFFFFFELL - v5 < a2 )
    {
      std::_Xlen_string();
    }
    v8 = v5 + a2;
    v9 = std::wstring::_Calculate_growth(v5 + a2, (unsigned __int64)a1[3], 0x7FFFFFFFFFFFFFFEuLL);
    size_of = std::_Get_size_of_n<2>(v9 + 1);
    v12 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
    a1[2] = (char *)v8;
    a1[3] = (char *)v9;
    if ( v3 <= 7 )
    {
      _lambda_b70241e9b5ebaad244db3e52d52cab17_::operator()(v11, v12, a1, v5, a2, a3);
    }
    else
    {
      v13 = *a1;
      _lambda_b70241e9b5ebaad244db3e52d52cab17_::operator()(v11, v12, *a1, v5, a2, a3);
      std::_Deallocate<16,0>(v13, (const struct std::nothrow_t *)(2 * v3 + 2));
    }
    *a1 = v12;
  }
  return a1;
}
