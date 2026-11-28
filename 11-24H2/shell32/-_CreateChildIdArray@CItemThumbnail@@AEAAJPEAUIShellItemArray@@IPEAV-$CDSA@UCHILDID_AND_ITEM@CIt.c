/*
 * XREFs of ?_CreateChildIdArray@CItemThumbnail@@AEAAJPEAUIShellItemArray@@IPEAV?$CDSA@UCHILDID_AND_ITEM@CItemThumbnail@@@@PEAPEAUIShellFolder@@@Z @ 0x180150BD8
 * Callers:
 *     ?SetItems@CItemThumbnail@@UEAAJPEAUIShellItemArray@@W4ITSIF@@@Z @ 0x1801509C0 (-SetItems@CItemThumbnail@@UEAAJPEAUIShellItemArray@@W4ITSIF@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x1800142B4 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     DSA_InsertItem @ 0x180037438 (DSA_InsertItem.c)
 *     DSA_Create @ 0x180037588 (DSA_Create.c)
 *     ?GetCachedItemFromShellItem@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180150EAC (-GetCachedItemFromShellItem@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?CChildId_CreateInstanceEx@@YAJPEAPEAU_ITEMID_CHILD@@HPEAPEAUIChildId@@@Z @ 0x180150F90 (-CChildId_CreateInstanceEx@@YAJPEAPEAU_ITEMID_CHILD@@HPEAPEAUIChildId@@@Z.c)
 *     ?Release@CChildId@@UEAAKXZ @ 0x180151030 (-Release@CChildId@@UEAAKXZ.c)
 *     ?DestroyCallback@?$CDSA_Base@UCHILDID_AND_ITEM@CItemThumbnail@@@@QEAAXP6AHPEAUCHILDID_AND_ITEM@CItemThumbnail@@PEAX@Z1@Z @ 0x1802310B8 (-DestroyCallback@-$CDSA_Base@UCHILDID_AND_ITEM@CItemThumbnail@@@@QEAAXP6AHPEAUCHILDID_AND_ITEM@C.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CItemThumbnail::_CreateChildIdArray(__int64 a1, __int64 a2, unsigned int a3, HDSA *a4, __int64 *a5)
{
  int v8; // ebx
  int v9; // edx
  HDSA v10; // rax
  unsigned int i; // edi
  const struct _GUID *v12; // rdx
  void (*v13)(void); // rax
  __int64 v15; // [rsp+30h] [rbp-50h] BYREF
  CChildId *v16; // [rsp+38h] [rbp-48h] BYREF
  LPITEMIDLIST pidl; // [rsp+40h] [rbp-40h] BYREF
  CChildId *pitem; // [rsp+48h] [rbp-38h] BYREF
  void *v19; // [rsp+50h] [rbp-30h]
  unsigned int v20; // [rsp+58h] [rbp-28h] BYREF
  struct IUnknown *v21; // [rsp+60h] [rbp-20h] BYREF
  __int64 v22; // [rsp+68h] [rbp-18h] BYREF
  void *v23; // [rsp+70h] [rbp-10h] BYREF

  *a5 = 0LL;
  v20 = 0;
  v8 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a2 + 56LL))(a2, &v20);
  if ( v8 >= 0 )
  {
    v9 = v20;
    if ( v20 >= a3 )
    {
      v9 = a3;
      v20 = a3;
    }
    if ( v9 )
    {
      v10 = DSA_Create(16, v9);
      *a4 = v10;
      if ( v10 )
      {
        v8 = 0;
        for ( i = 0; i < v20; ++i )
        {
          v22 = 0LL;
          v23 = 0LL;
          pidl = 0LL;
          v21 = 0LL;
          v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, struct IUnknown **))(*(_QWORD *)a2 + 64LL))(a2, i, &v21);
          if ( v8 >= 0 )
          {
            pidl = 0LL;
            v22 = 0LL;
            v16 = 0LL;
            v8 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, CChildId **))v21->lpVtbl->QueryInterface)(
                   v21,
                   &GUID_b3a4b685_b685_4805_99d9_5dead2873236,
                   &v16);
            if ( v8 >= 0 )
            {
              v15 = 0LL;
              v8 = (*(__int64 (__fastcall **)(CChildId *, _QWORD, __int64 *, LPITEMIDLIST *))(*(_QWORD *)v16 + 32LL))(
                     v16,
                     0LL,
                     &v15,
                     &pidl);
              if ( v8 >= 0 )
              {
                v8 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v15)(
                       v15,
                       &GUID_000214e6_0000_0000_c000_000000000046,
                       &v22);
                if ( v8 < 0 )
                {
                  ILFree(pidl);
                  pidl = 0LL;
                }
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
              }
              (*(void (__fastcall **)(CChildId *))(*(_QWORD *)v16 + 16LL))(v16);
            }
            if ( v8 >= 0 )
              GetCachedItemFromShellItem(v21, v12, &v23);
          }
          if ( v21 )
            ((void (__fastcall *)(struct IUnknown *))v21->lpVtbl->Release)(v21);
          if ( v8 >= 0 )
          {
            v16 = 0LL;
            v8 = CChildId_CreateInstanceEx((struct _ITEMID_CHILD **)&pidl, (int)v12, &v16);
            if ( v8 >= 0 )
            {
              pitem = v16;
              v19 = v23;
              if ( DSA_InsertItem(*a4, 0x7FFFFFFF, &pitem) == -1 )
              {
                v8 = -2147024882;
              }
              else
              {
                v8 = 0;
                (*(void (__fastcall **)(CChildId *))(*(_QWORD *)pitem + 8LL))(pitem);
                if ( v19 )
                  (*(void (__fastcall **)(void *))(*(_QWORD *)v19 + 8LL))(v19);
                if ( !*a5 )
                  v8 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v22)(
                         v22,
                         &GUID_000214e6_0000_0000_c000_000000000046,
                         a5);
              }
              v13 = *(void (**)(void))(*(_QWORD *)v16 + 16LL);
              if ( (char *)v13 == (char *)CChildId::Release )
                CChildId::Release(v16);
              else
                v13();
            }
            ILFree(pidl);
          }
          if ( v23 )
            (*(void (__fastcall **)(void *))(*(_QWORD *)v23 + 16LL))(v23);
          if ( v22 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
          if ( v8 < 0 )
          {
            SafeRelease<IViewSettings>(a5);
            CDSA_Base<CItemThumbnail::CHILDID_AND_ITEM>::DestroyCallback(a4);
            return (unsigned int)v8;
          }
        }
      }
      else
      {
        return (unsigned int)-2147024882;
      }
    }
    else
    {
      return (unsigned int)-2147467259;
    }
  }
  return (unsigned int)v8;
}
