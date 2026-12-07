/*
 * XREFs of ?Release@?$implements@UTabProxyWindow@implementation@Shell@Internal@Windows@winrt@@UITabProxyWindowInternal@345@@winrt@@UEAAKXZ
 * Callers:
 *     ??1?$ComPtr@UTabProxyWindow@implementation@Shell@Internal@Windows@winrt@@@WRL@Microsoft@@QEAA@XZ
 *     ?s_WndProcBase@?$CWRLImpWndProc@UTabProxyWindow@implementation@Shell@Internal@Windows@winrt@@@@KA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?Release@?$weak_ref@$00$00@impl@winrt@@UEAAIXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall winrt::implements<winrt::Windows::Internal::Shell::implementation::TabProxyWindow,Windows::Internal::Shell::ITabProxyWindowInternal>::Release(
        __int64 a1)
{
  _QWORD *v1; // rbx
  signed __int64 v2; // rax
  unsigned __int32 v3; // edi
  signed __int64 v4; // rtt

  v1 = (_QWORD *)(a1 + 8);
  v2 = *(_QWORD *)(a1 + 16);
  while ( v2 >= 0 )
  {
    v3 = v2 - 1;
    v4 = v2;
    v2 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 16), v2 - 1, v2);
    if ( v4 == v2 )
    {
      goto LABEL_4;
    }
  }
  v3 = _InterlockedDecrement((volatile signed __int32 *)(2 * v2 + 24));
  if ( !v3 )
  {
    winrt::impl::weak_ref<1,1>::Release((volatile signed __int32 *)(2 * v2));
  }
LABEL_4:
  if ( !v3 )
  {
    v1[1] = 1LL;
    if ( v1 )
    {
      (*(void (__fastcall **)(_QWORD *))(*v1 + 8LL))(v1);
    }
  }
  return v3;
}
