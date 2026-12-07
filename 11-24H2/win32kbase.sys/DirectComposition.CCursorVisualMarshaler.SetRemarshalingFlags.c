/*
 * XREFs of ?SetRemarshalingFlags@CCursorVisualMarshaler@DirectComposition@@UEAA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?SetRemarshalingFlags@CVisualMarshaler@DirectComposition@@MEAA_NXZ
 */

char __fastcall DirectComposition::CCursorVisualMarshaler::SetRemarshalingFlags(
        DirectComposition::CCursorVisualMarshaler *this)
{
  int v2; // eax
  bool v3; // zf
  char v4; // di

  v2 = *((_DWORD *)this + 92) | 3;
  v3 = *((_BYTE *)this + 392) == 1;
  *((_DWORD *)this + 92) = v2;
  if ( !v3 )
  {
    v2 |= 4u;
    *((_DWORD *)this + 92) = v2;
  }
  v4 = 0;
  if ( *((_BYTE *)this + 393) )
  {
    v2 |= 8u;
    *((_DWORD *)this + 92) = v2;
  }
  if ( *((_QWORD *)this + 50) )
  {
    *((_DWORD *)this + 92) = v2 | 0x10;
  }
  if ( DirectComposition::CVisualMarshaler::SetRemarshalingFlags(this) || (*((_DWORD *)this + 92) & 0x1F) != 0 )
  {
    return 1;
  }
  return v4;
}
