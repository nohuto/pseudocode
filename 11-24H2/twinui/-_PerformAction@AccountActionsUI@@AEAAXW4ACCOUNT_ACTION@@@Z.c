/*
 * XREFs of ?_PerformAction@AccountActionsUI@@AEAAXW4ACCOUNT_ACTION@@@Z @ 0x1802E9508
 * Callers:
 *     ?OnEvent@AccountActionsUI@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1802E8D30 (-OnEvent@AccountActionsUI@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     McTemplateU0q_EventWriteTransfer @ 0x18005D4C4 (McTemplateU0q_EventWriteTransfer.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180110F94 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111460 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?Destroy@AccountActionsUI@@QEAAJXZ @ 0x1802E8A30 (-Destroy@AccountActionsUI@@QEAAJXZ.c)
 *     ?_DeleteCredential@AccountActionsUI@@CAJPEAUHWND__@@W4ACCOUNT_CMD_TYPE@@PEBG2@Z @ 0x1802E9230 (-_DeleteCredential@AccountActionsUI@@CAJPEAUHWND__@@W4ACCOUNT_CMD_TYPE@@PEBG2@Z.c)
 */

void __fastcall AccountActionsUI::_PerformAction(__int64 a1, int a2)
{
  int *v2; // rdi
  _DWORD *v5; // r14
  int v6; // edi
  _QWORD *v7; // rax
  void *v8; // rsi
  void *v9; // rdx

  v2 = (int *)(a1 + 220);
  if ( *(_DWORD *)(a1 + 220) == 1 )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
      McTemplateU0q_EventWriteTransfer(
        (__int64)&MICROSOFT_TWINUI_PUBLISHER_Context,
        (__int64)&Accounts_Launch_AccountCommand_Start,
        *(unsigned int *)(a1 + 288));
    v5 = (_DWORD *)(a1 + 220);
  }
  else
  {
    v5 = (_DWORD *)(a1 + 220);
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
      McTemplateU0q_EventWriteTransfer(
        (__int64)&MICROSOFT_TWINUI_PUBLISHER_Context,
        (__int64)&Accounts_Launch_CredentialCommand_Start,
        *(unsigned int *)(a1 + 288));
  }
  if ( *v2 == 1
    || a2 != 2
    || (v6 = AccountActionsUI::_DeleteCredential(
               *(HWND *)(*(_QWORD *)(a1 + 272) + 24LL),
               *v2,
               *(_QWORD *)(a1 + 224),
               *(_QWORD *)(a1 + 248)),
        v6 >= 0) )
  {
    v7 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
    v8 = v7;
    if ( v7 )
    {
      *v7 = *(_QWORD *)(*(_QWORD *)(a1 + 272) + 24LL);
      *((_DWORD *)v7 + 3) = a2;
      *((_DWORD *)v7 + 2) = *(_DWORD *)(a1 + 288);
      *((_DWORD *)v7 + 4) = *v5;
      AccountActionsUI::Destroy((AccountActionsUI *)a1);
      if ( QueueUserWorkItem(
             (LPTHREAD_START_ROUTINE)lambda_4e067ccf797240fff305481779d6d478_::_lambda_invoker_cdecl_,
             v8,
             0) )
      {
        v6 = 0;
      }
      else
      {
        v6 = -2147467259;
        operator delete(v8, (const struct std::nothrow_t *)0x18);
      }
    }
    else
    {
      v6 = -2147024882;
    }
  }
  if ( *(_DWORD *)(a1 + 220) == 1 )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) == 0 )
      return;
    v9 = &Accounts_Launch_AccountCommand_Stop;
  }
  else
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) == 0 )
      return;
    v9 = &Accounts_Launch_CredentialCommand_Stop;
  }
  McTemplateU0q_EventWriteTransfer((__int64)&MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)v9, (unsigned int)v6);
}
