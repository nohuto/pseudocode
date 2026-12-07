/*
 * XREFs of ?SetOptions@CVisualProxy@@QEAAJ_N00@Z
 * Callers:
 *     ?SetHitTestVisibility@CVisual@@QEAAJ_N@Z
 *     ?SetIgnoreClipForHitTest@CVisual@@QEAAJ_N@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CVisualProxy::SetOptions(CVisualProxy *this, char a2, __int64 a3, char a4)
{
  __int64 v4; // r8
  __int64 v6; // rcx
  __int64 v7; // rdx

  v4 = *((_QWORD *)this + 2);
  v6 = *(_QWORD *)(v4 + 16);
  v7 = *(unsigned int *)(v4 + 24);
  LOBYTE(v4) = a2;
  return (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD, char))(*(_QWORD *)v6 + 272LL))(
           v6,
           v7,
           v4,
           0LL,
           a4);
}
