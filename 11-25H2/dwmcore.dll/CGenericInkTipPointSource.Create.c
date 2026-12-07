/*
 * XREFs of ?Create@CGenericInkTipPointSource@@SAJPEAVCSharedSectionBase@@IIIPEAPEAV1@@Z
 * Callers:
 *     ?OnPropertyChanged@CSynchronousSuperWetInk@@QEAAXXZ
 *     ?ProcessTipPointBuffer@CGenericInk@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_GENERICINK_TIPPOINTBUFFER@@@Z
 * Callees:
 *     ?AddReference@CMILRefCountImpl@@IEAAKXZ
 *     ?Initialize@CGenericInkTipPointSource@@AEAAJPEAVCSharedSectionBase@@III@Z
 *     ?InternalRelease@?$ComPtr@VCGenericInkTipPointSource@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     MIDL_user_allocate
 */

__int64 __fastcall CGenericInkTipPointSource::Create(
        struct CSharedSectionBase *a1,
        unsigned int a2,
        unsigned int a3,
        unsigned int a4,
        struct CGenericInkTipPointSource **a5)
{
  char *v9; // rax
  CGenericInkTipPointSource *v10; // rbx
  int v11; // eax
  unsigned int v12; // edi
  CDrawListCache *v14; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v9 = (char *)MIDL_user_allocate(0x28uLL);
  v10 = (CGenericInkTipPointSource *)v9;
  if ( v9 )
  {
    *((_DWORD *)v9 + 3) = 0;
    *((_QWORD *)v9 + 4) = 0LL;
    *((_DWORD *)v9 + 2) = 0;
    *(_QWORD *)v9 = &CGenericInkTipPointSource::`vftable';
    *((_QWORD *)v9 + 2) = 0LL;
    *((_QWORD *)v9 + 3) = 0LL;
    v14 = (CDrawListCache *)v9;
    CMILRefCountImpl::AddReference((CMILRefCountImpl *)(v9 + 8));
    v11 = CGenericInkTipPointSource::Initialize(v10, a1, a2, a3, a4);
    v12 = v11;
    if ( v11 >= 0 )
    {
      v14 = 0LL;
      v12 = 0;
      *a5 = v10;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        20LL,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\genericinktippointsource.cpp",
        (const char *)(unsigned int)v11);
    }
    Microsoft::WRL::ComPtr<CGenericInkTipPointSource>::InternalRelease(&v14);
    return v12;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      14LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\genericinktippointsource.cpp",
      (const char *)0x8007000ELL);
    return 2147942414LL;
  }
}
