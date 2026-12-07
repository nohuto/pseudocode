/*
 * XREFs of ?CreateFromSharedHandle@CWindowTarget@@SAJPEAXPEAPEAV1@@Z
 * Callers:
 *     ?CreateWindowTarget@CTopLevelWindow@@QEAAJPEAX@Z
 * Callees:
 *     ??0CWindowTarget@@IEAA@XZ
 *     ?AllocClear@DefaultHeap@@SAPEAX_K@Z
 *     ?Attach@?$ComPtr@VCWindowTarget@@@WRL@Microsoft@@QEAAXPEAVCWindowTarget@@@Z
 *     ?InitializeFromSharedHandle@CVisual@@MEAAJPEAX@Z
 *     ?InternalRelease@?$ComPtr@VCAtlasedImage@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     memset_0
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWindowTarget::CreateFromSharedHandle(__int64 a1, struct CWindowTarget **a2)
{
  CWindowTarget *v4; // rax
  CWindowTarget *v5; // rbx
  __int64 v6; // rdx
  CVisual *v7; // rdi
  int v8; // eax
  unsigned int v9; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  CVisual *v12; // [rsp+40h] [rbp+18h] BYREF
  CWindowTarget *v13; // [rsp+48h] [rbp+20h]

  v12 = 0LL;
  v4 = (CWindowTarget *)DefaultHeap::AllocClear(0x90uLL);
  v5 = v4;
  v13 = v4;
  if ( v4 )
  {
    memset_0(v4, 0, 0x90uLL);
    v4 = CWindowTarget::CWindowTarget(v5);
  }
  Microsoft::WRL::ComPtr<CWindowTarget>::Attach(&v12, v4);
  v6 = a1;
  v7 = v12;
  v8 = CVisual::InitializeFromSharedHandle((CBaseObject **)v12, v6);
  v9 = v8;
  if ( v8 >= 0 )
  {
    v12 = 0LL;
    *a2 = v7;
    v9 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      41LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\windowtarget.cpp",
      (const char *)(unsigned int)v8);
  }
  Microsoft::WRL::ComPtr<CAtlasedImage>::InternalRelease(&v12);
  return v9;
}
