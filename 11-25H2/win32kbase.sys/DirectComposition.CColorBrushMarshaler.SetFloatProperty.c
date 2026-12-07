/*
 * XREFs of ?SetFloatProperty@CColorBrushMarshaler@DirectComposition@@UEAAJIMPEA_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?SetFloatProperty@CResourceMarshaler@DirectComposition@@UEAAJIMPEA_N@Z
 *     Feature_DCompChromiumK2__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall DirectComposition::CColorBrushMarshaler::SetFloatProperty(
        DirectComposition::CColorBrushMarshaler *this,
        int a2,
        float a3,
        bool *a4)
{
  unsigned int v4; // esi

  v4 = 0;
  *a4 = 0;
  if ( !(unsigned int)Feature_DCompChromiumK2__private_IsEnabledDeviceUsageNoInline() )
  {
    return (unsigned int)DirectComposition::CResourceMarshaler::SetFloatProperty(this, a2, a3, a4);
  }
  switch ( a2 )
  {
    case 1:
      if ( *((float *)this + 18) != a3 )
      {
        *((float *)this + 18) = a3;
        *a4 = 1;
        *((_DWORD *)this + 4) |= 0x40u;
        return v4;
      }
      goto LABEL_11;
    case 2:
      if ( *((float *)this + 19) != a3 )
      {
        *((float *)this + 19) = a3;
        *a4 = 1;
        *((_DWORD *)this + 4) |= 0x80u;
        return v4;
      }
      goto LABEL_11;
    case 3:
      if ( *((float *)this + 20) != a3 )
      {
        *((float *)this + 20) = a3;
        *a4 = 1;
        *((_DWORD *)this + 4) |= 0x100u;
        return v4;
      }
LABEL_11:
      *a4 = 0;
      return v4;
  }
  if ( a2 != 4 )
  {
    return (unsigned int)DirectComposition::CResourceMarshaler::SetFloatProperty(this, a2, a3, a4);
  }
  if ( *((float *)this + 21) == a3 )
  {
    goto LABEL_11;
  }
  *((float *)this + 21) = a3;
  *a4 = 1;
  *((_DWORD *)this + 4) |= 0x200u;
  return v4;
}
