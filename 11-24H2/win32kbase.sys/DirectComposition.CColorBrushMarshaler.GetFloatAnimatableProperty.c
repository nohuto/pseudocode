/*
 * XREFs of ?GetFloatAnimatableProperty@CColorBrushMarshaler@DirectComposition@@UEAAJIPEAM@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetFloatAnimatableProperty@CResourceMarshaler@DirectComposition@@UEAAJIPEAM@Z
 *     Feature_DCompChromiumK2__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall DirectComposition::CColorBrushMarshaler::GetFloatAnimatableProperty(
        DirectComposition::CColorBrushMarshaler *this,
        unsigned int a2,
        float *a3)
{
  unsigned int v6; // esi
  int v7; // eax

  v6 = 0;
  if ( !(unsigned int)Feature_DCompChromiumK2__private_IsEnabledDeviceUsageNoInline() )
  {
    return (unsigned int)DirectComposition::CResourceMarshaler::GetFloatAnimatableProperty(this, a2, a3);
  }
  switch ( a2 )
  {
    case 1u:
      v7 = *((_DWORD *)this + 18);
      goto LABEL_10;
    case 2u:
      v7 = *((_DWORD *)this + 19);
      goto LABEL_10;
    case 3u:
      v7 = *((_DWORD *)this + 20);
      goto LABEL_10;
  }
  if ( a2 != 4 )
  {
    return (unsigned int)DirectComposition::CResourceMarshaler::GetFloatAnimatableProperty(this, a2, a3);
  }
  v7 = *((_DWORD *)this + 21);
LABEL_10:
  *(_DWORD *)a3 = v7;
  return v6;
}
