/*
 * XREFs of ?RequestConflictData@CConflictInterrupt@@UEAAJKPEAUINDIVIDUAL_CONFLICT_FAST_DATA@@PEAPEAUIShellItem@@1@Z @ 0x18033FD90
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18000DE1C (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800113C0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     WPP_SF_d @ 0x18025B6A8 (WPP_SF_d.c)
 *     WPP_SF_Dd @ 0x18025B708 (WPP_SF_Dd.c)
 *     ?_GetDestinationItem@CConflictInterrupt@@AEAAJKAEBU_GUID@@PEAPEAX@Z @ 0x180341484 (-_GetDestinationItem@CConflictInterrupt@@AEAAJKAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetItemMetadata@CConflictInterrupt@@AEAAJKPEAUIFileOperationConflictItemsMetadata@@PEAUCONFLICT_ITEM_METADATA@@@Z @ 0x180342130 (-_GetItemMetadata@CConflictInterrupt@@AEAAJKPEAUIFileOperationConflictItemsMetadata@@PEAUCONFLIC.c)
 *     ?_GetSourceItem@CConflictInterrupt@@AEAAJKAEBU_GUID@@PEAPEAX@Z @ 0x1803424A8 (-_GetSourceItem@CConflictInterrupt@@AEAAJKAEBU_GUID@@PEAPEAX@Z.c)
 *     SafeFreeConflictItemMetadata @ 0x180343828 (SafeFreeConflictItemMetadata.c)
 *     WPP_SF_DSS @ 0x180343934 (WPP_SF_DSS.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CConflictInterrupt::RequestConflictData(
        CConflictInterrupt *this,
        unsigned int a2,
        struct INDIVIDUAL_CONFLICT_FAST_DATA *a3,
        struct IShellItem **a4,
        struct IShellItem **a5)
{
  CConflictInterrupt *v9; // rcx
  int ItemMetadata; // edi
  CConflictInterrupt *v11; // rcx
  _UNKNOWN **v12; // rcx
  _QWORD *v13; // rsi
  unsigned __int64 v14; // rbp
  _UNKNOWN **v15; // rcx
  struct IFileOperationConflictItemsMetadata *v17; // [rsp+30h] [rbp-48h] BYREF

  *a4 = 0LL;
  *a5 = 0LL;
  memset_0(a3, 0, 0x50uLL);
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xDu, (__int64)&WPP_7750be58019332e753928f3dcb7ea2f6_Traceguids, a2);
  v17 = 0LL;
  ItemMetadata = (***((__int64 (__fastcall ****)(_QWORD, GUID *, struct IFileOperationConflictItemsMetadata **))this + 5))(
                   *((_QWORD *)this + 5),
                   &GUID_b3cd19c7_42fc_417d_a831_9394e78705b4,
                   &v17);
  if ( ItemMetadata < 0
    || (ItemMetadata = CConflictInterrupt::_GetItemMetadata(v9, 2 * a2, v17, a3), ItemMetadata < 0)
    || (ItemMetadata = CConflictInterrupt::_GetItemMetadata(
                         v11,
                         2 * a2 + 1,
                         v17,
                         (struct INDIVIDUAL_CONFLICT_FAST_DATA *)((char *)a3 + 40)),
        ItemMetadata < 0)
    || (ItemMetadata = CConflictInterrupt::_GetSourceItem(
                         this,
                         a2,
                         &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                         (void **)a4),
        ItemMetadata < 0)
    || (ItemMetadata = CConflictInterrupt::_GetDestinationItem(
                         this,
                         a2,
                         &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                         (void **)a5),
        ItemMetadata < 0) )
  {
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
      WPP_SF_Dd(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x13u,
        (__int64)&WPP_7750be58019332e753928f3dcb7ea2f6_Traceguids,
        a2);
    SafeFreeConflictItemMetadata(a3);
    SafeFreeConflictItemMetadata((char *)a3 + 40);
    SafeRelease<IViewSettings>((__int64 *)a4);
    SafeRelease<IViewSettings>((__int64 *)a5);
  }
  else
  {
    v12 = (_UNKNOWN **)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    {
      WPP_SF_DSS(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        14,
        (unsigned int)&WPP_7750be58019332e753928f3dcb7ea2f6_Traceguids,
        a2,
        *((_QWORD *)a3 + 3),
        *((_QWORD *)a3 + 8));
      v12 = (_UNKNOWN **)WPP_GLOBAL_Control;
    }
    v13 = (_QWORD *)((char *)this + 48);
    if ( *((_QWORD *)this + 6) )
    {
      if ( v12 != &WPP_GLOBAL_Control && (*((_BYTE *)v12 + 28) & 8) != 0 )
        WPP_SF_d((__int64)v12[2], 0xFu, (__int64)&WPP_7750be58019332e753928f3dcb7ea2f6_Traceguids, a2);
      v14 = ((unsigned __int64)this + 16) & -(__int64)(this != 0LL);
      if ( (*(int (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64, unsigned __int64))(*(_QWORD *)*v13 + 24LL))(
             *v13,
             a2,
             *a4,
             1LL,
             v14) < 0 )
      {
        v15 = (_UNKNOWN **)WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control )
        {
LABEL_24:
          if ( (*(int (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64, unsigned __int64))(*(_QWORD *)*v13 + 24LL))(
                 *v13,
                 a2,
                 *a5,
                 2LL,
                 v14) < 0
            && WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
          {
            WPP_SF_Dd(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x12u,
              (__int64)&WPP_7750be58019332e753928f3dcb7ea2f6_Traceguids,
              a2);
          }
          goto LABEL_32;
        }
        if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0 )
        {
LABEL_21:
          if ( v15 != &WPP_GLOBAL_Control && (*((_BYTE *)v15 + 28) & 8) != 0 )
            WPP_SF_d((__int64)v15[2], 0x11u, (__int64)&WPP_7750be58019332e753928f3dcb7ea2f6_Traceguids, a2);
          goto LABEL_24;
        }
        WPP_SF_Dd(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x10u,
          (__int64)&WPP_7750be58019332e753928f3dcb7ea2f6_Traceguids,
          a2);
      }
      v15 = (_UNKNOWN **)WPP_GLOBAL_Control;
      goto LABEL_21;
    }
  }
LABEL_32:
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v17);
  return (unsigned int)ItemMetadata;
}
