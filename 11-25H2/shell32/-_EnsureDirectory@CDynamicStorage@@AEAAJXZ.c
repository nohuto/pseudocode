/*
 * XREFs of ?_EnsureDirectory@CDynamicStorage@@AEAAJXZ @ 0x1803F81A0
 * Callers:
 *     ?CreateStream@CDynamicStorage@@UEAAJPEBGKKKPEAPEAUIStream@@@Z @ 0x1803F7570 (-CreateStream@CDynamicStorage@@UEAAJPEBGKKKPEAPEAUIStream@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18000DE1C (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDynamicStorage::_EnsureDirectory(void **this)
{
  HRESULT UniqueName; // ebx
  void **ppv; // rdi
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-288h] BYREF
  _QWORD v6[10]; // [rsp+40h] [rbp-278h] BYREF
  WCHAR pszPath[264]; // [rsp+90h] [rbp-228h] BYREF

  UniqueName = 0;
  ppv = this + 5;
  if ( !this[5] )
  {
    UniqueName = -2147467259;
    if ( GetTempPathW(0x104u, pszPath) )
    {
      ppidl = 0LL;
      UniqueName = SHILCreateFromPath(pszPath, &ppidl, 0LL);
      if ( UniqueName >= 0 )
      {
        UniqueName = SHBindToObject(0LL, ppidl, 0LL, &GUID_0000000b_0000_0000_c000_000000000046, this + 6);
        if ( UniqueName >= 0 )
        {
          UniqueName = StgMakeUniqueName(
                         (IStorage *)this[6],
                         L"dynastg",
                         2u,
                         &GUID_0000000b_0000_0000_c000_000000000046,
                         ppv);
          if ( UniqueName < 0
            || (memset_0(v6, 0, sizeof(v6)),
                UniqueName = (*(__int64 (__fastcall **)(void *, _QWORD *, _QWORD))(*(_QWORD *)*ppv + 136LL))(
                               *ppv,
                               v6,
                               0LL),
                UniqueName < 0) )
          {
            SafeRelease<IViewSettings>((__int64 *)this + 6);
            SafeRelease<IViewSettings>((__int64 *)ppv);
          }
          else
          {
            this[7] = (void *)v6[0];
          }
        }
        ILFree(ppidl);
      }
    }
  }
  return (unsigned int)UniqueName;
}
