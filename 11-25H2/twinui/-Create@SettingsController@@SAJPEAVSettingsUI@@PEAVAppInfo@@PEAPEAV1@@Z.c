/*
 * XREFs of ?Create@SettingsController@@SAJPEAVSettingsUI@@PEAVAppInfo@@PEAPEAV1@@Z @ 0x1802E1FB8
 * Callers:
 *     ?Initialize@SettingsUI@@IEAAJPEAVAppInfo@@PEAUIPopupWindow@@@Z @ 0x1802E0960 (-Initialize@SettingsUI@@IEAAJPEAVAppInfo@@PEAUIPopupWindow@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180110CB4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Release@CSafeElementProxy@@QEAAKXZ @ 0x18025729C (-Release@CSafeElementProxy@@QEAAKXZ.c)
 *     ??0SettingsController@@IEAA@XZ @ 0x1802E1AC4 (--0SettingsController@@IEAA@XZ.c)
 *     ?Initialize@SettingsController@@IEAAJPEAVSettingsUI@@PEAVAppInfo@@@Z @ 0x1802E2184 (-Initialize@SettingsController@@IEAAJPEAVSettingsUI@@PEAVAppInfo@@@Z.c)
 */

__int64 __fastcall SettingsController::Create(
        struct SettingsUI *a1,
        struct AppInfo *a2,
        struct SettingsController **a3)
{
  SettingsController *v6; // rax
  SettingsController *v7; // rax
  struct SettingsController *v8; // rbx
  int v9; // edi

  *a3 = 0LL;
  v6 = (SettingsController *)operator new(0x100uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 && (v7 = SettingsController::SettingsController(v6), (v8 = v7) != 0LL) )
  {
    v9 = SettingsController::Initialize(v7, a1, a2);
    if ( v9 >= 0 )
    {
      *a3 = v8;
    }
    else
    {
      CSafeElementProxy::Detach(v8);
      CSafeElementProxy::Release(v8);
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v9;
}
