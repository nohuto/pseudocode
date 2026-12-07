/*
 * XREFs of ?UpdateAcrylicBlurBehind@CAccentAcrylicBlurBehind@@QEAAJAEBUACCENT_POLICY@@KPEBN@Z
 * Callers:
 *     ?_UpdateAcrylicBlurBehind@CAccent@@IEAAJXZ
 *     ?EnsureAcrylicAccentColor@CAcrylicSheet@@AEAAJXZ
 *     ?ValidateVisual@CAcrylicSheet@@EEAAJXZ
 * Callees:
 *     ??$As@UIVisual@Composition@UI@Windows@@@?$ComPtr@UISpriteVisual@Composition@UI@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIVisual@Composition@UI@Windows@@@WRL@Microsoft@@@Details@12@@Z
 *     ?EnsureAcrylicBrushForAccent@CAccentAcrylicBlurBehind@@AEAAJKPEBN@Z
 *     ?GetLuminosityOpacity@TaskbarAcrylic@@YANK@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?SetSize@CVisual@@QEAAXHH@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CAccentAcrylicBlurBehind::UpdateAcrylicBlurBehind(
        CVisual **this,
        const struct ACCENT_POLICY *a2,
        unsigned int a3,
        double *a4)
{
  int v5; // r11d
  signed __int32 v6; // eax
  unsigned __int32 v7; // ebx
  signed __int32 v8; // eax
  signed __int32 v9; // eax
  LONG v10; // esi
  LONG v11; // ebp
  signed __int32 v12; // eax
  signed __int32 v13; // eax
  signed __int32 v14; // eax
  __int64 v15; // rcx
  double v17[5]; // [rsp+30h] [rbp-28h] BYREF
  __int64 v18; // [rsp+68h] [rbp+10h] BYREF

  v18 = 0LL;
  if ( (*((_BYTE *)a2 + 4) & 2) != 0 )
  {
    v17[0] = TaskbarAcrylic::GetLuminosityOpacity((TaskbarAcrylic *)a3);
    v6 = CAccentAcrylicBlurBehind::EnsureAcrylicBrushForAccent((CAccentAcrylicBlurBehind *)this, v5, v17);
    v7 = v6;
    if ( v6 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v6, 0x477u, 0LL);
      goto LABEL_18;
    }
  }
  else
  {
    v8 = CAccentAcrylicBlurBehind::EnsureAcrylicBrushForAccent((CAccentAcrylicBlurBehind *)this, a3, a4);
    v7 = v8;
    if ( v8 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v8, 0x47Bu, 0LL);
      goto LABEL_18;
    }
  }
  v9 = (*(__int64 (__fastcall **)(CVisual *, CVisual *))(*(_QWORD *)this[37] + 56LL))(this[37], this[35]);
  v7 = v9;
  if ( v9 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v9, 0x480u, 0LL);
  }
  else
  {
    v10 = 0;
    if ( *((_DWORD *)this + 80) - *((_DWORD *)this + 78) >= 0 )
    {
      v10 = *((_DWORD *)this + 80) - *((_DWORD *)this + 78);
    }
    v11 = 0;
    if ( *((_DWORD *)this + 81) - *((_DWORD *)this + 79) >= 0 )
    {
      v11 = *((_DWORD *)this + 81) - *((_DWORD *)this + 79);
    }
    v12 = Microsoft::WRL::ComPtr<Windows::UI::Composition::ISpriteVisual>::As<Windows::UI::Composition::IVisual>(
            (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 37,
            &v18);
    v7 = v12;
    if ( v12 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v12, 0x486u, 0LL);
    }
    else
    {
      v13 = (*(__int64 (__fastcall **)(__int64, unsigned __int64))(*(_QWORD *)v18 + 288LL))(
              v18,
              _mm_unpacklo_ps((__m128)COERCE_UNSIGNED_INT((float)v10), (__m128)COERCE_UNSIGNED_INT((float)v11)).m128_u64[0]);
      v7 = v13;
      if ( v13 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v13, 0x487u, 0LL);
      }
      else
      {
        CVisual::SetSize(this[30], v10, v11);
        CVisual::SetSize((CVisual *)this, v10, v11);
        v14 = (*(__int64 (__fastcall **)(CVisual *))(*(_QWORD *)this[31] + 24LL))(this[31]);
        v7 = v14;
        if ( v14 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v14, 0x48Cu, 0LL);
        }
      }
    }
  }
LABEL_18:
  v15 = v18;
  if ( v18 )
  {
    v18 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
  }
  return v7;
}
