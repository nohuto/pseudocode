/*
 * XREFs of ?GetBounds@CNineGridBrush@@UEBAJAEBUD2D_SIZE_F@@PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CNineGridBrush::GetBounds(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v3; // rcx
  unsigned __int32 v4; // ebx
  signed __int32 v5; // eax

  v3 = *(_QWORD *)(a1 + 144);
  v4 = 0;
  if ( v3 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 192LL))(v3);
    v4 = v5;
    if ( v5 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v5, 0x66u, 0LL);
    }
  }
  else
  {
    a3[1] = 0LL;
    *a3 = 0LL;
  }
  return v4;
}
