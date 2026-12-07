/*
 * XREFs of ?SetRemarshalingFlags@CCompositionMagnifierBrushMarshaler@DirectComposition@@UEAA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall DirectComposition::CCompositionMagnifierBrushMarshaler::SetRemarshalingFlags(
        DirectComposition::CCompositionMagnifierBrushMarshaler *this)
{
  int v1; // edx
  int v2; // eax

  v1 = *((_DWORD *)this + 4);
  v2 = v1;
  if ( *((float *)this + 18) != 1.0 )
  {
    v2 = v1 | 0x20;
    *((_DWORD *)this + 4) = v1 | 0x20;
  }
  if ( *((_BYTE *)this + 76) )
  {
    v2 |= 0x40u;
    *((_DWORD *)this + 4) = v2;
  }
  if ( *((_BYTE *)this + 168) )
  {
    v2 |= 0x80u;
    *((_DWORD *)this + 4) = v2;
  }
  if ( *((_BYTE *)this + 169) )
  {
    v2 |= 0x100u;
    *((_DWORD *)this + 4) = v2;
  }
  if ( *((_BYTE *)this + 170) )
  {
    v2 |= 0x200u;
    *((_DWORD *)this + 4) = v2;
  }
  if ( *((_BYTE *)this + 171) )
  {
    v2 |= 0x400u;
    *((_DWORD *)this + 4) = v2;
  }
  return v1 != v2;
}
