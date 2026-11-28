/*
 * XREFs of ?Clear@CConfirmItemInfo@ConfirmationUIUtils@@QEAAXXZ @ 0x180222D1C
 * Callers:
 *     ?_FreeDialogSettings@CTransferConfirmation@@AEAAJXZ @ 0x180111C10 (-_FreeDialogSettings@CTransferConfirmation@@AEAAJXZ.c)
 *     ??1CConfirmItemInfo@ConfirmationUIUtils@@QEAA@XZ @ 0x18033D780 (--1CConfirmItemInfo@ConfirmationUIUtils@@QEAA@XZ.c)
 *     ?Load@CConfirmItemInfo@ConfirmationUIUtils@@QEAAJPEAUIShellItem@@HH@Z @ 0x18033F8B0 (-Load@CConfirmItemInfo@ConfirmationUIUtils@@QEAAJPEAUIShellItem@@HH@Z.c)
 *     ?_AddItems@CTransferConfirmation@@AEAAJHPEBUCONFIRM_ITEM_INFO@@@Z @ 0x180340818 (-_AddItems@CTransferConfirmation@@AEAAJHPEBUCONFIRM_ITEM_INFO@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall ConfirmationUIUtils::CConfirmItemInfo::Clear(HLOCAL *this)
{
  HLOCAL v2; // rcx
  HLOCAL v3; // rcx
  HLOCAL v4; // rcx
  HLOCAL v5; // rcx

  v2 = *this;
  if ( v2 )
  {
    *this = 0LL;
    (*(void (__fastcall **)(HLOCAL))(*(_QWORD *)v2 + 16LL))(v2);
  }
  LocalFree(this[1]);
  v3 = this[2];
  this[1] = 0LL;
  CoTaskMemFree(v3);
  v4 = this[3];
  this[2] = 0LL;
  CoTaskMemFree(v4);
  v5 = this[4];
  this[3] = 0LL;
  CoTaskMemFree(v5);
  this[4] = 0LL;
}
