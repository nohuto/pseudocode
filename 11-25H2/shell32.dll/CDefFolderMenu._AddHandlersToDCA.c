/*
 * XREFs of ?_AddHandlersToDCA@CDefFolderMenu@@AEAAXAEAV?$CDSA@I@@H@Z
 * Callers:
 *     ?QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID54113335@@@details@wil@@QEAA_NXZ
 *     ?_AddItemsFromKey@@YAXPEAU_DCA@@PEAUHKEY__@@PEBG2W4DCAADDFLAGS@@QEAHQEBQEBGI0@Z
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z
 *     ?DCA_InsertItem@@YAHPEAU_DCA@@HAEBU_GUID@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_3ce0d26cd805e38050ce8698a9e8b7d0_::_lambda_3ce0d26cd805e38050ce8698a9e8b7d0_
 *     _lambda_bdbc3f752e6927fb1a993250ee9fad2c_::operator()
 *     DSA_DeleteAllItems
 *     DSA_InsertItem
 */

void __fastcall CDefFolderMenu::_AddHandlersToDCA(__int64 a1, HDSA *a2, int a3)
{
  struct _DSA *v6; // rcx
  IUnknown *v7; // rcx
  void *v8; // rcx
  unsigned int v9; // r14d
  __int64 v10; // rdx
  unsigned int v11; // r9d
  int *v12; // rcx
  int v13; // ebx
  int v14; // ecx
  __int64 v15; // rbx
  char v16; // bl
  unsigned int i; // edx
  unsigned int v18; // edx
  __int64 *v19; // rax
  struct _DSA *v20; // rcx
  unsigned int v21; // r9d
  unsigned int v22; // r8d
  int *v23; // r10
  int v24; // ebx
  int v25; // edx
  char v26; // cl
  int v27; // ecx
  __int64 v28; // rbx
  __int64 v29[4]; // [rsp+50h] [rbp-29h] BYREF
  unsigned int v30; // [rsp+70h] [rbp-9h] BYREF
  HLOCAL hMem; // [rsp+78h] [rbp-1h] BYREF
  void *ppvOut; // [rsp+80h] [rbp+7h] BYREF
  int pitem; // [rsp+88h] [rbp+Fh] BYREF
  __int64 v34; // [rsp+90h] [rbp+17h] BYREF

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
        (a1 + 88) & ((unsigned __int128)-(__int128)(unsigned __int64)a1 >> 64));
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
    }
    LOBYTE(v8) = (*(_DWORD *)(a1 + 1356) & 0x200) == 0;
    if ( ((unsigned __int8)v8 & ((*(_DWORD *)(a1 + 1304) & 0x800) == 0)) != 0 )
    {
      goto LABEL_33;
    }
    if ( !*(_QWORD *)(a1 + 1376) )
    {
      goto LABEL_33;
    }
    v9 = *(_DWORD *)(a1 + 1376);
    hMem = 0LL;
    v34 = 0LL;
    if ( !is_mul_ok(v9, 4uLL) || (int)CTLocalAllocPolicy::Alloc(v8, 64, 4LL * v9, &hMem) < 0 )
    {
      goto LABEL_33;
    }
    v30 = 0;
    if ( *(_DWORD *)(a1 + 264) )
    {
      v10 = 0LL;
      v11 = 0;
      do
      {
        v12 = *(int **)(a1 + 208);
        v13 = *v12;
        if ( (*(_DWORD *)(a1 + 1304) & 0x40) == 0 )
        {
          v10 = v11;
        }
        _AddItemsFromKey(
          v12,
          *(HKEY *)(a1 + 8 * v10 + 272),
          L"shellex\\ContextMenuHandlers",
          0LL,
          (*(_DWORD *)(a1 + 1304) & 0x40) != 0,
          (int *)hMem,
          *(unsigned __int16 ***)(a1 + 1368),
          v9,
          *(struct _DCA **)(a1 + 216));
        v14 = **(_DWORD **)(a1 + 208) - v13;
        if ( v14 > 0 )
        {
          v15 = (unsigned int)v14;
          do
          {
            DSA_InsertItem(*a2, 0x7FFFFFFF, &v30);
            --v15;
          }
          while ( v15 );
        }
        v10 = v30 + 1;
        v11 = v10;
        ++v30;
      }
      while ( (unsigned int)v10 < *(_DWORD *)(a1 + 264) );
    }
    v16 = 1;
    if ( (*(_DWORD *)(a1 + 1304) & 0x800) != 0 )
    {
      v30 = 0;
      for ( i = 0; ; v30 = i )
      {
        if ( i >= v9 )
        {
          goto LABEL_32;
        }
        if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID54113335>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID54113335>::GetImpl'::`2'::impl) )
        {
          goto LABEL_25;
        }
        v18 = v30;
        if ( !*((_DWORD *)hMem + v30) )
        {
          LODWORD(v34) = 0;
          if ( *(_DWORD *)(a1 + 264) )
          {
            break;
          }
        }
LABEL_26:
        if ( !*((_DWORD *)hMem + v18) )
        {
          v16 = 0;
          DSA_DeleteAllItems(*(HDSA *)(a1 + 208));
          DSA_DeleteAllItems(*(HDSA *)(a1 + 216));
          if ( *a2 )
          {
            DSA_DeleteAllItems(*a2);
          }
          if ( a3 )
          {
            DCA_InsertItem(*(struct _DCA **)(a1 + 208), 0x7FFFFFFF, &CLSID_ShellFileDefExt);
            v20 = *a2;
            pitem = -1;
            DSA_InsertItem(v20, 0x7FFFFFFF, &pitem);
          }
          goto LABEL_32;
        }
        i = v18 + 1;
      }
      do
      {
        v19 = lambda_3ce0d26cd805e38050ce8698a9e8b7d0_::_lambda_3ce0d26cd805e38050ce8698a9e8b7d0_(
                v29,
                a1,
                (__int64)&v34,
                (__int64)&v30,
                (__int64)&hMem);
        lambda_bdbc3f752e6927fb1a993250ee9fad2c_::operator()(v19);
        LODWORD(v34) = v34 + 1;
      }
      while ( (unsigned int)v34 < *(_DWORD *)(a1 + 264) );
LABEL_25:
      v18 = v30;
      goto LABEL_26;
    }
LABEL_32:
    LocalFree(hMem);
    if ( !v16 )
    {
LABEL_33:
      v21 = 0;
      for ( LODWORD(v34) = 0; v21 < *(_DWORD *)(a1 + 264); LODWORD(v34) = v21 )
      {
        v22 = *(_DWORD *)(a1 + 1356);
        v23 = *(int **)(a1 + 208);
        v24 = *v23;
        v25 = (v22 >> 6) & 1 | 4;
        if ( (v22 & 0x800) == 0 )
        {
          v25 = (*(_DWORD *)(a1 + 1356) >> 6) & 1;
        }
        v26 = v25 | 8;
        if ( (v22 & 0x1000) == 0 )
        {
          v26 = v25;
        }
        if ( (v22 & 0x2000) != 0 )
        {
          v26 |= 0x10u;
        }
        _AddItemsFromKey(
          v23,
          *(HKEY *)(a1 + 8LL * v21 + 272),
          L"shellex\\ContextMenuHandlers",
          0LL,
          v26,
          0LL,
          0LL,
          0,
          *(struct _DCA **)(a1 + 216));
        v27 = **(_DWORD **)(a1 + 208) - v24;
        if ( v27 > 0 )
        {
          v28 = (unsigned int)v27;
          do
          {
            DSA_InsertItem(*a2, 0x7FFFFFFF, &v34);
            --v28;
          }
          while ( v28 );
        }
        v21 = v34 + 1;
      }
    }
  }
}
