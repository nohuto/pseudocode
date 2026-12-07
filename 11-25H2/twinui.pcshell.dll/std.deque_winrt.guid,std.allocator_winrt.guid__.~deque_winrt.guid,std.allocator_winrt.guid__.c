/*
 * XREFs of ??1?$deque@Uguid@winrt@@V?$allocator@Uguid@winrt@@@std@@@std@@QEAA@XZ
 * Callers:
 *     ??1WindowData@implementation@Shell@Internal@Windows@winrt@@QEAA@XZ
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ?_Tidy@?$deque@Uguid@winrt@@V?$allocator@Uguid@winrt@@@std@@@std@@AEAAXXZ
 */

void __fastcall std::deque<winrt::guid>::~deque<winrt::guid>(void **a1)
{
  void *v2; // rcx

  std::deque<winrt::guid>::_Tidy(a1);
  v2 = *a1;
  *a1 = 0LL;
  operator delete(v2, (const struct std::nothrow_t *)0x10);
}
