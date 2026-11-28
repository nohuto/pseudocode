/*
 * XREFs of LibraryAddLocations @ 0x18052270C
 * Callers:
 *     CommitLibraryChanges @ 0x18052176C (CommitLibraryChanges.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x1800142B4 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?CanIndexLocationCheckPolicy@@YAHPEAUIShellItem@@PEAW4AIETYPE@@@Z @ 0x1802A1A3C (-CanIndexLocationCheckPolicy@@YAHPEAUIShellItem@@PEAW4AIETYPE@@@Z.c)
 *     ?IsFastLocation@@YAHPEAUIShellItem@@W4INDEXER_CHECK_FLAGS@@PEAW4INDEXER_CACHE_STATE@@@Z @ 0x1802A6D00 (-IsFastLocation@@YAHPEAUIShellItem@@W4INDEXER_CHECK_FLAGS@@PEAW4INDEXER_CACHE_STATE@@@Z.c)
 *     ?LoadCustomMessageForItem@@YAJPEAUHINSTANCE__@@PEAUIShellItem@@W4_SIGDN@@IIPEAG@Z @ 0x180518CD4 (-LoadCustomMessageForItem@@YAJPEAUHINSTANCE__@@PEAUIShellItem@@W4_SIGDN@@IIPEAG@Z.c)
 *     ?AutoIndexLocations@@YAJPEAUIShellItemArray@@@Z @ 0x18052066C (-AutoIndexLocations@@YAJPEAUIShellItemArray@@@Z.c)
 *     ?IsRemoteLibrary@@YAHPEAUIShellItem@@@Z @ 0x180520DF8 (-IsRemoteLibrary@@YAHPEAUIShellItem@@@Z.c)
 *     ?MarkAsLocalLocationIfNecessary@@YAJPEAUILocationDescription@@@Z @ 0x180520F1C (-MarkAsLocalLocationIfNecessary@@YAJPEAUILocationDescription@@@Z.c)
 *     ?SetLocationSupported@@YAJPEAUILocationDescription@@H@Z @ 0x1805211E8 (-SetLocationSupported@@YAJPEAUILocationDescription@@H@Z.c)
 *     IsItemShared @ 0x1805221CC (IsItemShared.c)
 *     ShowUnindexableLocationDialog @ 0x180522FAC (ShowUnindexableLocationDialog.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall LibraryAddLocations(struct IShellItem *a1, __int64 a2, __int64 a3, HWND a4)
{
  __int64 *v4; // rsi
  _BOOL8 v7; // r12
  int Instance; // ebx
  __int64 v9; // rax
  struct IShellItem *v10; // rdi
  int v11; // r14d
  unsigned int i; // r15d
  __int64 v13; // rax
  __int64 v14; // rdx
  int v15; // eax
  unsigned int v16; // esi
  __int64 v17; // rax
  int v18; // eax
  unsigned int ppv; // [rsp+20h] [rbp-E0h]
  IShellItem *v23; // [rsp+40h] [rbp-C0h] BYREF
  struct IShellItemArray *v24; // [rsp+48h] [rbp-B8h] BYREF
  IShellItem *psi; // [rsp+50h] [rbp-B0h] BYREF
  UINT fuStyle[2]; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int v27; // [rsp+60h] [rbp-A0h] BYREF
  GUID v28; // [rsp+68h] [rbp-98h] BYREF
  WCHAR cText[264]; // [rsp+80h] [rbp-80h] BYREF

  v4 = (__int64 *)a3;
  v7 = a1 && IsItemShared(a1) || (unsigned int)IsRemoteLibrary(a1, a2, a3);
  *(_QWORD *)fuStyle = 0LL;
  Instance = SHCoCreateInstance(
               0LL,
               &CLSID_LibraryFactory,
               0LL,
               &GUID_12929ca2_37e4_440a_815a_759d7df24ec6,
               (void **)fuStyle);
  if ( Instance >= 0 )
  {
    v9 = *v4;
    v10 = 0LL;
    v27 = 0;
    v11 = 0;
    v23 = 0LL;
    Instance = (*(__int64 (__fastcall **)(__int64 *, unsigned int *))(v9 + 56))(v4, &v27);
    for ( i = 0; ; ++i )
    {
      if ( (int)(Instance + 0x80000000) >= 0 && Instance != -2147023673 )
      {
LABEL_45:
        SafeRelease<IViewSettings>((__int64 *)&v23);
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)fuStyle + 16LL))(*(_QWORD *)fuStyle);
        return (unsigned int)Instance;
      }
      if ( i >= v27 )
      {
        if ( Instance == -2147023673 )
        {
          if ( v11 )
            Instance = 0;
        }
        else if ( Instance >= 0 && !v11 )
        {
          Instance = 1;
          if ( v10 )
          {
            if ( (int)LoadCustomMessageForItem(g_hinst, v10, 0, 0x8775u, ppv, cText) >= 0 )
              ShellMessageBoxW(g_hinst, a4, cText, (LPCWSTR)0x8772, 0);
          }
        }
        goto LABEL_45;
      }
      v13 = *v4;
      psi = 0LL;
      Instance = (*(__int64 (__fastcall **)(__int64 *, _QWORD, IShellItem **))(v13 + 64))(v4, i, &psi);
      if ( Instance >= 0 )
        break;
LABEL_36:
      ;
    }
    v24 = 0LL;
    if ( SHCreateShellItemArrayFromShellItem(psi, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, (void **)&v24) >= 0 )
    {
      AutoIndexLocations(v24);
      ((void (__fastcall *)(struct IShellItemArray *))v24->lpVtbl->Release)(v24);
    }
    LODWORD(v24) = 0;
    if ( (unsigned int)CanIndexLocationCheckPolicy(psi, (enum AIETYPE *)&v24) || (unsigned int)IsFastLocation(psi, 0) )
    {
      v16 = 1;
    }
    else
    {
      v15 = ShowUnindexableLocationDialog(a4, v14, psi, (unsigned int)v24);
      Instance = v15;
      if ( v15 == 1 )
      {
        Instance = -2147023673;
LABEL_35:
        ((void (__fastcall *)(IShellItem *))psi->lpVtbl->Release)(psi);
        goto LABEL_36;
      }
      v16 = 0;
      if ( v15 < 0 )
      {
LABEL_34:
        v4 = (__int64 *)a3;
        goto LABEL_35;
      }
    }
    v24 = 0LL;
    Instance = (*(__int64 (__fastcall **)(_QWORD, IShellItem *, struct IShellItemArray **))(**(_QWORD **)fuStyle + 24LL))(
                 *(_QWORD *)fuStyle,
                 psi,
                 &v24);
    if ( Instance >= 0 )
    {
      Instance = SetLocationSupported((struct ILocationDescription *)v24, v16);
      if ( Instance >= 0 && v7 )
        MarkAsLocalLocationIfNecessary((struct ILocationDescription *)v24);
      v17 = *(_QWORD *)a2;
      v28 = 0LL;
      if ( (*(int (__fastcall **)(__int64, GUID *))(v17 + 56))(a2, &v28) < 0 )
      {
        v28 = FOLDERTYPEID_Generic;
        ((void (__fastcall *)(struct IShellItemArray *, GUID *))v24->lpVtbl[1].GetItemAt)(v24, &v28);
        (*(void (__fastcall **)(__int64, GUID *))(*(_QWORD *)a2 + 64LL))(a2, &v28);
      }
      if ( Instance >= 0 )
      {
        v18 = (*(__int64 (__fastcall **)(__int64, struct IShellItemArray *))(*(_QWORD *)a2 + 128LL))(a2, v24);
        Instance = v18;
        if ( v18 < 0 )
        {
          if ( v18 == -2147024816 )
          {
            Instance = 0;
            if ( !v10 )
            {
              v10 = psi;
              v23 = psi;
              ((void (__fastcall *)(IShellItem *))psi->lpVtbl->AddRef)(psi);
            }
          }
        }
        else
        {
          ++v11;
        }
      }
      ((void (__fastcall *)(struct IShellItemArray *))v24->lpVtbl->Release)(v24);
    }
    goto LABEL_34;
  }
  return (unsigned int)Instance;
}
