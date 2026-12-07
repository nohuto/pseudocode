/*
 * XREFs of ?SetRemarshalingFlags@CContainerShapeMarshaler@DirectComposition@@UEAA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?SetRemarshalingFlags@CShapeMarshaler@DirectComposition@@UEAA_NXZ
 */

char __fastcall DirectComposition::CContainerShapeMarshaler::SetRemarshalingFlags(
        DirectComposition::CContainerShapeMarshaler *this)
{
  char result; // al

  result = DirectComposition::CShapeMarshaler::SetRemarshalingFlags(this);
  if ( *((_DWORD *)this + 18) )
  {
    *((_DWORD *)this + 4) |= 0x40u;
    result = 1;
    *((_DWORD *)this + 19) = 0;
  }
  return result;
}
