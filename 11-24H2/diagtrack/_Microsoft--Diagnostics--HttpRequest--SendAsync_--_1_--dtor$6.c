/*
 * XREFs of _Microsoft::Diagnostics::HttpRequest::SendAsync_::_1_::dtor$6 @ 0x1803794CE
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x18005B260 (--1-$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::HttpRequest::SendAsync_::_1_::dtor_6(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 256) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 256) &= ~1u;
    std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(*(_QWORD **)(a2 + 264));
  }
}
