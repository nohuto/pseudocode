/*
 * XREFs of ?SHOLEMerge@@YAJAEBU_GUID@@PEAUIReconcileInitiator@@PEAPEAUIShellItem@@_KKPEAUHWND__@@4PEAJ@Z @ 0x1805506A8
 * Callers:
 *     ?OnResolve@CConflictResolutionDlg@@MEAA_JXZ @ 0x180381090 (-OnResolve@CConflictResolutionDlg@@MEAA_JXZ.c)
 * Callees:
 *     ?_CreateMonikers@@YAJPEAPEAUIShellItem@@_KPEAPEAPEAUIMoniker@@@Z @ 0x1805508A8 (-_CreateMonikers@@YAJPEAPEAUIShellItem@@_KPEAPEAPEAUIMoniker@@@Z.c)
 *     ?_FreeMonikers@@YAXPEAPEAUIMoniker@@_K@Z @ 0x18055099C (-_FreeMonikers@@YAXPEAPEAUIMoniker@@_K@Z.c)
 *     ?_FreeStorageInterface@@YAXPEAU_storageinterface@@@Z @ 0x1805509FC (-_FreeStorageInterface@@YAXPEAU_storageinterface@@@Z.c)
 *     ?_LoadStorage@@YAJPEAU_storageinterface@@PEAUIShellItem@@@Z @ 0x180550B38 (-_LoadStorage@@YAJPEAU_storageinterface@@PEAUIShellItem@@@Z.c)
 *     ?_SaveStorage@@YAJPEAU_storageinterface@@@Z @ 0x180550CDC (-_SaveStorage@@YAJPEAU_storageinterface@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SHOLEMerge(
        const struct _GUID *a1,
        struct IReconcileInitiator *a2,
        struct IShellItem **a3,
        unsigned __int64 a4,
        unsigned int a5,
        HWND a6,
        HWND a7,
        int *a8)
{
  HRESULT Storage; // ebx
  __int64 (__fastcall ***v12)(LPVOID, GUID *, __int128 *); // rdi
  unsigned __int64 v13; // rdi
  int *v14; // rsi
  struct IMoniker **v15; // r14
  int v16; // eax
  __int128 v18; // [rsp+68h] [rbp-9h] BYREF
  __int128 v19; // [rsp+78h] [rbp+7h] BYREF
  __int128 v20; // [rsp+88h] [rbp+17h] BYREF
  LPVOID ppv; // [rsp+D0h] [rbp+5Fh] BYREF

  Storage = -2147024809;
  if ( a4 >= 2 )
  {
    ppv = 0LL;
    Storage = CoCreateInstance(a1, 0LL, 5u, &GUID_99180162_da16_101a_935c_444553540000, &ppv);
    if ( Storage >= 0 )
    {
      v12 = (__int64 (__fastcall ***)(LPVOID, GUID *, __int128 *))ppv;
      v18 = 0LL;
      v19 = 0LL;
      v20 = 0LL;
      Storage = (**(__int64 (__fastcall ***)(LPVOID, GUID *, __int128 *))ppv)(
                  ppv,
                  &GUID_0000010b_0000_0000_c000_000000000046,
                  &v18);
      if ( Storage < 0 )
      {
        Storage = (**v12)(v12, &GUID_0000010a_0000_0000_c000_000000000046, &v19);
        if ( Storage < 0 )
          Storage = (**v12)(v12, &GUID_00000109_0000_0000_c000_000000000046, &v20);
      }
      if ( Storage >= 0 )
      {
        Storage = _LoadStorage((struct _storageinterface *)&v18, *a3);
        if ( Storage >= 0 )
        {
          a7 = 0LL;
          v13 = a4 - 1;
          Storage = _CreateMonikers(a3 + 1, a4 - 1, (struct IMoniker ***)&a7);
          if ( Storage >= 0 )
          {
            v14 = a8;
            v15 = (struct IMoniker **)a7;
            v16 = (*(__int64 (__fastcall **)(LPVOID, struct IReconcileInitiator *, __int64, HWND, _QWORD, _DWORD, HWND, int *, _QWORD, _QWORD))(*(_QWORD *)ppv + 24LL))(
                    ppv,
                    a2,
                    13LL,
                    a6,
                    0LL,
                    v13,
                    a7,
                    a8,
                    0LL,
                    0LL);
            Storage = v16;
            if ( v16 >= 0 )
            {
              if ( v16 )
              {
                if ( v16 == 1 && (_QWORD)v19 )
                  (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v19 + 72LL))(v19);
              }
              else if ( *v14 < 0 )
              {
                Storage = _SaveStorage((struct _storageinterface *)&v18);
              }
            }
            _FreeMonikers(v15, v13);
          }
        }
        _FreeStorageInterface((struct _storageinterface *)&v18);
      }
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
  return (unsigned int)Storage;
}
