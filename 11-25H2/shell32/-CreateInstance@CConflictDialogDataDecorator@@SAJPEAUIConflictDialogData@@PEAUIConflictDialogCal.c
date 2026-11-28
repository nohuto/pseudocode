/*
 * XREFs of ?CreateInstance@CConflictDialogDataDecorator@@SAJPEAUIConflictDialogData@@PEAUIConflictDialogCallback@@PEBVCMappingData@@AEBU_GUID@@PEAPEAX@Z @ 0x1804A62CC
 * Callers:
 *     ?_InitializeModeData@IndividualConflictsDialogHWNDElement@@AEAAJW4CONFLICT_FILTER@@PEAUIConflictInterruptFilter@@PEAUIConflictDialogData@@PEAVCSafeElementProxy@@@Z @ 0x1804AD218 (-_InitializeModeData@IndividualConflictsDialogHWNDElement@@AEAAJW4CONFLICT_FILTER@@PEAUIConflict.c)
 * Callees:
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x1800AFC1C (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802334FC (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     WPP_SF_ @ 0x18025B67C (WPP_SF_.c)
 *     WPP_SF_d @ 0x18025B6A8 (WPP_SF_d.c)
 *     ?Release@CConflictDialogDataDecorator@@UEAAKXZ @ 0x1804A8990 (-Release@CConflictDialogDataDecorator@@UEAAKXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CConflictDialogDataDecorator::CreateInstance(
        struct IUnknown *a1,
        struct IConflictDialogCallback *a2,
        const struct CMappingData *a3,
        const struct _GUID *a4,
        void **ppv)
{
  LPVOID v8; // rbx
  HRESULT v9; // edi

  *ppv = 0LL;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x4Bu, (__int64)&WPP_3a46b690b2d73732f606622f5ecedf11_Traceguids);
  v8 = operator new(0x58uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( !v8 )
  {
    v9 = -2147024882;
LABEL_10:
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x4Cu,
        (__int64)&WPP_3a46b690b2d73732f606622f5ecedf11_Traceguids,
        v9);
    return (unsigned int)v9;
  }
  *((_QWORD *)v8 + 2) = &CThreadRefTaker::`vftable';
  *((_QWORD *)v8 + 3) = 0LL;
  SHGetThreadRef((IUnknown **)v8 + 3);
  *((_QWORD *)v8 + 5) = 0LL;
  *(_QWORD *)v8 = &CConflictDialogDataDecorator::`vftable'{for `IConflictDialogData'};
  *((_QWORD *)v8 + 1) = &CConflictDialogDataDecorator::`vftable'{for `IConflictDialogDataMode'};
  *((_QWORD *)v8 + 2) = &CConflictDialogDataDecorator::`vftable'{for `CThreadRefTaker'};
  *((_DWORD *)v8 + 8) = 1;
  *((_QWORD *)v8 + 6) = 0LL;
  *((_QWORD *)v8 + 7) = 0LL;
  *((_QWORD *)v8 + 8) = 0LL;
  v9 = (**(__int64 (__fastcall ***)(struct IConflictDialogCallback *, GUID *, __int64))a2)(
         a2,
         &GUID_07fce23b_d62d_445e_b456_2af32258c01b,
         (__int64)v8 + 56);
  if ( v9 >= 0 )
  {
    ATL::AtlComPtrAssign((struct IUnknown **)v8 + 6, a1);
    *((_QWORD *)v8 + 5) = a3;
    v9 = QISearch(
           v8,
           &`CConflictDialogDataDecorator::QueryInterface'::`2'::s_rgQitab,
           &GUID_106fe53d_7a09_42d0_862a_cc5b126e979a,
           ppv);
  }
  CConflictDialogDataDecorator::Release((CConflictDialogDataDecorator *)v8);
  if ( v9 < 0 )
    goto LABEL_10;
  return (unsigned int)v9;
}
