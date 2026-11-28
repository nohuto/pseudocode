/*
 * XREFs of ?_AddHandlersToDCA@CDefFolderMenu@@AEAAXAEAV?$CDSA@I@@H@Z @ 0x18008CD94
 * Callers:
 *     ?QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x18008E150 (-QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 * Callees:
 *     ?_AddItemsFromKey@@YAXPEAU_DCA@@PEAUHKEY__@@PEBG2W4DCAADDFLAGS@@QEAHQEBQEBGI0@Z @ 0x18002C430 (-_AddItemsFromKey@@YAXPEAU_DCA@@PEAUHKEY__@@PEBG2W4DCAADDFLAGS@@QEAHQEBQEBGI0@Z.c)
 *     ?DCA_InsertItem@@YAHPEAU_DCA@@HAEBU_GUID@@@Z @ 0x18002C8B8 (-DCA_InsertItem@@YAHPEAU_DCA@@HAEBU_GUID@@@Z.c)
 *     DSA_InsertItem @ 0x180037438 (DSA_InsertItem.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18008C944 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     DSA_DeleteAllItems @ 0x1800906A4 (DSA_DeleteAllItems.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _lambda_3ce0d26cd805e38050ce8698a9e8b7d0_::_lambda_3ce0d26cd805e38050ce8698a9e8b7d0_ @ 0x18026922C (_lambda_3ce0d26cd805e38050ce8698a9e8b7d0_--_lambda_3ce0d26cd805e38050ce8698a9e8b7d0_.c)
 *     _lambda_152b06ddbfe310b5272989cf134f6226_::operator() @ 0x180269CA0 (_lambda_152b06ddbfe310b5272989cf134f6226_--operator().c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID54113335@@@details@wil@@QEAA_NXZ @ 0x180272630 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ID54113335@@@details@wil@@QEAA_NX.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CDefFolderMenu::_AddHandlersToDCA(unsigned __int64 a1, HDSA *a2, int a3)
{
  struct _DSA *v6; // rcx
  IUnknown *v7; // rcx
  void *v8; // rcx
  unsigned int v9; // r14d
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // rdx
  int *v13; // rcx
  int v14; // ebx
  int v15; // ecx
  __int64 v16; // rbx
  char v17; // bl
  __int64 i; // rdx
  unsigned int v19; // edx
  __int64 v20; // rax
  struct _DSA *v21; // rcx
  unsigned int v22; // r9d
  unsigned int v23; // r8d
  int *v24; // r10
  int v25; // ebx
  int v26; // edx
  char v27; // cl
  int v28; // ecx
  __int64 v29; // rbx
  char v30; // [rsp+50h] [rbp-29h] BYREF
  unsigned int v31; // [rsp+70h] [rbp-9h] BYREF
  HLOCAL hMem; // [rsp+78h] [rbp-1h] BYREF
  void *ppvOut; // [rsp+80h] [rbp+7h] BYREF
  int pitem; // [rsp+88h] [rbp+Fh] BYREF
  __int64 v35; // [rsp+90h] [rbp+17h] BYREF

  pitem = 0;
  if ( a3 )
  {
    DCA_InsertItem(*(struct _DCA **)(a1 + 208), 0x7FFFFFFF, &CLSID_ShellFileDefExt);
    v6 = *a2;
    pitem = -1;
    DSA_InsertItem(v6, 0x7FFFFFFF, &pitem);
  }
  if ( (*(_BYTE *)(a1 + 1356) & 0x10) == 0 )
  {
    v7 = *(IUnknown **)(a1 + 8);
    ppvOut = 0LL;
    if ( IUnknown_QueryService(
           v7,
           &GUID_76876e96_d981_4546_94f8_15d00ab4ce3c,
           &GUID_8515cb42_67d0_433b_b85a_fd1b3f246aec,
           &ppvOut) >= 0 )
    {
      (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppvOut + 24LL))(
        ppvOut,
        (a1 + 88) & ((unsigned __int128)-(__int128)a1 >> 64));
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
    }
    LOBYTE(v8) = (*(_DWORD *)(a1 + 1356) & 0x200) == 0;
    if ( ((unsigned __int8)v8 & ((*(_DWORD *)(a1 + 1304) & 0x800) == 0)) != 0 )
      goto LABEL_33;
    if ( !*(_QWORD *)(a1 + 1376) )
      goto LABEL_33;
    v9 = *(_DWORD *)(a1 + 1376);
    hMem = 0LL;
    v35 = 0LL;
    if ( !is_mul_ok(v9, 4uLL) || (int)CTLocalAllocPolicy::Alloc(v8, 64, 4LL * v9, &hMem) < 0 )
      goto LABEL_33;
    v31 = 0;
    if ( *(_DWORD *)(a1 + 264) )
    {
      v12 = 0LL;
      LODWORD(v11) = 0;
      do
      {
        v13 = *(int **)(a1 + 208);
        v14 = *v13;
        if ( (*(_DWORD *)(a1 + 1304) & 0x40) == 0 )
          v12 = (unsigned int)v11;
        _AddItemsFromKey(
          v13,
          *(HKEY *)(a1 + 8 * v12 + 272),
          L"shellex\\ContextMenuHandlers",
          0LL,
          (*(_DWORD *)(a1 + 1304) & 0x40) != 0,
          (int *)hMem,
          *(unsigned __int16 ***)(a1 + 1368),
          v9,
          *(struct _DCA **)(a1 + 216));
        v15 = **(_DWORD **)(a1 + 208) - v14;
        if ( v15 > 0 )
        {
          v16 = (unsigned int)v15;
          do
          {
            DSA_InsertItem(*a2, 0x7FFFFFFF, &v31);
            --v16;
          }
          while ( v16 );
        }
        v12 = v31 + 1;
        v11 = (unsigned int)v12;
        ++v31;
      }
      while ( (unsigned int)v12 < *(_DWORD *)(a1 + 264) );
    }
    v17 = 1;
    if ( (*(_DWORD *)(a1 + 1304) & 0x800) != 0 )
    {
      v31 = 0;
      for ( i = 0LL; ; v31 = i )
      {
        if ( (unsigned int)i >= v9 )
          goto LABEL_32;
        if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID54113335>::__private_IsEnabled(
                                 &`wil::Feature<__WilFeatureTraits_Feature_ID54113335>::GetImpl'::`2'::impl,
                                 i,
                                 v10,
                                 v11) )
          goto LABEL_25;
        v19 = v31;
        if ( !*((_DWORD *)hMem + v31) )
        {
          LODWORD(v35) = 0;
          if ( *(_DWORD *)(a1 + 264) )
            break;
        }
LABEL_26:
        if ( !*((_DWORD *)hMem + v19) )
        {
          v17 = 0;
          DSA_DeleteAllItems(*(HDSA *)(a1 + 208));
          DSA_DeleteAllItems(*(HDSA *)(a1 + 216));
          if ( *a2 )
            DSA_DeleteAllItems(*a2);
          if ( a3 )
          {
            DCA_InsertItem(*(struct _DCA **)(a1 + 208), 0x7FFFFFFF, &CLSID_ShellFileDefExt);
            v21 = *a2;
            pitem = -1;
            DSA_InsertItem(v21, 0x7FFFFFFF, &pitem);
          }
          goto LABEL_32;
        }
        i = v19 + 1;
      }
      do
      {
        v20 = lambda_3ce0d26cd805e38050ce8698a9e8b7d0_::_lambda_3ce0d26cd805e38050ce8698a9e8b7d0_(
                (unsigned int)&v30,
                a1,
                (unsigned int)&v35,
                (unsigned int)&v31,
                (__int64)&hMem);
        lambda_152b06ddbfe310b5272989cf134f6226_::operator()(v20);
        LODWORD(v35) = v35 + 1;
      }
      while ( (unsigned int)v35 < *(_DWORD *)(a1 + 264) );
LABEL_25:
      v19 = v31;
      goto LABEL_26;
    }
LABEL_32:
    LocalFree(hMem);
    if ( !v17 )
    {
LABEL_33:
      v22 = 0;
      for ( LODWORD(v35) = 0; v22 < *(_DWORD *)(a1 + 264); LODWORD(v35) = v22 )
      {
        v23 = *(_DWORD *)(a1 + 1356);
        v24 = *(int **)(a1 + 208);
        v25 = *v24;
        v26 = (v23 >> 6) & 1 | 4;
        if ( (v23 & 0x800) == 0 )
          v26 = (*(_DWORD *)(a1 + 1356) >> 6) & 1;
        v27 = v26 | 8;
        if ( (v23 & 0x1000) == 0 )
          v27 = v26;
        if ( (v23 & 0x2000) != 0 )
          v27 |= 0x10u;
        _AddItemsFromKey(
          v24,
          *(HKEY *)(a1 + 8LL * v22 + 272),
          L"shellex\\ContextMenuHandlers",
          0LL,
          v27,
          0LL,
          0LL,
          0,
          *(struct _DCA **)(a1 + 216));
        v28 = **(_DWORD **)(a1 + 208) - v25;
        if ( v28 > 0 )
        {
          v29 = (unsigned int)v28;
          do
          {
            DSA_InsertItem(*a2, 0x7FFFFFFF, &v35);
            --v29;
          }
          while ( v29 );
        }
        v22 = v35 + 1;
      }
    }
  }
}
