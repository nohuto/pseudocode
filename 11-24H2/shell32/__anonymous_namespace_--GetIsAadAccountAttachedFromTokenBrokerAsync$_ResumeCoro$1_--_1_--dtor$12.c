/*
 * XREFs of __anonymous_namespace_::GetIsAadAccountAttachedFromTokenBrokerAsync$_ResumeCoro$1_::_1_::dtor$12 @ 0x1805F559F
 * Callers:
 *     <none>
 * Callees:
 *     ??1ImageProperties@FileProperties@Storage@Windows@winrt@@QEAA@XZ @ 0x1801DF35C (--1ImageProperties@FileProperties@Storage@Windows@winrt@@QEAA@XZ.c)
 */

void __fastcall _anonymous_namespace_::GetIsAadAccountAttachedFromTokenBrokerAsync__ResumeCoro_1_::_1_::dtor_12(
        __int64 a1,
        __int64 a2)
{
  *(_QWORD *)(a2 + 144) = *(_QWORD *)(a2 + 48) + 164LL;
  *(_DWORD *)(a2 + 32) = **(_DWORD **)(a2 + 144);
  if ( (*(_DWORD *)(a2 + 32) & 2) != 0 )
  {
    *(_QWORD *)(a2 + 152) = *(_QWORD *)(a2 + 48) + 164LL;
    *(_QWORD *)(a2 + 160) = *(_QWORD *)(a2 + 48) + 164LL;
    *(_DWORD *)(a2 + 32) = **(_DWORD **)(a2 + 160);
    *(_DWORD *)(a2 + 168) = *(_DWORD *)(a2 + 32) & 0xFFFFFFFD;
    **(_DWORD **)(a2 + 152) = *(_DWORD *)(a2 + 168);
    *(_QWORD *)(a2 + 176) = *(_QWORD *)(a2 + 48) + 72LL;
    winrt::Windows::Storage::FileProperties::ImageProperties::~ImageProperties(*(winrt::Windows::Storage::FileProperties::ImageProperties **)(a2 + 176));
  }
}
