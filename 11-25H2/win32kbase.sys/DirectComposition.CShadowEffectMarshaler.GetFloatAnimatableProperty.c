/*
 * XREFs of ?GetFloatAnimatableProperty@CShadowEffectMarshaler@DirectComposition@@UEAAJIPEAM@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetFloatAnimatableProperty@CResourceMarshaler@DirectComposition@@UEAAJIPEAM@Z
 */

__int64 __fastcall DirectComposition::CShadowEffectMarshaler::GetFloatAnimatableProperty(
        DirectComposition::CShadowEffectMarshaler *this,
        __int64 a2,
        float *a3)
{
  unsigned int v3; // r9d
  int v4; // eax

  v3 = 0;
  switch ( (_DWORD)a2 )
  {
    case 4:
      v4 = *((_DWORD *)this + 28);
      goto LABEL_12;
    case 6:
      v4 = *((_DWORD *)this + 29);
      goto LABEL_12;
    case 7:
      v4 = *((_DWORD *)this + 30);
      goto LABEL_12;
    case 8:
      v4 = *((_DWORD *)this + 31);
      goto LABEL_12;
    case 9:
      v4 = *((_DWORD *)this + 32);
LABEL_12:
      *(_DWORD *)a3 = v4;
      return v3;
  }
  return (unsigned int)DirectComposition::CResourceMarshaler::GetFloatAnimatableProperty(this, a2, a3);
}
