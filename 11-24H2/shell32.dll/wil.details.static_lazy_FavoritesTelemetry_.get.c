/*
 * XREFs of ?get@?$static_lazy@VFavoritesTelemetry@@@details@wil@@QEAAPEAVFavoritesTelemetry@@P6AXXZ@Z
 * Callers:
 *     ??$Shell_Favorites_HomeFolder_DragInto@AEAPEAUIDataObject@@@FavoritesTelemetry@@SAXAEAPEAUIDataObject@@@Z
 *     ?_AddItem@CCommonPlaceFolder@@CAJPEAUIShellItem@@@Z
 *     ?Drop@CPFDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z
 *     ?IsEnabled@FavoritesTelemetry@@SA_NE_K@Z
 *     ?WatchCurrentThread@FavoritesTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z
 *     _lambda_1cadacd0c1a3152fd96be4757a642f32_::operator()
 * Callees:
 *     ??1Completer@?$static_lazy@VFileExplorerTelemetry@@@details@wil@@QEAA@XZ
 *     __security_check_cookie
 *     atexit
 */

__int64 *__fastcall wil::details::static_lazy<FavoritesTelemetry>::get(__int64 a1, void (__cdecl *a2)())
{
  _RTL_RUN_ONCE *v4; // [rsp+20h] [rbp-38h] BYREF
  int v5; // [rsp+28h] [rbp-30h]
  __int64 *v6; // [rsp+30h] [rbp-28h] BYREF
  BOOL v7; // [rsp+38h] [rbp-20h] BYREF

  v6 = 0LL;
  v7 = 0;
  if ( __std_init_once_begin_initialize(&`FavoritesTelemetry::Instance'::`2'::wrapper, 0, &v7, (LPVOID *)&v6) && v7 )
  {
    qword_180747B78 = 0LL;
    dword_180747B84 = 0;
    v6 = &qword_180747B70;
    qword_180747B70 = (__int64)&FileExplorerTelemetry::`vftable';
    v4 = &`FavoritesTelemetry::Instance'::`2'::wrapper;
    byte_180747B80 = 0;
    atexit(a2);
    v5 = 0;
    wil::details::static_lazy<FileExplorerTelemetry>::Completer::~Completer((__int64)&v4);
  }
  return v6;
}
