/*
 * XREFs of ?FindDesktop@CVirtualDesktopCollection@@UEAAJAEBU_GUID@@PEAPEAUIVirtualDesktop@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$FindEx@UVirtualDesktopGuidFinder@@@?$CTSimpleFixedArray@V?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@VComPtrCompareHelper@@@@QEBAJAEBUVirtualDesktopGuidFinder@@AEBV?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@PEA_K_K@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CVirtualDesktopCollection::FindDesktop(
        CVirtualDesktopCollection *this,
        const struct _GUID *a2,
        struct IVirtualDesktop **a3)
{
  __int64 v5; // rax
  struct IVirtualDesktop *v6; // rax
  int v7; // ebx
  __int64 v8; // rcx
  int v9; // ebx
  __int64 *v11; // rbx
  __int64 v12; // [rsp+30h] [rbp-30h] BYREF
  unsigned __int64 v13; // [rsp+38h] [rbp-28h] BYREF
  __int128 v14; // [rsp+40h] [rbp-20h] BYREF

  *a3 = 0LL;
  v5 = *(_QWORD *)&a2->Data1 - 0x4658059A45DB96FFLL;
  if ( *(_QWORD *)&a2->Data1 == 0x4658059A45DB96FFLL )
  {
    v5 = *(_QWORD *)a2->Data4 - 0x1012647F7CCD4687LL;
  }
  if ( v5 )
  {
    v14 = (__int128)*a2;
    v13 = 0LL;
    v12 = 0LL;
    v7 = CTSimpleFixedArray<Microsoft::WRL::ComPtr<IVirtualDesktop>,ComPtrCompareHelper>::FindEx<VirtualDesktopGuidFinder>(
           (_QWORD *)this + 6,
           &v14,
           &v12,
           &v13);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
    if ( v7 < 0 )
    {
      v12 = 0LL;
      v9 = CTSimpleFixedArray<Microsoft::WRL::ComPtr<IVirtualDesktop>,ComPtrCompareHelper>::FindEx<VirtualDesktopGuidFinder>(
             (_QWORD *)this + 10,
             &v14,
             &v12,
             &v13);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
      if ( v9 < 0 )
      {
        return (unsigned int)v9;
      }
      v8 = *((_QWORD *)this + 10);
    }
    else
    {
      v8 = *((_QWORD *)this + 6);
    }
    v11 = (__int64 *)(v8 + 8 * v13);
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v11);
    v6 = (struct IVirtualDesktop *)*v11;
  }
  else
  {
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)this + 5);
    v6 = (struct IVirtualDesktop *)*((_QWORD *)this + 5);
  }
  *a3 = v6;
  return 0LL;
}
