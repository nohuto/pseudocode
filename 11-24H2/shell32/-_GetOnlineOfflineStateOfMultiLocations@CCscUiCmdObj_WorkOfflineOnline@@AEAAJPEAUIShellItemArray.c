/*
 * XREFs of ?_GetOnlineOfflineStateOfMultiLocations@CCscUiCmdObj_WorkOfflineOnline@@AEAAJPEAUIShellItemArray@@K@Z @ 0x1802ABF9C
 * Callers:
 *     ?_GetOnlineOfflineState@CCscUiCmdObj_WorkOfflineOnline@@AEAAJPEAUIUnknown@@@Z @ 0x1802ABE8C (-_GetOnlineOfflineState@CCscUiCmdObj_WorkOfflineOnline@@AEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?_QueryConnectionAndDisplayStateFromItem@@YAJPEAUIShellItem@@PEAW4tagOFFLINEFILES_CONNECT_STATE@@PEAW4tagOFFLINEFILES_OFFLINE_REASON@@PEAH@Z @ 0x1802ADEF0 (-_QueryConnectionAndDisplayStateFromItem@@YAJPEAUIShellItem@@PEAW4tagOFFLINEFILES_CONNECT_STATE@.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CCscUiCmdObj_WorkOfflineOnline::_GetOnlineOfflineStateOfMultiLocations(
        CCscUiCmdObj_WorkOfflineOnline *this,
        struct IShellItemArray *a2,
        unsigned int a3)
{
  int v3; // r14d
  int v4; // esi
  unsigned int i; // edi
  struct IShellItemArrayVtbl *lpVtbl; // rax
  int v11; // [rsp+20h] [rbp-20h] BYREF
  enum tagOFFLINEFILES_CONNECT_STATE v12; // [rsp+24h] [rbp-1Ch] BYREF
  enum tagOFFLINEFILES_OFFLINE_REASON v13; // [rsp+28h] [rbp-18h] BYREF
  struct IShellItem *v14; // [rsp+30h] [rbp-10h] BYREF

  v3 = 0;
  v4 = 0;
  for ( i = 0; i < a3; ++i )
  {
    lpVtbl = a2->lpVtbl;
    v14 = 0LL;
    if ( ((int (__fastcall *)(struct IShellItemArray *, _QWORD, struct IShellItem **))lpVtbl->GetItemAt)(a2, i, &v14) >= 0 )
    {
      v12 = OFFLINEFILES_CONNECT_STATE_UNKNOWN;
      v13 = OFFLINEFILES_OFFLINE_REASON_UNKNOWN;
      v11 = 0;
      if ( (int)_QueryConnectionAndDisplayStateFromItem(v14, &v12, &v13, &v11) >= 0 )
      {
        v4 |= v11;
        if ( v12 == OFFLINEFILES_CONNECT_STATE_OFFLINE )
        {
          if ( (unsigned int)(v13 - 2) <= 1 )
            v3 = 1;
        }
        else if ( ((v12 - 2) & 0xFFFFFFFD) == 0 )
        {
          *((_DWORD *)this + 17) = 1;
          break;
        }
      }
      ((void (__fastcall *)(struct IShellItem *))v14->lpVtbl->Release)(v14);
    }
  }
  if ( v3 && *((_DWORD *)this + 17) != 1 )
    *((_DWORD *)this + 17) = 2;
  if ( !v4 )
    *((_DWORD *)this + 17) = 0;
  return 0LL;
}
