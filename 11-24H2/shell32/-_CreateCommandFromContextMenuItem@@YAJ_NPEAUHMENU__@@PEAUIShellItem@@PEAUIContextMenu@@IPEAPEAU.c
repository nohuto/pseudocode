/*
 * XREFs of ?_CreateCommandFromContextMenuItem@@YAJ_NPEAUHMENU__@@PEAUIShellItem@@PEAUIContextMenu@@IPEAPEAUIItemCommand@Storage@Internal@Windows@@@Z @ 0x1804845BC
 * Callers:
 *     GetCommandsForItem @ 0x1804850C4 (GetCommandsForItem.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18001E084 (ResultFromKnownLastError.c)
 *     ?ContextMenu_GetCommandStringVerb@@YAJPEAUIContextMenu@@IPEAGH@Z @ 0x180038800 (-ContextMenu_GetCommandStringVerb@@YAJPEAUIContextMenu@@IPEAGH@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180116E30 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 *     ??$MakeAndInitialize@VCItemCommand@@UIItemCommand@Storage@Internal@Windows@@AEA_NAEAPEAUIShellItem@@AEAPEAUIContextMenu@@AEBIAEAY0FA@GAEAY0BAE@GAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@45@AEAI@Details@WRL@Microsoft@@YAJPEAPEAUIItemCommand@Storage@Internal@Windows@@AEA_NAEAPEAUIShellItem@@AEAPEAUIContextMenu@@AEBIAEAY0FA@GAEAY0BAE@GAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@56@AEAI@Z @ 0x180483204 (--$MakeAndInitialize@VCItemCommand@@UIItemCommand@Storage@Internal@Windows@@AEA_NAEAPEAUIShellIt.c)
 *     ?GetCommandGlyph@@YAJPEBGPEAPEAGPEAI@Z @ 0x180483EB4 (-GetCommandGlyph@@YAJPEBGPEAPEAGPEAI@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall _CreateCommandFromContextMenuItem(
        char a1,
        HMENU a2,
        struct IShellItem *a3,
        struct IContextMenu *a4,
        UINT item,
        struct Windows::Internal::Storage::IItemCommand **a6)
{
  struct Windows::Internal::Storage::IItemCommand **v8; // r14
  int Error; // ebx
  unsigned int v11; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v12[3]; // [rsp+54h] [rbp-ACh] BYREF
  int v13[2]; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int16 *v14; // [rsp+68h] [rbp-98h] BYREF
  __int64 v15; // [rsp+70h] [rbp-90h]
  __int64 v16; // [rsp+78h] [rbp-88h]
  tagMENUITEMINFOW mii; // [rsp+80h] [rbp-80h] BYREF
  WCHAR String[80]; // [rsp+D0h] [rbp-30h] BYREF
  WCHAR String2[264]; // [rsp+170h] [rbp+70h] BYREF
  int v20; // [rsp+3C0h] [rbp+2C0h] BYREF

  LOBYTE(v20) = a1;
  *(_QWORD *)v13 = a3;
  *(_QWORD *)&v12[1] = a4;
  v8 = a6;
  *a6 = 0LL;
  mii.cbSize = 80;
  memset_0(&mii.fMask, 0, 0x4CuLL);
  mii.fMask = 258;
  if ( GetMenuItemInfoW(a2, item, 1024, &mii) )
  {
    Error = 0;
  }
  else
  {
    Error = ResultFromKnownLastError();
    if ( Error < 0 )
      return (unsigned int)Error;
  }
  if ( !mii.fType && mii.wID <= 0x7FFF )
  {
    if ( GetMenuStringW(a2, item, String, 80, 0x400u) || (Error = ResultFromKnownLastError(), Error >= 0) )
    {
      SHStripMneumonicW(String);
      v12[0] = mii.wID - 1;
      Error = ContextMenu_GetCommandStringVerb(a4, mii.wID - 1, (char *)String2, 260);
      if ( Error >= 0 )
      {
        v14 = 0LL;
        v15 = 0LL;
        v16 = 0LL;
        v11 = 0;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v14);
        v15 = -1LL;
        v16 = -1LL;
        Error = GetCommandGlyph(String2, (char **)&v14, &v11);
        if ( Error >= 0 )
          Error = Microsoft::WRL::Details::MakeAndInitialize<CItemCommand,Windows::Internal::Storage::IItemCommand,bool &,IShellItem * &,IContextMenu * &,unsigned int const &,unsigned short (&)[80],unsigned short (&)[260],Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &,unsigned int &>(
                    v8,
                    (bool *)&v20,
                    (struct IShellItem **)v13,
                    (struct IContextMenu **)&v12[1],
                    v12,
                    String,
                    String2,
                    (const unsigned __int16 **)&v14,
                    &v11);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v14);
      }
    }
  }
  return (unsigned int)Error;
}
