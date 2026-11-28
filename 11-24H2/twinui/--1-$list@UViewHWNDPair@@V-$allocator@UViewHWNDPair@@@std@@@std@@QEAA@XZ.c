/*
 * XREFs of ??1?$list@UViewHWNDPair@@V?$allocator@UViewHWNDPair@@@std@@@std@@QEAA@XZ @ 0x180179F88
 * Callers:
 *     _CompactOverlayPositioner::CompactOverlayPositioner_::_1_::dtor$5 @ 0x1803BAE7B (_CompactOverlayPositioner--CompactOverlayPositioner_--_1_--dtor$5.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800DA788 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 */

void __fastcall std::list<ViewHWNDPair>::~list<ViewHWNDPair>(void **a1)
{
  _QWORD **v1; // rdx
  _QWORD *v3; // rdi
  _QWORD *v4; // rbx

  v1 = (_QWORD **)*a1;
  **((_QWORD **)*a1 + 1) = 0LL;
  v3 = *v1;
  if ( *v1 )
  {
    do
    {
      v4 = (_QWORD *)*v3;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v3 + 2);
      std::_Deallocate<16,0>(v3, (struct std::nothrow_t *)0x20);
      v3 = v4;
    }
    while ( v4 );
  }
  std::_Deallocate<16,0>(*a1, (struct std::nothrow_t *)0x20);
}
