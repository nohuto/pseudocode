/*
 * XREFs of ??0?$vector@GV?$allocator@G@std@@@std@@QEAA@_KAEBV?$allocator@G@1@@Z
 * Callers:
 *     _anonymous_namespace_::GetRegistrySettingString
 * Callees:
 *     ?_Buy_nonzero@?$vector@GV?$allocator@G@std@@@std@@AEAAX_K@Z
 *     memset_0
 */

void **__fastcall std::vector<unsigned short>::vector<unsigned short>(void **a1, unsigned __int64 a2)
{
  char *v4; // rdi
  size_t v5; // rbx

  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  if ( a2 )
  {
    std::vector<unsigned short>::_Buy_nonzero(a1, a2);
    v4 = (char *)*a1;
    v5 = 2 * a2;
    memset_0(*a1, 0, v5);
    a1[1] = &v4[v5];
  }
  return a1;
}
