/*
 * XREFs of ?LoadFromPropertyBag@CLegacyViewState@@QEAAJPEAVCListViewHost@@PEAUIPropertyBag@@@Z @ 0x1804B80C0
 * Callers:
 *     _lambda_b2fa18f82e92ac053a19ce2beb5dd33d_::operator() @ 0x180466C4C (_lambda_b2fa18f82e92ac053a19ce2beb5dd33d_--operator().c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?_GetStreamSize@CLegacyViewState@@AEAAKPEAUIStream@@@Z @ 0x1804B81FC (-_GetStreamSize@CLegacyViewState@@AEAAKPEAUIStream@@@Z.c)
 *     ?_LoadOrderBlob@CLegacyViewState@@AEAAXPEAVCListViewHost@@KPEAUIStream@@@Z @ 0x1804B82DC (-_LoadOrderBlob@CLegacyViewState@@AEAAXPEAVCListViewHost@@KPEAUIStream@@@Z.c)
 *     ?_LoadPositionBlob@CLegacyViewState@@AEAAXKPEAUIStream@@@Z @ 0x1804B83C8 (-_LoadPositionBlob@CLegacyViewState@@AEAAXKPEAUIStream@@@Z.c)
 *     ?SHPropertyBag_ReadStreamScreenResWithVersionForDpi@@YAJPEAUIPropertyBag@@PEBGKHPEAPEAUIStream@@@Z @ 0x18054249C (-SHPropertyBag_ReadStreamScreenResWithVersionForDpi@@YAJPEAUIPropertyBag@@PEBGKHPEAPEAUIStream@@.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CLegacyViewState::LoadFromPropertyBag(CLegacyViewState *this, HWND *a2, struct IPropertyBag *a3)
{
  HRESULT v6; // esi
  CLegacyViewState *v7; // rcx
  struct IStream *v8; // rbx
  unsigned int StreamSize; // eax
  struct CListViewHost *v10; // rdx
  UINT DpiForWindow; // ebx
  const unsigned __int16 *v12; // rdx
  const unsigned __int16 *v13; // rdx
  CLegacyViewState *v14; // rcx
  struct IStream *v15; // rbx
  unsigned int v16; // eax
  IStream *v18; // [rsp+30h] [rbp-48h] BYREF
  DWORD value; // [rsp+38h] [rbp-40h] BYREF

  value = 0;
  v6 = PSPropertyBag_ReadDWORD(a3, L"Mode", &value);
  if ( v6 >= 0 )
  {
    v18 = 0LL;
    if ( PSPropertyBag_ReadStream(a3, L"ItemOrder", &v18) >= 0 )
    {
      v8 = v18;
      StreamSize = CLegacyViewState::_GetStreamSize(v7, v18);
      CLegacyViewState::_LoadOrderBlob(this, v10, StreamSize, v8);
      ((void (__fastcall *)(IStream *))v18->lpVtbl->Release)(v18);
    }
    DpiForWindow = GetDpiForWindow(a2[109]);
    if ( (int)SHPropertyBag_ReadStreamScreenResWithVersionForDpi(a3, v12, 1u, DpiForWindow, &v18) >= 0
      || (int)SHPropertyBag_ReadStreamScreenResWithVersionForDpi(a3, v13, 0, DpiForWindow, &v18) >= 0 )
    {
      v15 = v18;
      v16 = CLegacyViewState::_GetStreamSize(v14, v18);
      CLegacyViewState::_LoadPositionBlob(this, v16, v15);
      ((void (__fastcall *)(IStream *))v18->lpVtbl->Release)(v18);
    }
  }
  return (unsigned int)v6;
}
