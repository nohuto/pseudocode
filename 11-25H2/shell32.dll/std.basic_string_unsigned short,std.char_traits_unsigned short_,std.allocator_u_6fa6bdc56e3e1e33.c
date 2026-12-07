/*
 * XREFs of ?push_back@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXG@Z
 * Callers:
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@G@Z
 *     ??_0path@filesystem@std@@QEAAAEAV012@AEBV012@@Z
 *     IsImageInAppPackageFolder
 *     ShareJsonResourceHelpers::ConvertWstringToLowerCase
 * Callees:
 *     ??$_Reallocate_grow_by@V_lambda_3fdb14453883e86a37ebade6a7a0ebb0_@@G@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAAEAV01@_KV_lambda_3fdb14453883e86a37ebade6a7a0ebb0_@@G@Z
 */

void **__fastcall std::wstring::push_back(void **a1, __int64 a2)
{
  unsigned __int64 v2; // r8
  bool v3; // cc
  void **result; // rax

  v2 = (unsigned __int64)a1[2];
  if ( v2 >= (unsigned __int64)a1[3] )
  {
    return std::wstring::_Reallocate_grow_by<_lambda_3fdb14453883e86a37ebade6a7a0ebb0_,unsigned short>(a1, a2, v2, a2);
  }
  v3 = (unsigned __int64)a1[3] <= 7;
  a1[2] = (void *)(v2 + 1);
  if ( !v3 )
  {
    a1 = (void **)*a1;
  }
  result = 0LL;
  *((_WORD *)a1 + v2) = a2;
  *((_WORD *)a1 + v2 + 1) = 0;
  return result;
}
