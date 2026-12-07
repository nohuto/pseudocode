/*
 * XREFs of ?IsEmpty@CVisual@@QEBA_NXZ
 * Callers:
 *     ?PreSubgraph@COcclusionContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

char __fastcall CVisual::IsEmpty(CVisual *this)
{
  char v2; // al
  char v3; // dl

  v2 = (*(__int64 (__fastcall **)(CVisual *))(*(_QWORD *)this + 264LL))(this);
  v3 = 0;
  if ( !v2 )
  {
    return (*((_DWORD *)this + 24) & 0x100) == 0;
  }
  return v3;
}
