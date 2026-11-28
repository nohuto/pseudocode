/*
 * XREFs of ?_AddItems@CTransferConfirmation@@AEAAJHPEBUCONFIRM_ITEM_INFO@@@Z @ 0x180339288
 * Callers:
 *     ?_GetDialogSettings@CTransferConfirmation@@AEAAJXZ @ 0x180339F88 (-_GetDialogSettings@CTransferConfirmation@@AEAAJXZ.c)
 *     ?_GetElevatedDialogSettings@CTransferConfirmation@@AEAAJPEBUtagDLGINFO@@@Z @ 0x18033A860 (-_GetElevatedDialogSettings@CTransferConfirmation@@AEAAJPEBUtagDLGINFO@@@Z.c)
 * Callees:
 *     ?Clear@CConfirmItemInfo@ConfirmationUIUtils@@QEAAXXZ @ 0x18022600C (-Clear@CConfirmItemInfo@ConfirmationUIUtils@@QEAAXXZ.c)
 *     ?Load@CConfirmItemInfo@ConfirmationUIUtils@@QEAAJPEAUIShellItem@@HH@Z @ 0x180338320 (-Load@CConfirmItemInfo@ConfirmationUIUtils@@QEAAJPEAUIShellItem@@HH@Z.c)
 */

__int64 __fastcall CTransferConfirmation::_AddItems(
        struct IShellItem **this,
        int a2,
        const struct CONFIRM_ITEM_INFO *a3)
{
  int v3; // ebx
  int v6; // edx
  HLOCAL *v7; // rbp

  v3 = 0;
  if ( a2 )
  {
    v6 = a2 - 1;
    if ( v6 )
    {
      if ( v6 == 1 )
      {
        v7 = (HLOCAL *)(this + 43);
        v3 = ConfirmationUIUtils::CConfirmItemInfo::Load(
               (ConfirmationUIUtils::CConfirmItemInfo *)(this + 43),
               this[16],
               *((_DWORD *)a3 + 2),
               *((_DWORD *)a3 + 3));
        if ( v3 < 0
          || (v3 = ConfirmationUIUtils::CConfirmItemInfo::Load(
                     (ConfirmationUIUtils::CConfirmItemInfo *)(this + 49),
                     this[15],
                     *(_DWORD *)a3,
                     *((_DWORD *)a3 + 1)),
              v3 >= 0) )
        {
          if ( !v3 )
            *((_DWORD *)this + 110) = 2;
        }
        else
        {
          ConfirmationUIUtils::CConfirmItemInfo::Clear(v7);
        }
      }
      else
      {
        return (unsigned int)-2147418113;
      }
    }
    else
    {
      v3 = ConfirmationUIUtils::CConfirmItemInfo::Load(
             (ConfirmationUIUtils::CConfirmItemInfo *)(this + 43),
             this[15],
             *(_DWORD *)a3,
             *((_DWORD *)a3 + 1));
      if ( !v3 )
        *((_DWORD *)this + 110) = 1;
    }
  }
  else
  {
    *((_DWORD *)this + 110) = 0;
  }
  return (unsigned int)v3;
}
