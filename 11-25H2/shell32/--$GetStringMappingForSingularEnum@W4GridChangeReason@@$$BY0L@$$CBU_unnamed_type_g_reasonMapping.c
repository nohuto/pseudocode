/*
 * XREFs of ??$GetStringMappingForSingularEnum@W4GridChangeReason@@$$BY0L@$$CBU_unnamed_type_g_reasonMapping_@@@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@W4GridChangeReason@@AEAY0L@$$CBU_unnamed_type_g_reasonMapping_@@@Z @ 0x180091D54
 * Callers:
 *     ?GridWorkspaceChange@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEBAXPEBUWorkAreaWithDPI@@PEBUGridWorkspace@@HUtagPOINT@@IIW4SetIconFlags@@W4GridChangeReason@@@Z @ 0x1800902F8 (-GridWorkspaceChange@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEBAXPEBUWorkAreaWithDPI.c)
 * Callees:
 *     ?make_cotaskmem_string_nothrow@wil@@YA@PEBG_K@Z @ 0x180035B30 (-make_cotaskmem_string_nothrow@wil@@YA@PEBG_K@Z.c)
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x180064DE0 (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFr_ea_180064DE0.c)
 *     memcpy_s_1 @ 0x1801ED008 (memcpy_s_1.c)
 */

void **__fastcall GetStringMappingForSingularEnum<enum GridChangeReason,_unnamed_type_g_reasonMapping_ const [11]>(
        void **a1,
        int a2,
        void *a3)
{
  const WCHAR *v4; // rax
  __int64 v6; // rcx
  rsize_t v7; // rsi
  char *v8; // rax
  const char *v9; // r9
  char *v10; // rdi
  const unsigned __int16 **i; // rdx
  LPVOID pv; // [rsp+60h] [rbp+18h] BYREF

  pv = a3;
  v4 = &pszStart;
  v6 = 0x7FFFFFFFLL;
  do
  {
    if ( !*v4 )
      break;
    ++v4;
    --v6;
  }
  while ( v6 );
  v7 = 2 * (v4 - &pszStart);
  v8 = (char *)CoTaskMemAlloc(v7 + 2);
  v10 = v8;
  if ( v8 )
  {
    memcpy_s_1(v8, v7 + 2, &pszStart, v7);
    *(_WORD *)&v10[v7] = 0;
  }
  *a1 = v10;
  for ( i = (const unsigned __int16 **)&unk_180615CD0;
        i != (const unsigned __int16 **)&FileExplorerTelemetry::UIItemsView_ViewModeTransition::`vftable';
        i += 2 )
  {
    if ( *(_DWORD *)i == a2 )
    {
      wil::make_cotaskmem_string_nothrow((wil *)&pv, i[1], 0xFFFFFFFFFFFFFFFFuLL, v9);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
        a1,
        &pv);
      if ( pv )
        CoTaskMemFree(pv);
      return a1;
    }
  }
  return a1;
}
