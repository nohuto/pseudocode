/*
 * XREFs of ?RequestConflictData@CConflictInterrupt@@UEAAJKPEAUINDIVIDUAL_CONFLICT_FAST_DATA@@PEAPEAUIShellItem@@1@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?_GetDestinationItem@CConflictInterrupt@@AEAAJKAEBU_GUID@@PEAPEAX@Z
 *     ?_GetItemMetadata@CConflictInterrupt@@AEAAJKPEAUIFileOperationConflictItemsMetadata@@PEAUCONFLICT_ITEM_METADATA@@@Z
 *     ?_GetSourceItem@CConflictInterrupt@@AEAAJKAEBU_GUID@@PEAPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 *     SafeFreeConflictItemMetadata
 *     WPP_SF_d
 *     WPP_SF_Dd
 *     WPP_SF_DSS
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
  int v15; // eax
  _UNKNOWN **v16; // rcx
  int v17; // eax
  __int64 v19; // [rsp+20h] [rbp-58h]
  __int64 v20; // [rsp+20h] [rbp-58h]
  int v21; // [rsp+20h] [rbp-58h]
  struct IFileOperationConflictItemsMetadata *v22; // [rsp+30h] [rbp-48h] BYREF

  *a4 = 0LL;
  *a5 = 0LL;
  memset_0(a3, 0, 0x50uLL);
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xDu, (__int64)&WPP_7750be58019332e753928f3dcb7ea2f6_Traceguids, a2);
  }
  v22 = 0LL;
  ItemMetadata = (***((__int64 (__fastcall ****)(_QWORD, GUID *, struct IFileOperationConflictItemsMetadata **))this + 5))(
                   *((_QWORD *)this + 5),
                   &GUID_b3cd19c7_42fc_417d_a831_9394e78705b4,
                   &v22);
  if ( ItemMetadata < 0
    || (ItemMetadata = CConflictInterrupt::_GetItemMetadata(v9, 2 * a2, v22, a3), ItemMetadata < 0)
    || (ItemMetadata = CConflictInterrupt::_GetItemMetadata(
                         v11,
                         2 * a2 + 1,
                         v22,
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
    {
      v21 = ItemMetadata;
      WPP_SF_Dd(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x13u,
        (__int64)&WPP_7750be58019332e753928f3dcb7ea2f6_Traceguids,
        a2,
        v21);
    }
    SafeFreeConflictItemMetadata((__int64)a3);
    SafeFreeConflictItemMetadata((__int64)a3 + 40);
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
        0xEu,
        (__int64)&WPP_7750be58019332e753928f3dcb7ea2f6_Traceguids,
        a2,
        *((const wchar_t **)a3 + 3),
        *((const wchar_t **)a3 + 8));
      v12 = (_UNKNOWN **)WPP_GLOBAL_Control;
    }
    v13 = (_QWORD *)((char *)this + 48);
    if ( *((_QWORD *)this + 6) )
    {
      if ( v12 != &WPP_GLOBAL_Control && (*((_BYTE *)v12 + 28) & 8) != 0 )
      {
        WPP_SF_d((__int64)v12[2], 0xFu, (__int64)&WPP_7750be58019332e753928f3dcb7ea2f6_Traceguids, a2);
      }
      v14 = ((unsigned __int64)this + 16) & -(__int64)(this != 0LL);
      v15 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64, unsigned __int64))(*(_QWORD *)*v13 + 24LL))(
              *v13,
              a2,
              *a4,
              1LL,
              v14);
      if ( v15 < 0 )
      {
        v16 = (_UNKNOWN **)WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control )
        {
LABEL_24:
          v17 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64, unsigned __int64))(*(_QWORD *)*v13 + 24LL))(
                  *v13,
                  a2,
                  *a5,
                  2LL,
                  v14);
          if ( v17 < 0
            && WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
          {
            LODWORD(v20) = v17;
            WPP_SF_Dd(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x12u,
              (__int64)&WPP_7750be58019332e753928f3dcb7ea2f6_Traceguids,
              a2,
              v20);
          }
          goto LABEL_32;
        }
        if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0 )
        {
LABEL_21:
          if ( v16 != &WPP_GLOBAL_Control && (*((_BYTE *)v16 + 28) & 8) != 0 )
          {
            WPP_SF_d((__int64)v16[2], 0x11u, (__int64)&WPP_7750be58019332e753928f3dcb7ea2f6_Traceguids, a2);
          }
          goto LABEL_24;
        }
        LODWORD(v19) = v15;
        WPP_SF_Dd(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x10u,
          (__int64)&WPP_7750be58019332e753928f3dcb7ea2f6_Traceguids,
          a2,
          v19);
      }
      v16 = (_UNKNOWN **)WPP_GLOBAL_Control;
      goto LABEL_21;
    }
  }
LABEL_32:
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v22);
  return (unsigned int)ItemMetadata;
}
