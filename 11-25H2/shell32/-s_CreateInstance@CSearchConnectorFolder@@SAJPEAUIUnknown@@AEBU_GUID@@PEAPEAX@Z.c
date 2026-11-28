/*
 * XREFs of ?s_CreateInstance@CSearchConnectorFolder@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18052DF20
 * Callers:
 *     CSearchConnectorFolder_CreateInstance @ 0x18052E110 (CSearchConnectorFolder_CreateInstance.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18006D5D0 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CSearchConnectorFolder::s_CreateInstance(struct IUnknown *a1, const struct _GUID *a2, void **a3)
{
  char *v6; // rax
  char *v7; // rbx
  struct IUnknown *v8; // rcx
  HRESULT Instance; // edi
  __int64 (__fastcall ***v10)(_QWORD, GUID *, char **); // rcx
  char *v12; // [rsp+30h] [rbp-28h] BYREF

  *a3 = 0LL;
  v6 = (char *)operator new(0x40uLL);
  v12 = v6;
  v7 = v6;
  if ( v6 )
  {
    v8 = (struct IUnknown *)(v6 + 8);
    *((_DWORD *)v6 + 4) = 1;
    *((_QWORD *)v6 + 1) = &CAggregatedUnknown::CUnkInner::`vftable';
    if ( a1 )
      v8 = a1;
    *((_QWORD *)v6 + 6) = 0LL;
    *((_QWORD *)v6 + 7) = 0LL;
    *(_QWORD *)v6 = &CSearchConnectorFolder::`vftable'{for `CAggregatedUnknown'};
    *((_QWORD *)v6 + 4) = &CSearchConnectorFolder::`vftable'{for `IPersistFolder3'};
    *((_QWORD *)v6 + 5) = &CSearchConnectorFolder::`vftable'{for `ISearchBoxSettings'};
    *((_QWORD *)v6 + 3) = v8;
    Instance = CoCreateInstance(
                 &CLSID_LibraryFolder,
                 (LPUNKNOWN)((unsigned __int64)(v6 + 32) & ((unsigned __int128)-(__int128)(unsigned __int64)v6 >> 64)),
                 1u,
                 &GUID_00000000_0000_0000_c000_000000000046,
                 (LPVOID *)v6 + 6);
    if ( Instance >= 0 )
    {
      v10 = (__int64 (__fastcall ***)(_QWORD, GUID *, char **))*((_QWORD *)v7 + 3);
      v12 = 0LL;
      Instance = (**v10)(v10, &GUID_09bec583_5e66_4457_a5f3_98302db60e12, &v12);
      if ( Instance >= 0 )
      {
        Instance = (*(__int64 (__fastcall **)(char *, __int64))(*(_QWORD *)v12 + 24LL))(v12, 1LL);
        if ( Instance >= 0 )
          Instance = (***((__int64 (__fastcall ****)(_QWORD, const struct _GUID *, void **))v7 + 3))(
                       *((_QWORD *)v7 + 3),
                       a2,
                       a3);
        (*(void (__fastcall **)(char *))(*(_QWORD *)v12 + 16LL))(v12);
      }
    }
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)v7 + 3) + 16LL))(*((_QWORD *)v7 + 3));
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)Instance;
}
