/*
 * XREFs of ?OnDestroy@CThumbnailControlHost@@MEAAXXZ @ 0x1801AB4A0
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CFillIDLTreeWalkCB@@UEAAKXZ @ 0x1802326A0 (-Release@CFillIDLTreeWalkCB@@UEAAKXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CThumbnailControlHost::OnDestroy(CThumbnailControlHost *this)
{
  __int64 v1; // rax
  CFillIDLTreeWalkCB *v3; // rcx
  __int64 v4; // rcx

  v1 = *((_QWORD *)this + 26);
  if ( v1 )
    *(_QWORD *)(v1 + 16) = 0LL;
  v3 = (CFillIDLTreeWalkCB *)*((_QWORD *)this + 26);
  *((_QWORD *)this + 26) = 0LL;
  if ( v3 )
    CFillIDLTreeWalkCB::Release(v3);
  v4 = *((_QWORD *)this + 25);
  *((_QWORD *)this + 25) = 0LL;
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  DirectUI::Element::OnDestroy(this);
}
