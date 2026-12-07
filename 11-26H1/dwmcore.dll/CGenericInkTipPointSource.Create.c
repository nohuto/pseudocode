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
  CGenericInkTipPointSource *v10; // rdi
  int v11; // eax
  unsigned int v12; // ebx
  __int64 v13; // r9
  __int64 v14; // rdx
  volatile signed __int32 *v16; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v9 = (char *)MIDL_user_allocate(0x30uLL);
  v10 = (CGenericInkTipPointSource *)v9;
  if ( !v9 )
  {
    v12 = -2147024882;
    v16 = 0LL;
    v13 = 2147942414LL;
    v14 = 14LL;
    goto LABEL_6;
  }
  *((_QWORD *)v9 + 1) = 0LL;
  *((_QWORD *)v9 + 5) = 0LL;
  *(_QWORD *)v9 = &CGenericInkTipPointSource::`vftable';
  *((_QWORD *)v9 + 2) = 0LL;
  *((_QWORD *)v9 + 3) = 0LL;
  *((_QWORD *)v9 + 4) = 0LL;
  v16 = (volatile signed __int32 *)v9;
  CMILRefCountImpl::AddReference((CMILRefCountImpl *)(v9 + 8));
  v11 = CGenericInkTipPointSource::Initialize(v10, a1, a2, a3, a4);
  v12 = v11;
  if ( v11 < 0 )
  {
    v13 = (unsigned int)v11;
    v14 = 20LL;
LABEL_6:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v14,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\genericinktippointsource.cpp",
      (const char *)v13);
    goto LABEL_7;
  }
  v12 = 0;
  v16 = 0LL;
  *a5 = v10;
LABEL_7:
  Microsoft::WRL::ComPtr<CGenericInkTipPointSource>::InternalRelease(&v16);
  return v12;
}
