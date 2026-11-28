/*
 * XREFs of ?GetIconsFromDataModel@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEBAXPEAUIconGridItem@@_K@Z @ 0x18021A17C
 * Callers:
 *     ?UpdateView@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_N@Z @ 0x180078A98 (-UpdateView@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_N@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800557C4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Provider@DesktopIconLayoutLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x1800B95DC (-Provider@DesktopIconLayoutLogging@@SAPEBU_tlgProvider_t@@XZ.c)
 *     ?IconGridItemArrayToString@@YAJPEAUIconGridItem@@_KAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x1800B96D0 (-IconGridItemArrayToString@@YAJPEAUIconGridItem@@_KAEAV-$unique_any_t@V-$unique_storage@U-$resou.c)
 *     ??$Write@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@@Z @ 0x18012C29C (--$Write@U-$_tlgWrapSz@G@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_G_ea_18012C29C.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall DesktopIconLayoutTelemetry::WorkAreaChangeActivity::GetIconsFromDataModel(
        DesktopIconLayoutTelemetry::WorkAreaChangeActivity *this,
        struct IconGridItem *a2,
        __int64 a3)
{
  int v4; // eax
  wil::details::in1diag3 *v5; // rcx
  const struct _tlgProvider_t *v6; // rax
  __int64 v7; // r9
  void *v8; // rbx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  LPVOID pv; // [rsp+40h] [rbp+8h] BYREF

  pv = 0LL;
  v4 = IconGridItemArrayToString((__int64)a2, a3, (__int64)&pv, (const char *)a2);
  v5 = retaddr;
  if ( v4 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xB6,
      (int)"shell\\shell32\\DesktopIconLayoutTelemetry.h",
      (const char *)(unsigned int)v4);
  v6 = DesktopIconLayoutLogging::Provider((__int64)v5);
  v8 = pv;
  if ( *(_DWORD *)v6 > 5u )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>>(
      (__int64)v6,
      byte_1806C8363,
      (const GUID *)(*((_QWORD *)this + 34) + 8LL),
      v7,
      (const WCHAR **)&pv);
  if ( v8 )
    CoTaskMemFree(v8);
}
