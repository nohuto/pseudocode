/*
 * XREFs of ?_FreeListItem@CACLMulti@@KAHPEAX0@Z @ 0x180226C40
 * Callers:
 *     ?Reset@CACLMulti@@UEAAJXZ @ 0x1801B03A0 (-Reset@CACLMulti@@UEAAJXZ.c)
 *     ?Remove@CACLMulti@@UEAAJPEAUIUnknown@@@Z @ 0x18044C9F0 (-Remove@CACLMulti@@UEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18000DE1C (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CACLMulti::_FreeListItem(__int64 *p, void *pData)
{
  __int64 v3; // rcx

  SafeRelease<IViewSettings>(p + 3);
  SafeRelease<IViewSettings>(p + 1);
  v3 = p[2];
  p[2] = 0LL;
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  SafeRelease<IViewSettings>(p);
  return 1LL;
}
