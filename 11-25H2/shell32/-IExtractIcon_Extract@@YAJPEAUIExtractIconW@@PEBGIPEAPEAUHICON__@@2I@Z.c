/*
 * XREFs of ?IExtractIcon_Extract@@YAJPEAUIExtractIconW@@PEBGIPEAPEAUHICON__@@2I@Z @ 0x1801B0620
 * Callers:
 *     ?ExtractIconFromPidl@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@IPEAPEAUHICON__@@HH@Z @ 0x1801E4B1C (-ExtractIconFromPidl@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@IPEAPEAUHICON__@@HH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall IExtractIcon_Extract(
        struct IExtractIconW *a1,
        const unsigned __int16 *a2,
        __int64 a3,
        HICON *a4,
        HICON *a5,
        unsigned __int16 a6)
{
  struct IExtractIconWVtbl *lpVtbl; // rax
  unsigned int v8; // ebx
  HICON hIcon; // [rsp+40h] [rbp-28h] BYREF

  lpVtbl = a1->lpVtbl;
  hIcon = 0LL;
  v8 = ((__int64 (__fastcall *)(struct IExtractIconW *, const unsigned __int16 *, __int64, HICON *, HICON *, unsigned int))lpVtbl[2].GetIconLocation)(
         a1,
         a2,
         a3,
         a4,
         &hIcon,
         a6 | 0x100000u);
  if ( !v8 )
  {
    DestroyIcon(hIcon);
    if ( a4 )
    {
      if ( !*a4 )
        return (unsigned int)-2147467259;
    }
  }
  return v8;
}
