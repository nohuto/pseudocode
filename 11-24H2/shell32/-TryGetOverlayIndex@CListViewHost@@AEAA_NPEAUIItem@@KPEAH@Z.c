/*
 * XREFs of ?TryGetOverlayIndex@CListViewHost@@AEAA_NPEAUIItem@@KPEAH@Z @ 0x18046BA10
 * Callers:
 *     ?_AddOverlayInfoToLVITEM@CListViewHost@@AEAAXPEAUIItem@@PEAUtagLVITEMW@@@Z @ 0x18011C89C (-_AddOverlayInfoToLVITEM@CListViewHost@@AEAAXPEAUIItem@@PEAUtagLVITEMW@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800557C4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_63524660@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18046E378 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_63524660@@@details@wil@@QEAA_NW4R.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall CListViewHost::TryGetOverlayIndex(CListViewHost *this, struct IItem *a2, int a3, int *a4)
{
  char v8; // bl
  LONG plRet; // [rsp+30h] [rbp-58h] BYREF
  int v11; // [rsp+34h] [rbp-54h] BYREF
  PROPVARIANT propvarIn; // [rsp+38h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_63524660>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_63524660>::GetImpl'::`2'::impl);
  *a4 = 0;
  v8 = 1;
  if ( (a3 & 0x10000) == 0 || (*((_BYTE *)this + 832) & 1) == 0 )
  {
    if ( *((_QWORD *)this + 107) )
    {
      propvarIn.vt = 0;
      v11 = 0;
      if ( (*(int (__fastcall **)(struct IItem *, _QWORD, void *, PROPVARIANT *, int *))(*(_QWORD *)a2 + 24LL))(
             a2,
             0LL,
             &PKEY_OverlayIndex,
             &propvarIn,
             &v11) >= 0 )
      {
        plRet = 0;
        if ( !propvarIn.vt || PropVariantToInt32(&propvarIn, &plRet) < 0 || plRet == -4370 )
        {
          v8 = 0;
        }
        else if ( (unsigned int)plRet <= 0xE )
        {
          *a4 = plRet;
        }
        else
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0xB3B,
            (int)"shell\\shell32\\listviewhost.cpp",
            (const char *)0x8000FFFFLL);
        }
      }
      PropVariantClear(&propvarIn);
    }
    else if ( (a3 & 0x10000) != 0 )
    {
      *a4 = 2;
    }
    else if ( (a3 & 0x20000) != 0 )
    {
      *a4 = 1;
    }
  }
  return v8;
}
