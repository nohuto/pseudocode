/*
 * XREFs of ?EnumSubCommands@?$CColumnListCommand@VCSelectSortByColumnCommand@@@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z @ 0x18003F950
 * Callers:
 *     <none>
 * Callees:
 *     DPA_DestroyCallback @ 0x18003968C (DPA_DestroyCallback.c)
 *     DPA_Destroy @ 0x1800398FC (DPA_Destroy.c)
 *     DPA_Create @ 0x18003D5F8 (DPA_Create.c)
 *     ??0CObjectWithSite@@QEAA@XZ @ 0x180040060 (--0CObjectWithSite@@QEAA@XZ.c)
 *     DPA_InsertPtr @ 0x1800400A0 (DPA_InsertPtr.c)
 *     ?_GetViewSettingsFromSite@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800A1DE8 (-_GetViewSettingsFromSite@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     CreateInstanceWithParam_CEnumExplorerCommandOverDPA_CDPARelease_IExplorerCommand_CTContainer_PolicyRelease_IExplorerCommand______ @ 0x180140AAC (CreateInstanceWithParam_CEnumExplorerCommandOverDPA_CDPARelease_IExplorerCommand_CTContainer_Pol.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180236C4C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall CColumnListCommand<CSelectSortByColumnCommand>::EnumSubCommands(__int64 a1, const struct _GUID *a2)
{
  int ViewSettingsFromSite; // ebx
  __int64 v4; // rdx
  unsigned int v5; // esi
  CObjectWithSite *v6; // rax
  CObjectWithSite *v7; // rdi
  void *v8; // rcx
  HDPA *p_hdpa; // [rsp+30h] [rbp-50h] BYREF
  int v11; // [rsp+38h] [rbp-48h] BYREF
  int v12; // [rsp+3Ch] [rbp-44h] BYREF
  void *p; // [rsp+40h] [rbp-40h] BYREF
  HDPA hdpa; // [rsp+48h] [rbp-38h] BYREF
  __int64 v15; // [rsp+50h] [rbp-30h] BYREF
  void *v16; // [rsp+58h] [rbp-28h] BYREF
  __int128 v17; // [rsp+60h] [rbp-20h] BYREF
  int v18; // [rsp+70h] [rbp-10h]

  *(_QWORD *)&a2->Data1 = 0LL;
  v16 = 0LL;
  ViewSettingsFromSite = _GetViewSettingsFromSite(*(struct IUnknown **)(a1 - 8), a2, &v16);
  if ( ViewSettingsFromSite >= 0 )
  {
    v15 = 0LL;
    ViewSettingsFromSite = (*(__int64 (__fastcall **)(void *, _QWORD, GUID *, __int64 *))(*(_QWORD *)v16 + 120LL))(
                             v16,
                             0LL,
                             &GUID_75bd59aa_f23b_4963_aba4_0b355752a91b,
                             &v15);
    if ( ViewSettingsFromSite >= 0 )
    {
      v11 = 0;
      ViewSettingsFromSite = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v15 + 24LL))(v15, &v11);
      if ( ViewSettingsFromSite >= 0 )
      {
        hdpa = 0LL;
        hdpa = DPA_Create(16);
        if ( hdpa )
        {
          ViewSettingsFromSite = 0;
          v5 = 0;
          if ( v11 > 0 )
          {
            while ( 1 )
            {
              if ( ViewSettingsFromSite < 0 )
                goto LABEL_25;
              v17 = 0LL;
              v18 = 0;
              ViewSettingsFromSite = (*(__int64 (__fastcall **)(__int64, _QWORD, __int128 *))(*(_QWORD *)v15 + 32LL))(
                                       v15,
                                       v5,
                                       &v17);
              if ( ViewSettingsFromSite >= 0 )
              {
                v12 = 0;
                ViewSettingsFromSite = (*(__int64 (__fastcall **)(void *, __int128 *, int *))(*(_QWORD *)v16 + 152LL))(
                                         v16,
                                         &v17,
                                         &v12);
                if ( ViewSettingsFromSite >= 0 && (v12 & 0x100) == 0 && ((v12 & 0x80u) == 0 || (v12 & 0x10) != 0) )
                  break;
              }
LABEL_23:
              if ( (int)++v5 >= v11 )
              {
                if ( ViewSettingsFromSite >= 0 )
                  goto LABEL_37;
                goto LABEL_25;
              }
            }
            p = 0LL;
            v6 = (CObjectWithSite *)operator new(0x70uLL, (const struct std::nothrow_t *)&std::nothrow);
            v7 = v6;
            p_hdpa = (HDPA *)v6;
            if ( v6 )
            {
              CObjectWithSite::CObjectWithSite(v6);
              *(_QWORD *)v7 = &CColumnListCommand<CAddColumnCommand>::`vftable'{for `CObjectWithSite'};
              *((_QWORD *)v7 + 2) = &CComExplorerCommandBase::`vftable'{for `IExplorerCommand2'};
              *((_DWORD *)v7 + 6) = 0;
              *(GUID *)((char *)v7 + 28) = GUID_NULL;
              *(_QWORD *)((char *)v7 + 44) = 0LL;
              *((_QWORD *)v7 + 7) = 0LL;
              *((_QWORD *)v7 + 8) = 0LL;
              *((_QWORD *)v7 + 9) = 512LL;
              *(_QWORD *)v7 = &CAddColumnCommand::`vftable'{for `CObjectWithSite'};
              *((_QWORD *)v7 + 2) = &CSelectColumnCommandBase::`vftable'{for `IExplorerCommand2'};
              *((_OWORD *)v7 + 5) = v17;
              *((_DWORD *)v7 + 24) = v18;
              *((_DWORD *)v7 + 26) = 0;
              *(_QWORD *)v7 = &CSelectGroupByColumnCommand::`vftable'{for `CObjectWithSite'};
              *((_QWORD *)v7 + 2) = &CSelectSortByColumnCommand::`vftable'{for `IExplorerCommand2'};
              p_hdpa = (HDPA *)v7;
              (*(void (__fastcall **)(CObjectWithSite *))(*(_QWORD *)v7 + 8LL))(v7);
            }
            else
            {
              v7 = 0LL;
              p_hdpa = 0LL;
            }
            if ( v7 )
              ViewSettingsFromSite = (**(__int64 (__fastcall ***)(CObjectWithSite *, GUID *, void **))v7)(
                                       v7,
                                       &GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9,
                                       &p);
            else
              ViewSettingsFromSite = -2147024882;
            if ( v7 )
              (*(void (__fastcall **)(CObjectWithSite *))(*(_QWORD *)v7 + 16LL))(v7);
            if ( ViewSettingsFromSite >= 0 )
            {
              if ( DPA_InsertPtr(hdpa, 0x7FFFFFFF, p) != -1 )
              {
                ViewSettingsFromSite = 0;
                v8 = 0LL;
                p = 0LL;
LABEL_21:
                if ( v8 )
                  (*(void (__fastcall **)(void *))(*(_QWORD *)v8 + 16LL))(v8);
                goto LABEL_23;
              }
              ViewSettingsFromSite = -2147024882;
            }
            v8 = p;
            goto LABEL_21;
          }
LABEL_37:
          p_hdpa = &hdpa;
          ViewSettingsFromSite = CreateInstanceWithParam_CEnumExplorerCommandOverDPA_CDPARelease_IExplorerCommand_CTContainer_PolicyRelease_IExplorerCommand______(
                                   &p_hdpa,
                                   v4,
                                   a2);
        }
        else
        {
          ViewSettingsFromSite = -2147024882;
        }
LABEL_25:
        if ( hdpa )
        {
          DPA_DestroyCallback(hdpa, DPA_ReleaseCB<IChildId>, 0LL);
          hdpa = 0LL;
          DPA_Destroy(0LL);
        }
      }
    }
    if ( v15 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
  }
  if ( v16 )
    (*(void (__fastcall **)(void *))(*(_QWORD *)v16 + 16LL))(v16);
  return (unsigned int)ViewSettingsFromSite;
}
