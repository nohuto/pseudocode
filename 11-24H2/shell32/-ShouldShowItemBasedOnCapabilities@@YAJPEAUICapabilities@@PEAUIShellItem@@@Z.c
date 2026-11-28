/*
 * XREFs of ?ShouldShowItemBasedOnCapabilities@@YAJPEAUICapabilities@@PEAUIShellItem@@@Z @ 0x18044C3CC
 * Callers:
 *     ?GetScopeAndSubQueries@CPublishedItemsFolder@@UEAAJW4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEAPEAUIScope@@PEAPEAUIShellItemArray@@@Z @ 0x18044AFC0 (-GetScopeAndSubQueries@CPublishedItemsFolder@@UEAAJW4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEAPE.c)
 *     ?ShouldShowBasedOnCapabilities@@YAJPEAUICapabilities@@PEAUIPublishedItemDescription@@@Z @ 0x18044C33C (-ShouldShowBasedOnCapabilities@@YAJPEAUICapabilities@@PEAUIPublishedItemDescription@@@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18001E084 (ResultFromKnownLastError.c)
 *     __ @ 0x1800C5E10 (__.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall ShouldShowItemBasedOnCapabilities(struct ICapabilities *a1, struct IShellItem *a2)
{
  signed int Error; // ebx
  struct IShellItemVtbl *lpVtbl; // rax
  int v5; // r8d
  GUID **i; // r9
  __int64 v7; // rsi
  int v8; // r8d
  __int64 v9; // r9
  void *v10; // rax
  void *v11; // rdi
  DWORD cbSid; // [rsp+30h] [rbp-48h] BYREF
  __int64 v14; // [rsp+38h] [rbp-40h] BYREF
  __int128 v15; // [rsp+40h] [rbp-38h] BYREF

  Error = 0;
  if ( a1 )
  {
    lpVtbl = a2->lpVtbl;
    v14 = 0LL;
    if ( ((int (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, __int64 *))lpVtbl->BindToHandler)(
           a2,
           0LL,
           &BHID_SFObject,
           &GUID_86187c37_e662_4d1e_a122_7478676d7e6e,
           &v14) < 0 )
    {
      return 1;
    }
    else
    {
      v15 = 0LL;
      Error = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v14 + 56LL))(v14, &v15);
      if ( Error >= 0 )
      {
        v5 = 0;
        for ( i = &off_180741AD8; ; i = (GUID **)(v9 + 16) )
        {
          v7 = v5;
          if ( (unsigned __int64)v5 >= 4 )
            break;
          if ( _(&v15, *i) )
          {
            cbSid = 68;
            v10 = CoTaskMemAlloc(0x44uLL);
            v11 = v10;
            if ( v10 )
            {
              if ( CreateWellKnownSid(*((WELL_KNOWN_SID_TYPE *)&unk_180741AD4 + 4 * v7), 0LL, v10, &cbSid)
                || (Error = ResultFromKnownLastError(), Error >= 0) )
              {
                Error = (*(__int64 (__fastcall **)(struct ICapabilities *, void *))(*(_QWORD *)a1 + 24LL))(a1, v11);
              }
              CoTaskMemFree(v11);
            }
            else
            {
              Error = -2147024882;
            }
            break;
          }
          v5 = v8 + 1;
        }
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
    }
  }
  return (unsigned int)Error;
}
