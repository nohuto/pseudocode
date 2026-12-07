/*
 * XREFs of ?UnregisterTileIfExists@WindowData@implementation@Shell@Internal@Windows@winrt@@QEAAXAEBUguid@6@@Z
 * Callers:
 *     ?FindAllStateRepositoryTileChanges@WindowTabHost@implementation@Shell@Internal@Windows@winrt@@AEAAXXZ
 * Callees:
 *     ?HideFromTaskbar@TabProxyWindow@implementation@Shell@Internal@Windows@winrt@@QEAAX_N@Z
 */

void __fastcall winrt::Windows::Internal::Shell::implementation::WindowData::UnregisterTileIfExists(
        winrt::Windows::Internal::Shell::implementation::WindowData *this,
        const struct winrt::guid *a2)
{
  _QWORD *v2; // rdi
  _QWORD *i; // rbx
  __int64 v5; // rcx
  unsigned __int64 v6; // rax

  v2 = (_QWORD *)*((_QWORD *)this + 4);
  for ( i = (_QWORD *)*v2; i != v2; i = (_QWORD *)*i )
  {
    v5 = i[4];
    v6 = *(_QWORD *)(v5 + 72) - *(_QWORD *)a2;
    if ( !v6 )
    {
      v6 = _mm_srli_si128(*(__m128i *)(v5 + 72), 8).m128i_u64[0] - *((_QWORD *)a2 + 1);
    }
    if ( !v6 )
    {
      winrt::Windows::Internal::Shell::implementation::TabProxyWindow::HideFromTaskbar((winrt::Windows::Internal::Shell::implementation::TabProxyWindow *)v5);
    }
  }
}
