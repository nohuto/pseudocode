/*
 * XREFs of ?StgMoveElementTo@@YAJPEAUIShellFolder@@PEAUIStorage@@PEBG12K@Z @ 0x1805DCDC0
 * Callers:
 *     ?MoveElementTo@CSFStorage@@UEAAJPEBGPEAUIStorage@@0K@Z @ 0x1805DC940 (-MoveElementTo@CSFStorage@@UEAAJPEBGPEAUIStorage@@0K@Z.c)
 * Callees:
 *     ?ParseDisplayNameChild@@YAJPEAUIShellFolder@@PEAUHWND__@@PEAUIBindCtx@@PEBGPEAKPEAPEAU_ITEMID_CHILD@@4@Z @ 0x1801891A4 (-ParseDisplayNameChild@@YAJPEAUIShellFolder@@PEAUHWND__@@PEAUIBindCtx@@PEBGPEAKPEAPEAU_ITEMID_CH.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall StgMoveElementTo(
        struct IShellFolder *a1,
        struct IStorage *a2,
        const unsigned __int16 *a3,
        struct IStorage *a4,
        const unsigned __int16 *a5,
        unsigned int a6)
{
  int v11; // ebx
  struct IShellFolderVtbl *lpVtbl; // rax
  struct IStorageVtbl *v13; // rax
  __int64 v14; // rcx
  struct IShellFolderVtbl *v15; // rax
  struct IStorageVtbl *v16; // rax
  unsigned int *v17; // [rsp+20h] [rbp-A9h]
  LPITEMIDLIST pidl; // [rsp+40h] [rbp-89h] BYREF
  __int64 v19; // [rsp+48h] [rbp-81h] BYREF
  __int64 v20; // [rsp+50h] [rbp-79h] BYREF
  __int64 v21; // [rsp+58h] [rbp-71h] BYREF
  __int64 v22; // [rsp+60h] [rbp-69h] BYREF
  LPVOID pv[10]; // [rsp+70h] [rbp-59h] BYREF

  if ( a6 >= 2 )
    return 2147942487LL;
  pidl = 0LL;
  v11 = ParseDisplayNameChild(a1, 0LL, 0LL, a3, v17, (struct _ITEMID_CHILD **)&pidl);
  if ( v11 >= 0 )
  {
    lpVtbl = a1->lpVtbl;
    v22 = 0LL;
    if ( ((int (__fastcall *)(struct IShellFolder *, LPITEMIDLIST, _QWORD, GUID *, __int64 *))lpVtbl->BindToObject)(
           a1,
           pidl,
           0LL,
           &GUID_0000000c_0000_0000_c000_000000000046,
           &v22) < 0 )
    {
      v15 = a1->lpVtbl;
      v21 = 0LL;
      v11 = ((__int64 (__fastcall *)(struct IShellFolder *, LPITEMIDLIST, _QWORD, GUID *, __int64 *))v15->BindToObject)(
              a1,
              pidl,
              0LL,
              &GUID_0000000b_0000_0000_c000_000000000046,
              &v21);
      if ( v11 < 0 )
      {
LABEL_25:
        ILFree(pidl);
        return (unsigned int)v11;
      }
      v16 = a4->lpVtbl;
      v19 = 0LL;
      v11 = ((__int64 (__fastcall *)(struct IStorage *, const unsigned __int16 *, __int64, _QWORD, _DWORD, __int64 *))v16->CreateStorage)(
              a4,
              a5,
              4114LL,
              0LL,
              0,
              &v19);
      if ( v11 >= 0 )
      {
        v20 = 0LL;
        if ( (*(unsigned int (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, __int64 *))(*(_QWORD *)v21 + 88LL))(
               v21,
               0LL,
               0LL,
               0LL,
               &v20) )
        {
          goto LABEL_21;
        }
        memset_0(pv, 0, sizeof(pv));
        do
        {
          if ( (*(unsigned int (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)v20 + 24LL))(v20, 1LL, pv) )
            break;
          v11 = (*(__int64 (__fastcall **)(__int64, LPVOID, __int64, LPVOID, unsigned int))(*(_QWORD *)v21 + 64LL))(
                  v21,
                  pv[0],
                  v19,
                  pv[0],
                  a6);
          if ( v11 >= 0 )
            v11 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v19 + 72LL))(v19, 0LL);
          CoTaskMemFree(pv[0]);
        }
        while ( v11 >= 0 );
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
        if ( v11 >= 0 )
LABEL_21:
          v11 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v19 + 72LL))(v19, 0LL);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
      }
      v14 = v21;
    }
    else
    {
      v13 = a4->lpVtbl;
      v19 = 0LL;
      v11 = ((__int64 (__fastcall *)(struct IStorage *, const unsigned __int16 *, __int64, _QWORD, _DWORD, __int64 *))v13->CreateStream)(
              a4,
              a5,
              4113LL,
              0LL,
              0,
              &v19);
      if ( v11 >= 0 )
      {
        v20 = -1LL;
        v11 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD, _QWORD))(*(_QWORD *)v22 + 56LL))(
                v22,
                v19,
                -1LL,
                0LL,
                0LL);
        if ( v11 >= 0 )
        {
          v11 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v19 + 64LL))(v19, 0LL);
          if ( v11 >= 0 && !a6 )
            v11 = ((__int64 (__fastcall *)(struct IStorage *, const unsigned __int16 *))a2->lpVtbl->DestroyElement)(
                    a2,
                    a3);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
      }
      v14 = v22;
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
    goto LABEL_25;
  }
  return (unsigned int)v11;
}
