/*
 * XREFs of ?ContainsVirtualDesktop@CVirtualDesktopCollection@@UEAA_NPEAUIVirtualDesktop@@@Z
 * Callers:
 *     ?OnViewAddedInternal@CVirtualDesktopManager@@UEAAJPEAUIApplicationView@@PEAUIVirtualDesktop@@@Z
 * Callees:
 *     ??$FindEx@VComPtrCompareHelper@@@?$CTSimpleFixedArray@V?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@VComPtrCompareHelper@@@@QEBAJAEBVComPtrCompareHelper@@AEBV?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@PEA_K_K@Z
 *     ?Find@?$CTSimpleFixedArray@V?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@VComPtrCompareHelper@@@@QEBAJAEBV?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@PEA_K_K@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsRemote@CVirtualDesktopCollection@@AEAAJPEAUIVirtualDesktop@@PEAH@Z
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
char __fastcall CVirtualDesktopCollection::ContainsVirtualDesktop(
        CVirtualDesktopCollection *this,
        struct IVirtualDesktop *a2)
{
  char v4; // di
  char v5; // r14
  CWin32ApplicationView *v6; // rdx
  bool v7; // bl
  struct IUnknown *v9; // [rsp+30h] [rbp-10h] BYREF
  unsigned __int64 v10; // [rsp+38h] [rbp-8h] BYREF
  int v11; // [rsp+70h] [rbp+30h] BYREF
  CWin32ApplicationView *v12; // [rsp+78h] [rbp+38h] BYREF

  v4 = 0;
  v5 = 0;
  LODWORD(v12) = 0;
  v11 = 0;
  if ( (int)CVirtualDesktopCollection::IsRemote(
              this,
              (__int64 (__fastcall ***)(struct IVirtualDesktop *, GUID *, CVirtualDesktopCollection **))a2,
              &v11) >= 0
    && v11 )
  {
    v12 = a2;
    if ( a2 )
    {
      (*(void (__fastcall **)(struct IVirtualDesktop *))(*(_QWORD *)a2 + 8LL))(a2);
    }
    v7 = (int)CTSimpleFixedArray<Microsoft::WRL::ComPtr<IVirtualDesktop>,ComPtrCompareHelper>::FindEx<ComPtrCompareHelper>(
                (_QWORD *)this + 10,
                v6,
                &v12,
                &v10) >= 0;
    if ( a2 )
    {
      (*(void (__fastcall **)(struct IVirtualDesktop *))(*(_QWORD *)a2 + 16LL))(a2);
    }
    return v7;
  }
  else
  {
    if ( (unsigned int)SHIsSameObject((struct IUnknown *)a2, *((struct IUnknown **)this + 5))
      || (v9 = (struct IUnknown *)a2,
          Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v9),
          v5 = 1,
          LODWORD(v12) = 1,
          (int)CTSimpleFixedArray<Microsoft::WRL::ComPtr<IVirtualDesktop>,ComPtrCompareHelper>::Find(
                 (_QWORD *)this + 6,
                 &v9,
                 &v10) >= 0) )
    {
      v4 = 1;
    }
    if ( (v5 & 1) != 0 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
    }
    return v4;
  }
}
