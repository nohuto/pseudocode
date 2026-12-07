/*
 * XREFs of ??$capture@UIApplicationViewCollection@@A6AJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@ZPEAUIServiceProvider@@AEBU3@@winrt@@YA?AU?$com_ptr@UIApplicationViewCollection@@@0@A6AJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z$$QEAPEAUIServiceProvider@@1@Z
 * Callers:
 *     ?GetSnappableWindowList@DesktopSnapLayoutManager@implementation@SnapComponent@Shell@Internal@Windows@winrt@@CA?AV?$vector@U?$com_ptr@UIApplicationView@@@winrt@@V?$allocator@U?$com_ptr@UIApplicationView@@@winrt@@@std@@@std@@XZ
 * Callees:
 *     ?throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

_QWORD *__fastcall winrt::capture<IApplicationViewCollection,long (&)(IUnknown *,_GUID const &,_GUID const &,void * *),IServiceProvider *,_GUID const &>(
        _QWORD *a1,
        __int64 (__fastcall *a2)(__int64, GUID *, void *, __int64 *),
        __int64 *a3)
{
  __int64 v4; // rcx
  signed int v5; // eax
  __int64 v6; // r8
  unsigned int v8; // [rsp+38h] [rbp-20h] BYREF
  __int128 v9; // [rsp+40h] [rbp-18h]
  __int64 v10; // [rsp+78h] [rbp+20h] BYREF

  v10 = 0LL;
  v8 = 0;
  v4 = *a3;
  v9 = 0LL;
  v5 = a2(v4, &GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5, &winrt::impl::guid_v<IApplicationViewCollection>, &v10);
  if ( v5 < 0 )
  {
    winrt::throw_hresult(v5, &v8, v6);
  }
  *a1 = v10;
  return a1;
}
