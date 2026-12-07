/*
 * XREFs of ?PopLayer@CD2DContext@@UEAAXPEBVID2DContextOwner@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ApplyCurrentClip@CD2DTarget@@QEAAXXZ
 *     ?FlushDrawList@CD2DContext@@QEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CD2DContext::PopLayer(CD2DContext *this, const struct ID2DContextOwner *a2, __int64 a3)
{
  int v4; // eax
  __int64 v5; // rbx

  CD2DContext::FlushDrawList(this, (__int64)a2, a3);
  v4 = *((_DWORD *)this + 86);
  v5 = 0LL;
  if ( v4 )
  {
    v5 = *(_QWORD *)(*((_QWORD *)this + 40) + 8LL * (unsigned int)(v4 - 1));
  }
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(*(_QWORD *)(v5 + 16) + 200LL) + 328LL))(*(_QWORD *)(*(_QWORD *)(v5 + 16) + 200LL));
  CD2DTarget::ApplyCurrentClip((CD2DTarget *)v5);
  --*(_DWORD *)(v5 + 48);
}
