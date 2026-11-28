/*
 * XREFs of ?DragEnter@CDelegateDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180597AF0
 * Callers:
 *     ?DragEnter@CMenuSFToolbar@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1805792D0 (-DragEnter@CMenuSFToolbar@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180089CB4 (-InternalRelease@-$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsof.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180120DAC (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?DADHelper_DragEnter@@YAXPEAUHWND__@@U_POINTL@@PEAUIDataObject@@@Z @ 0x180290F84 (-DADHelper_DragEnter@@YAXPEAUHWND__@@U_POINTL@@PEAUIDataObject@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDelegateDropTarget::DragEnter(
        CDelegateDropTarget *this,
        struct IDataObject *a2,
        __int64 a3,
        struct _POINTL a4,
        unsigned int *a5)
{
  struct IDataObjectVtbl *lpVtbl; // rax
  HRESULT (__stdcall *QueryInterface)(IDataObject *, const IID *const, void **); // rdi
  unsigned int v10; // r8d
  HWND v11; // rcx
  _BYTE v13[8]; // [rsp+30h] [rbp-40h] BYREF
  __int64 v14; // [rsp+38h] [rbp-38h] BYREF
  HSTRING_HEADER v15; // [rsp+40h] [rbp-30h] BYREF
  __int64 v16; // [rsp+58h] [rbp-18h]

  lpVtbl = a2->lpVtbl;
  v14 = 0LL;
  QueryInterface = lpVtbl->QueryInterface;
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease(&v14);
  if ( ((int (__fastcall *)(struct IDataObject *, GUID *, __int64 *))QueryInterface)(
         a2,
         &GUID_7b840471_5900_4d85_a90b_10cb85fe3552,
         &v14) >= 0
    && (Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v15, (const WCHAR **)off_18065B828, v10),
        v13[0] = 0,
        (*(int (__fastcall **)(__int64, __int64, _BYTE *))(*(_QWORD *)v14 + 80LL))(v14, v16, v13) >= 0)
    && v13[0] )
  {
    v16 = 0LL;
  }
  else if ( *((_QWORD *)this + 2) )
  {
    *a5 = 0;
  }
  else
  {
    *((_QWORD *)this + 2) = a2;
    ((void (__fastcall *)(struct IDataObject *))a2->lpVtbl->AddRef)(a2);
    v11 = (HWND)*((_QWORD *)this + 4);
    *((_DWORD *)this + 12) &= ~1u;
    *((_DWORD *)this + 17) = 0;
    DADHelper_DragEnter(v11, a4, a2);
    *((_DWORD *)this + 26) = 0;
    *((_DWORD *)this + 24) = 0;
    *((_DWORD *)this + 25) = 0;
    *((_DWORD *)this + 19) = 0x7FFFFFFF;
    *((_DWORD *)this + 18) = 0x7FFFFFFF;
    (*(void (__fastcall **)(CDelegateDropTarget *, _QWORD, _QWORD, _QWORD, _QWORD))(*(_QWORD *)this + 64LL))(
      this,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease(&v14);
  return 0LL;
}
