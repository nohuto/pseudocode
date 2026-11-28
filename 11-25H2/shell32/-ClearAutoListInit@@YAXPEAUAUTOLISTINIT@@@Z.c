/*
 * XREFs of ?ClearAutoListInit@@YAXPEAUAUTOLISTINIT@@@Z @ 0x1800C247C
 * Callers:
 *     ?Load@LibraryQueryFolder@@UEAAJPEAUIPropertyBag@@PEAUIErrorLog@@@Z @ 0x1800C3140 (-Load@LibraryQueryFolder@@UEAAJPEAUIPropertyBag@@PEAUIErrorLog@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18000DE1C (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall ClearAutoListInit(struct AUTOLISTINIT *a1)
{
  void *v2; // rcx
  __int64 v3; // rcx
  __int64 v4; // rcx

  CoTaskMemFree(*((LPVOID *)a1 + 1));
  v2 = *(void **)a1;
  *((_QWORD *)a1 + 1) = 0LL;
  CoTaskMemFree(v2);
  *(_QWORD *)a1 = 0LL;
  v3 = *((_QWORD *)a1 + 15);
  *((_QWORD *)a1 + 15) = 0LL;
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  SafeRelease<IViewSettings>((__int64 *)a1 + 16);
  SafeRelease<IViewSettings>((__int64 *)a1 + 17);
  SafeRelease<IViewSettings>((__int64 *)a1 + 18);
  v4 = *((_QWORD *)a1 + 14);
  *((_QWORD *)a1 + 14) = 0LL;
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  SafeRelease<IViewSettings>((__int64 *)a1 + 19);
  SafeRelease<IViewSettings>((__int64 *)a1 + 21);
}
