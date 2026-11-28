/*
 * XREFs of ?_Reset@CTravelEntry@@IEAAXXZ @ 0x18012AB3C
 * Callers:
 *     ?Update@CTravelEntry@@QEAAJPEAUIUnknown@@HH@Z @ 0x18012A234 (-Update@CTravelEntry@@QEAAJPEAUIUnknown@@HH@Z.c)
 *     ?UpdateExternal@CTravelEntry@@QEAAJPEAUIUnknown@@0@Z @ 0x18043B290 (-UpdateExternal@CTravelEntry@@QEAAJPEAUIUnknown@@0@Z.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18000DE1C (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall CTravelEntry::_Reset(CTravelEntry *this)
{
  ITEMIDLIST *v2; // rcx
  void *v3; // rcx
  void *v4; // rcx
  void *v5; // rcx
  void *v6; // rcx

  v2 = (ITEMIDLIST *)_InterlockedExchange64((volatile __int64 *)this + 7, 0LL);
  if ( v2 )
    ILFree(v2);
  v3 = (void *)*((_QWORD *)this + 5);
  if ( v3 )
  {
    operator delete(v3, (const struct std::nothrow_t *)0x10);
    *((_QWORD *)this + 5) = 0LL;
  }
  v4 = (void *)*((_QWORD *)this + 8);
  if ( v4 )
  {
    GlobalFree(v4);
    *((_QWORD *)this + 8) = 0LL;
  }
  SafeRelease<IViewSettings>((__int64 *)this + 12);
  SafeRelease<IViewSettings>((__int64 *)this + 13);
  v5 = (void *)*((_QWORD *)this + 10);
  *((_DWORD *)this + 18) = 0;
  *((_DWORD *)this + 9) = 0;
  *((_DWORD *)this + 19) = 0;
  if ( v5 )
  {
    LocalFree(v5);
    *((_QWORD *)this + 10) = 0LL;
  }
  v6 = (void *)*((_QWORD *)this + 11);
  if ( v6 )
  {
    LocalFree(v6);
    *((_QWORD *)this + 11) = 0LL;
  }
}
