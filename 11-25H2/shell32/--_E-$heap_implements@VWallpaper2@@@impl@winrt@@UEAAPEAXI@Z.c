/*
 * XREFs of ??_E?$heap_implements@VWallpaper2@@@impl@winrt@@UEAAPEAXI@Z @ 0x1801C2C50
 * Callers:
 *     <none>
 * Callees:
 *     ??1Wallpaper2@@UEAA@XZ @ 0x18022BF30 (--1Wallpaper2@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

Wallpaper2 *__fastcall winrt::impl::heap_implements<Wallpaper2>::`vector deleting destructor'(Wallpaper2 *a1, char a2)
{
  Wallpaper2::~Wallpaper2(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1, (const struct std::nothrow_t *)0x38);
  return a1;
}
