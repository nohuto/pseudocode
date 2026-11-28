/*
 * XREFs of ?EnumSubCommands@?$CColumnListCommand@VCSelectGroupByColumnCommand@@@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z @ 0x18006E860
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetViewSettingsFromSite@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180016958 (-_GetViewSettingsFromSite@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     DPA_DestroyCallback @ 0x1800681EC (DPA_DestroyCallback.c)
 *     DPA_Destroy @ 0x18006845C (DPA_Destroy.c)
 *     DPA_Create @ 0x18006C158 (DPA_Create.c)
 *     ?_AppendCommandForColumn@?$CColumnListCommand@VCSelectGroupByColumnCommand@@@@AEAAJAEBU_tagpropertykey@@PEAV?$CDPARelease@UIExplorerCommand@@V?$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@@Z @ 0x18006DCC8 (-_AppendCommandForColumn@-$CColumnListCommand@VCSelectGroupByColumnCommand@@@@AEAAJAEBU_tagprope.c)
 *     ??0CObjectWithSite@@QEAA@XZ @ 0x18006EBC0 (--0CObjectWithSite@@QEAA@XZ.c)
 *     ?QueryInterface@CExplorerCommandBase@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18006EBE0 (-QueryInterface@CExplorerCommandBase@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     DPA_InsertPtr @ 0x18006EC00 (DPA_InsertPtr.c)
 *     CreateInstanceWithParam_CEnumExplorerCommandOverDPA_CDPARelease_IExplorerCommand_CTContainer_PolicyRelease_IExplorerCommand______ @ 0x1801389CC (CreateInstanceWithParam_CEnumExplorerCommandOverDPA_CDPARelease_IExplorerCommand_CTContainer_Pol.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802334FC (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall CColumnListCommand<CSelectGroupByColumnCommand>::EnumSubCommands(__int64 a1, const struct _GUID *a2)
{
  int ViewSettingsFromSite; // ebx
  void *v4; // rcx
  unsigned int v5; // esi
  __int64 v6; // rdx
  CObjectWithSite *v8; // rax
  CExplorerCommandBase *v9; // rdi
  __int64 (__fastcall *v10)(CExplorerCommandBase *__hidden, const struct _GUID *, void **); // rax
  int v11; // eax
  HDPA *p_hdpa; // [rsp+30h] [rbp-29h] BYREF
  int v13; // [rsp+38h] [rbp-21h] BYREF
  void *p; // [rsp+40h] [rbp-19h] BYREF
  HDPA hdpa; // [rsp+48h] [rbp-11h] BYREF
  int v16; // [rsp+50h] [rbp-9h] BYREF
  __int64 v17; // [rsp+58h] [rbp-1h] BYREF
  void *v18; // [rsp+60h] [rbp+7h] BYREF
  __int128 v19; // [rsp+68h] [rbp+Fh] BYREF
  int v20; // [rsp+78h] [rbp+1Fh]

  *(_QWORD *)&a2->Data1 = 0LL;
  v18 = 0LL;
  ViewSettingsFromSite = _GetViewSettingsFromSite(*(struct IUnknown **)(a1 - 8), a2, &v18);
  if ( ViewSettingsFromSite >= 0 )
  {
    v17 = 0LL;
    ViewSettingsFromSite = (*(__int64 (__fastcall **)(void *, _QWORD, GUID *, __int64 *))(*(_QWORD *)v18 + 120LL))(
                             v18,
                             0LL,
                             &GUID_75bd59aa_f23b_4963_aba4_0b355752a91b,
                             &v17);
    if ( ViewSettingsFromSite >= 0 )
    {
      v13 = 0;
      ViewSettingsFromSite = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v17 + 24LL))(v17, &v13);
      if ( ViewSettingsFromSite >= 0 )
      {
        hdpa = 0LL;
        hdpa = DPA_Create(16);
        if ( hdpa )
        {
          ViewSettingsFromSite = 0;
          v5 = 0;
          if ( v13 > 0 )
          {
            while ( 1 )
            {
              if ( ViewSettingsFromSite < 0 )
                goto LABEL_14;
              v19 = 0LL;
              v20 = 0;
              ViewSettingsFromSite = (*(__int64 (__fastcall **)(__int64, _QWORD, __int128 *))(*(_QWORD *)v17 + 32LL))(
                                       v17,
                                       v5,
                                       &v19);
              if ( ViewSettingsFromSite >= 0 )
              {
                v16 = 0;
                ViewSettingsFromSite = (*(__int64 (__fastcall **)(void *, __int128 *, int *))(*(_QWORD *)v18 + 152LL))(
                                         v18,
                                         &v19,
                                         &v16);
                if ( ViewSettingsFromSite >= 0 && (v16 & 0x100) == 0 && ((v16 & 0x80u) == 0 || (v16 & 0x10) != 0) )
                  break;
              }
LABEL_10:
              if ( (int)++v5 >= v13 )
              {
                if ( ViewSettingsFromSite < 0 )
                  goto LABEL_14;
                goto LABEL_12;
              }
            }
            p = 0LL;
            v8 = (CObjectWithSite *)operator new(0x70uLL, (const struct std::nothrow_t *)&std::nothrow);
            v9 = v8;
            p_hdpa = (HDPA *)v8;
            if ( v8 )
            {
              CObjectWithSite::CObjectWithSite(v8);
              *(_QWORD *)v9 = &CColumnListCommand<CAddColumnCommand>::`vftable'{for `CObjectWithSite'};
              *((_QWORD *)v9 + 2) = &CComExplorerCommandBase::`vftable'{for `IExplorerCommand2'};
              *((_DWORD *)v9 + 6) = 0;
              *(GUID *)((char *)v9 + 28) = GUID_NULL;
              *(_QWORD *)((char *)v9 + 44) = 0LL;
              *((_QWORD *)v9 + 7) = 0LL;
              *((_QWORD *)v9 + 8) = 0LL;
              *((_QWORD *)v9 + 9) = 512LL;
              *(_QWORD *)v9 = &CAddColumnCommand::`vftable'{for `CObjectWithSite'};
              *((_QWORD *)v9 + 2) = &CSelectColumnCommandBase::`vftable'{for `IExplorerCommand2'};
              *((_OWORD *)v9 + 5) = v19;
              *((_DWORD *)v9 + 24) = v20;
              *((_DWORD *)v9 + 26) = 1;
              *(_QWORD *)v9 = &CSelectGroupByColumnCommand::`vftable'{for `CObjectWithSite'};
              *((_QWORD *)v9 + 2) = &CSelectGroupByColumnCommand::`vftable'{for `IExplorerCommand2'};
              p_hdpa = (HDPA *)v9;
              (*(void (__fastcall **)(CExplorerCommandBase *))(*(_QWORD *)v9 + 8LL))(v9);
            }
            else
            {
              v9 = 0LL;
              p_hdpa = 0LL;
            }
            if ( v9 )
            {
              v10 = **(__int64 (__fastcall ***)(CExplorerCommandBase *__hidden, const struct _GUID *, void **))v9;
              if ( v10 == CExplorerCommandBase::QueryInterface )
                v11 = CExplorerCommandBase::QueryInterface(v9, &GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9, &p);
              else
                v11 = v10(v9, &GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9, &p);
              ViewSettingsFromSite = v11;
            }
            else
            {
              ViewSettingsFromSite = -2147024882;
            }
            if ( v9 )
              (*(void (__fastcall **)(CExplorerCommandBase *))(*(_QWORD *)v9 + 16LL))(v9);
            if ( ViewSettingsFromSite >= 0 )
            {
              if ( DPA_InsertPtr(hdpa, 0x7FFFFFFF, p) != -1 )
              {
                ViewSettingsFromSite = 0;
                v4 = 0LL;
                p = 0LL;
LABEL_34:
                if ( v4 )
                  (*(void (__fastcall **)(void *))(*(_QWORD *)v4 + 16LL))(v4);
                goto LABEL_10;
              }
              ViewSettingsFromSite = -2147024882;
            }
            v4 = p;
            goto LABEL_34;
          }
LABEL_12:
          ViewSettingsFromSite = CColumnListCommand<CSelectGroupByColumnCommand>::_AppendCommandForColumn(
                                   (__int64)v4,
                                   (__int64)&PKEY_Null,
                                   &hdpa);
          if ( ViewSettingsFromSite >= 0 )
          {
            p_hdpa = &hdpa;
            ViewSettingsFromSite = CreateInstanceWithParam_CEnumExplorerCommandOverDPA_CDPARelease_IExplorerCommand_CTContainer_PolicyRelease_IExplorerCommand______(
                                     &p_hdpa,
                                     v6,
                                     a2);
          }
        }
        else
        {
          ViewSettingsFromSite = -2147024882;
        }
LABEL_14:
        if ( hdpa )
        {
          DPA_DestroyCallback(hdpa, DPA_ReleaseCB<IChildId>, 0LL);
          hdpa = 0LL;
          DPA_Destroy(0LL);
        }
      }
    }
    if ( v17 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
  }
  if ( v18 )
    (*(void (__fastcall **)(void *))(*(_QWORD *)v18 + 16LL))(v18);
  return (unsigned int)ViewSettingsFromSite;
}
