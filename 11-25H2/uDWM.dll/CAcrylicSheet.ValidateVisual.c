/*
 * XREFs of ?ValidateVisual@CAcrylicSheet@@EEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?EnsureAcrylicAccentColor@CAcrylicSheet@@AEAAJXZ
 *     ?EnsureBackgroundEffects@CAcrylicSheet@@AEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UpdateAcrylicBlurBehind@CAccentAcrylicBlurBehind@@QEAAJAEBUACCENT_POLICY@@KPEBN@Z
 *     ?UpdateTransition@CAcrylicSheet@@AEAAJXZ
 *     ?ValidateVisual@CRenderDataVisual@@UEAAJXZ
 */

__int64 __fastcall CAcrylicSheet::ValidateVisual(CAcrylicSheet *this, __int64 a2, __int64 a3)
{
  int v3; // eax
  int updated; // edi
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v9; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = *((_DWORD *)this + 8);
  if ( (v3 & 0x8000) != 0 )
  {
    updated = CAcrylicSheet::UpdateTransition(this);
    if ( updated < 0 )
    {
      v9 = 181LL;
      goto LABEL_13;
    }
    *((_DWORD *)this + 8) &= ~0x8000u;
    v3 = *((_DWORD *)this + 8);
  }
  if ( (v3 & 0x4000) != 0 )
  {
    updated = CAcrylicSheet::EnsureBackgroundEffects(this);
    if ( updated < 0 )
    {
      v9 = 187LL;
      goto LABEL_13;
    }
    *((_DWORD *)this + 8) &= 0xFFFF8FFF;
    v3 = *((_DWORD *)this + 8);
  }
  if ( (v3 & 0x1000) == 0 )
  {
    goto LABEL_8;
  }
  updated = CAccentAcrylicBlurBehind::UpdateAcrylicBlurBehind(
              *((CVisual ***)this + 33),
              (CAcrylicSheet *)((char *)this + 424),
              *((_DWORD *)this + 108),
              (double *)this + 55);
  if ( updated < 0 )
  {
    v9 = 196LL;
LABEL_13:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v9,
      (__int64)"clientcore\\windows\\dwm\\udwm\\acrylicsheet.cpp",
      (const char *)(unsigned int)updated);
    return (unsigned int)updated;
  }
  *((_DWORD *)this + 8) &= ~0x1000u;
  v3 = *((_DWORD *)this + 8);
LABEL_8:
  if ( (v3 & 0x2000) == 0 )
  {
    goto LABEL_9;
  }
  updated = CAcrylicSheet::EnsureAcrylicAccentColor(this);
  if ( updated < 0 )
  {
    v9 = 202LL;
    goto LABEL_13;
  }
  *((_DWORD *)this + 8) &= ~0x2000u;
LABEL_9:
  v6 = CRenderDataVisual::ValidateVisual(this, a2, a3);
  v7 = v6;
  if ( v6 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    206LL,
    (__int64)"clientcore\\windows\\dwm\\udwm\\acrylicsheet.cpp",
    (const char *)(unsigned int)v6);
  return v7;
}
