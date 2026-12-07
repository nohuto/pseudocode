/*
 * XREFs of ?at@?$deque@Uguid@winrt@@V?$allocator@Uguid@winrt@@@std@@@std@@QEAAAEAUguid@winrt@@_K@Z
 * Callers:
 *     ?SyncTabProxyWindows@WindowData@implementation@Shell@Internal@Windows@winrt@@AEAAXW4AltTabFilterScope@MultiTasking@SystemSettings@@_K@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall std::deque<winrt::guid>::at(__int64 **a1, unsigned __int64 a2)
{
  __int64 v2; // rax

  if ( (unsigned __int64)a1[4] <= a2 )
  {
    std::_Xout_of_range((__int64)"invalid deque<T> subscript");
    __debugbreak();
    JUMPOUT(0x18004CFF6LL);
  }
  v2 = 0LL;
  if ( *a1 )
  {
    v2 = **a1;
  }
  return *(_QWORD *)(*(_QWORD *)(v2 + 8) + 8 * (((unsigned __int64)a1[3] + a2) & (*(_QWORD *)(v2 + 16) - 1LL)));
}
