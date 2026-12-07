/*
 * XREFs of ?GetContentBounds@CRedirectVisual@@UEAAJPEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ComputeBounds@CRedirectedVisualContent@@QEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CRedirectVisual::GetContentBounds(__int64 a1, _QWORD *a2, double a3)
{
  __int64 v3; // rdi
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  v3 = *(_QWORD *)(a1 + 256);
  if ( v3 )
  {
    CRedirectedVisualContent::ComputeBounds(*(CRedirectedVisualContent **)(a1 + 256), (__int64)a2, a3);
    v6 = 0LL;
    (*(void (__fastcall **)(__int64, __int64 *, _QWORD *))(*(_QWORD *)v3 + 184LL))(v3, &v6, a2);
  }
  else
  {
    a2[1] = 0LL;
    *a2 = 0LL;
  }
  return 0LL;
}
