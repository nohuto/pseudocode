/*
 * XREFs of ?replace@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@IEAAX$$QEAV123@@Z @ 0x180066190
 * Callers:
 *     ?GetDataForTracelog@DesktopData@@QEBAJAEAUDesktopDataForTracelog@@@Z @ 0x18003A38C (-GetDataForTracelog@DesktopData@@QEBAJAEAUDesktopDataForTracelog@@@Z.c)
 *     ?_ProcessAndRecurse@CShellTreeWalker@@AEAAJPEAU_WIN32_FIND_DATAW@@@Z @ 0x1800650A0 (-_ProcessAndRecurse@CShellTreeWalker@@AEAAJPEAU_WIN32_FIND_DATAW@@@Z.c)
 *     ?_WalkCurrentFolder@CShellTreeWalker@@AEAAJXZ @ 0x180065A78 (-_WalkCurrentFolder@CShellTreeWalker@@AEAAJXZ.c)
 *     ??0PiiSafeShellitemParsingNameProperties@@AEAA@AEBVPiiSafeShellitemParsingName@@@Z @ 0x1800861F0 (--0PiiSafeShellitemParsingNameProperties@@AEAA@AEBVPiiSafeShellitemParsingName@@@Z.c)
 *     ??4DesktopDataForTracelog@@QEAAAEAU0@$$QEAU0@@Z @ 0x180144138 (--4DesktopDataForTracelog@@QEAAAEAU0@$$QEAU0@@Z.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=1
void __fastcall wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::replace(
        void **a1,
        void **a2)
{
  void *v4; // r14
  void *v5; // rbp
  DWORD LastError; // edi

  v4 = *a2;
  v5 = *a1;
  if ( *a1 )
  {
    LastError = GetLastError();
    CoTaskMemFree(v5);
    SetLastError(LastError);
    *a1 = v4;
    *a2 = 0LL;
  }
  else
  {
    *a1 = v4;
    *a2 = 0LL;
  }
}
