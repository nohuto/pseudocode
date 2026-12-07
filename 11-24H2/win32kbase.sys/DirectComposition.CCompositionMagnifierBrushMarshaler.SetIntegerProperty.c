/*
 * XREFs of ?SetIntegerProperty@CCompositionMagnifierBrushMarshaler@DirectComposition@@UEAAJPEAVCApplicationChannel@2@I_JPEA_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall DirectComposition::CCompositionMagnifierBrushMarshaler::SetIntegerProperty(
        DirectComposition::CCompositionMagnifierBrushMarshaler *this,
        struct DirectComposition::CApplicationChannel *a2,
        int a3,
        __int64 a4,
        bool *a5)
{
  unsigned int v5; // r10d
  int v6; // r8d
  int v7; // r8d

  v5 = 0;
  *a5 = 0;
  v6 = a3 - 1;
  if ( !v6 )
  {
    if ( *((_BYTE *)this + 76) == (a4 != 0) )
    {
      return v5;
    }
    *((_DWORD *)this + 4) |= 0x40u;
    *((_BYTE *)this + 76) = a4 != 0;
    goto LABEL_11;
  }
  v7 = v6 - 2;
  if ( !v7 )
  {
    if ( *((_BYTE *)this + 169) == (a4 != 0) )
    {
      return v5;
    }
    *((_DWORD *)this + 4) |= 0x100u;
    *((_BYTE *)this + 169) = a4 != 0;
    goto LABEL_11;
  }
  if ( v7 == 1 )
  {
    if ( *((_BYTE *)this + 170) == (a4 != 0) )
    {
      return v5;
    }
    *((_DWORD *)this + 4) |= 0x200u;
    *((_BYTE *)this + 170) = a4 != 0;
LABEL_11:
    *a5 = 1;
    return v5;
  }
  return (unsigned int)-1073741811;
}
