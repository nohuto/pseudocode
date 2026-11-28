/*
 * XREFs of ?GetExtensionState@CExtensionStateManager@@UEAAJPEAUIExtensionListItem@@PEAUEXTENSION_STATE@@@Z @ 0x18001C140
 * Callers:
 *     ?AppendToPinnedList@CExtensionStateManager@@UEAAJPEAUIExtensionListItem@@PEAUEXTENSION_STATE@@@Z @ 0x180380E50 (-AppendToPinnedList@CExtensionStateManager@@UEAAJPEAUIExtensionListItem@@PEAUEXTENSION_STATE@@@Z.c)
 *     ?InsertToPinnedList@CExtensionStateManager@@UEAAJPEAUIExtensionListItem@@0PEAUEXTENSION_STATE@@@Z @ 0x180381E70 (-InsertToPinnedList@CExtensionStateManager@@UEAAJPEAUIExtensionListItem@@0PEAUEXTENSION_STATE@@@.c)
 *     ?RemoveFromPinnedList@CExtensionStateManager@@UEAAJPEAUIExtensionListItem@@PEAUEXTENSION_STATE@@@Z @ 0x180382600 (-RemoveFromPinnedList@CExtensionStateManager@@UEAAJPEAUIExtensionListItem@@PEAUEXTENSION_STATE@@.c)
 *     ?SetHiddenState@CExtensionStateManager@@UEAAJPEAUIExtensionListItem@@HPEAUEXTENSION_STATE@@@Z @ 0x1803827C0 (-SetHiddenState@CExtensionStateManager@@UEAAJPEAUIExtensionListItem@@HPEAUEXTENSION_STATE@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_LoadExtensionState@CExtensionStateManager@@AEAAJPEBGPEAUEXTENSION_STATE@@@Z @ 0x18001C218 (-_LoadExtensionState@CExtensionStateManager@@AEAAJPEBGPEAUEXTENSION_STATE@@@Z.c)
 *     memset_0 @ 0x180111CBC (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CExtensionStateManager::GetExtensionState(
        CExtensionStateManager *this,
        struct IExtensionListItem *a2,
        struct EXTENSION_STATE *a3)
{
  __int64 v6; // rax
  __int64 (__fastcall *v7)(struct IExtensionListItem *, __int64 *); // rbx
  int ExtensionState; // ebx
  const unsigned __int16 *StringRawBuffer; // rax
  __int64 v11; // [rsp+48h] [rbp+10h] BYREF
  HSTRING string; // [rsp+50h] [rbp+18h] BYREF

  memset_0(a3, 0, 0x20CuLL);
  *((_DWORD *)a3 + 131) = -1;
  v6 = *(_QWORD *)a2;
  string = 0LL;
  v11 = 0LL;
  v7 = *(__int64 (__fastcall **)(struct IExtensionListItem *, __int64 *))(v6 + 24);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  ExtensionState = v7(a2, &v11);
  if ( ExtensionState >= 0 )
    ExtensionState = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v11 + 72LL))(v11, &string);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  if ( ExtensionState >= 0 )
  {
    StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(string, 0LL);
    ExtensionState = CExtensionStateManager::_LoadExtensionState(this, StringRawBuffer, a3);
  }
  if ( string )
    WindowsDeleteString(string);
  return (unsigned int)ExtensionState;
}
