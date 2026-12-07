/*
 * XREFs of ?at@?$unordered_map@Uguid@winrt@@U?$com_ptr@UTabProxyWindow@implementation@Shell@Internal@Windows@winrt@@@2@U?$hash@Uguid@winrt@@@std@@U?$equal_to@Uguid@winrt@@@5@V?$allocator@U?$pair@$$CBUguid@winrt@@U?$com_ptr@UTabProxyWindow@implementation@Shell@Internal@Windows@winrt@@@2@@std@@@5@@std@@QEAAAEAU?$com_ptr@UTabProxyWindow@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEBUguid@4@@Z
 * Callers:
 *     ??1WindowData@implementation@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ?GetTabProxyWindowHwnd@WindowData@implementation@Shell@Internal@Windows@winrt@@QEAAPEAUHWND__@@Uguid@6@@Z
 *     ?GetTabProxyWindowOwnerWindow@WindowData@implementation@Shell@Internal@Windows@winrt@@QEAAPEAUHWND__@@Uguid@6@@Z
 *     ?HideTabProxyWindowFromAltTab@WindowData@implementation@Shell@Internal@Windows@winrt@@QEAAXUguid@6@_N@Z
 *     ?RemoveTabProxyWindow@WindowData@implementation@Shell@Internal@Windows@winrt@@AEAAXUguid@6@@Z
 *     ?SyncTabProxyWindows@WindowData@implementation@Shell@Internal@Windows@winrt@@AEAAXW4AltTabFilterScope@MultiTasking@SystemSettings@@_K@Z
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::unordered_map<winrt::guid,winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::TabProxyWindow>>::at(
        _QWORD *a1,
        _QWORD *a2)
{
  __int64 v3; // r8
  unsigned __int64 i; // r9
  __int64 v5; // rax
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // rcx
  _QWORD *v9; // rax
  _QWORD *v10; // r9
  __int64 v11; // rcx

  v3 = 0xCBF29CE484222325uLL;
  for ( i = 0LL; i < 0x10; ++i )
  {
    v5 = *((unsigned __int8 *)a2 + i);
    v3 = 0x100000001B3LL * (v5 ^ v3);
  }
  v6 = v3 & a1[6];
  v7 = a1[3];
  v8 = 2 * v6;
  v9 = *(_QWORD **)(v7 + 8 * v8 + 8);
  if ( v9 == (_QWORD *)a1[1] )
  {
    goto LABEL_12;
  }
  v10 = *(_QWORD **)(v7 + 8 * v8);
  while ( 1 )
  {
    v11 = *a2 - v9[2];
    if ( *a2 == v9[2] )
    {
      v11 = a2[1] - v9[3];
    }
    if ( !v11 )
    {
      break;
    }
    if ( v9 == v10 )
    {
      goto LABEL_12;
    }
    v9 = (_QWORD *)v9[1];
  }
  if ( !v9 )
  {
LABEL_12:
    std::_Xout_of_range((__int64)"invalid unordered_map<K, T> key");
    __debugbreak();
    JUMPOUT(0x18004D150LL);
  }
  return v9 + 4;
}
