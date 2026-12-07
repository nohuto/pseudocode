/*
 * XREFs of ?EnsureTileRemoved@WindowTabHost@implementation@Shell@Internal@Windows@winrt@@AEAAXAEBUITileNotification@Tiles@456@@Z
 * Callers:
 *     ?FindAllTileNotifications@WindowTabHost@implementation@Shell@Internal@Windows@winrt@@AEAAXXZ
 * Callees:
 *     ?HideFromTaskbar@TabProxyWindow@implementation@Shell@Internal@Windows@winrt@@QEAAX_N@Z
 *     ?throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall winrt::Windows::Internal::Shell::implementation::WindowTabHost::EnsureTileRemoved(
        RTL_SRWLOCK *this,
        const struct winrt::Windows::Internal::Tiles::ITileNotification *a2)
{
  __int64 v3; // rcx
  signed int v4; // eax
  __int64 v5; // r8
  RTL_SRWLOCK *v6; // rbp
  _QWORD *Ptr; // r14
  _QWORD *i; // rbx
  _QWORD *v9; // rsi
  _QWORD *j; // rdi
  __int64 v11; // rcx
  unsigned __int64 v12; // rax
  unsigned int v13; // [rsp+20h] [rbp-48h] BYREF
  __int128 v14; // [rsp+28h] [rbp-40h]
  __int128 v15; // [rsp+38h] [rbp-30h] BYREF

  v13 = 0;
  v3 = *(_QWORD *)a2;
  v15 = 0LL;
  v14 = 0LL;
  v4 = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v3 + 56LL))(v3, &v15);
  if ( v4 < 0 )
  {
    winrt::throw_hresult(v4, &v13, v5);
  }
  v6 = this + 77;
  AcquireSRWLockExclusive(this + 77);
  Ptr = this[79].Ptr;
  for ( i = (_QWORD *)*Ptr; i != Ptr; i = (_QWORD *)*i )
  {
    v9 = (_QWORD *)i[7];
    for ( j = (_QWORD *)*v9; j != v9; j = (_QWORD *)*j )
    {
      v11 = j[4];
      v12 = *(_QWORD *)(v11 + 72) - v15;
      if ( !v12 )
      {
        v12 = _mm_srli_si128(*(__m128i *)(v11 + 72), 8).m128i_u64[0] - *((_QWORD *)&v15 + 1);
      }
      if ( !v12 )
      {
        winrt::Windows::Internal::Shell::implementation::TabProxyWindow::HideFromTaskbar((winrt::Windows::Internal::Shell::implementation::TabProxyWindow *)v11);
      }
    }
  }
  if ( v6 )
  {
    ReleaseSRWLockExclusive(v6);
  }
}
