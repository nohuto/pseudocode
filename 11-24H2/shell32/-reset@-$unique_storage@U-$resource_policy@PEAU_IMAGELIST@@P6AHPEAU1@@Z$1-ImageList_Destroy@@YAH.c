/*
 * XREFs of ?reset@?$unique_storage@U?$resource_policy@PEAU_IMAGELIST@@P6AHPEAU1@@Z$1?ImageList_Destroy@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_IMAGELIST@@@Z @ 0x18003B410
 * Callers:
 *     ?EnsureImageList@CPinPropertyControl@@AEAAJXZ @ 0x1801C0584 (-EnsureImageList@CPinPropertyControl@@AEAAJXZ.c)
 *     ?OnDPIChanged@CPinPropertyControl@@EEAAJXZ @ 0x1804574F0 (-OnDPIChanged@CPinPropertyControl@@EEAAJXZ.c)
 * Callees:
 *     ImageList_Destroy @ 0x18003B478 (ImageList_Destroy.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall wil::details::unique_storage<wil::details::resource_policy<_IMAGELIST *,int (*)(_IMAGELIST *),&int ImageList_Destroy(_IMAGELIST *),wistd::integral_constant<unsigned __int64,0>,_IMAGELIST *,_IMAGELIST *,0,std::nullptr_t>>::reset(
        struct _IMAGELIST **a1,
        struct _IMAGELIST *a2)
{
  struct _IMAGELIST *v4; // rsi
  DWORD LastError; // ebx

  v4 = *a1;
  if ( *a1 )
  {
    LastError = GetLastError();
    ImageList_Destroy(v4);
    SetLastError(LastError);
  }
  *a1 = a2;
}
