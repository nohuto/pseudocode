/*
 * XREFs of ?ValidateVisual@CWindowBackgroundTreatmentVisual@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?GetTreatmentBrush@CWindowBackgroundTreatmentVisual@@CAPEAUICompositionBrush@Composition@UI@Windows@@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ValidateVisual@CVisual@@UEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CWindowBackgroundTreatmentVisual::ValidateVisual(
        CWindowBackgroundTreatmentVisual *this,
        __int64 a2,
        __int64 a3)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  struct Windows::UI::Composition::ICompositionBrush *TreatmentBrush; // rsi
  __int64 v8; // r8
  int v9; // eax
  unsigned int v10; // edi
  int v12; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v14; // [rsp+40h] [rbp+8h] BYREF

  CVisual::ValidateVisual(this, a2, a3);
  if ( (*((_DWORD *)this + 8) & 0x1000) != 0 )
  {
    TreatmentBrush = CWindowBackgroundTreatmentVisual::GetTreatmentBrush(v5, v4, v6);
    v8 = *((_QWORD *)this + 2);
    v14 = 0LL;
    v9 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, GUID *, __int64 *))(**(_QWORD **)(*(_QWORD *)(v8 + 16) + 16LL)
                                                                      + 112LL))(
           *(_QWORD *)(*(_QWORD *)(v8 + 16) + 16LL),
           *(unsigned int *)(*(_QWORD *)(v8 + 16) + 24LL),
           &GUID_01dc794b_4ff5_4491_9942_b9e7b8893be4,
           &v14);
    v10 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        120LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\Resource.h",
        (const char *)(unsigned int)v9);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        25LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\windowbackgroundtreatmentvisual.cpp",
        (const char *)v10);
      if ( v14 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
      }
      return v10;
    }
    v12 = (*(__int64 (__fastcall **)(__int64, struct Windows::UI::Composition::ICompositionBrush *))(*(_QWORD *)v14 + 48LL))(
            v14,
            TreatmentBrush);
    v10 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        26LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\windowbackgroundtreatmentvisual.cpp",
        (const char *)(unsigned int)v12);
      if ( v14 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
      }
      return v10;
    }
    *((_DWORD *)this + 8) &= ~0x1000u;
    if ( v14 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
    }
  }
  return 0LL;
}
