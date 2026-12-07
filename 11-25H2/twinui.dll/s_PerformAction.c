/*
 * XREFs of s_PerformAction
 * Callers:
 *     SettingsInvokeHelper__lambda_b619fd2409beff434e2a7f791af964b9___::Invoke
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McTemplateU0q_EventWriteTransfer
 */

void __fastcall s_PerformAction(__int64 a1, unsigned int a2, int a3, __int64 a4)
{
  _QWORD *v8; // rax
  unsigned int v9; // ebx
  void *v10; // rdi

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McTemplateU0q_EventWriteTransfer(&MICROSOFT_TWINUI_PUBLISHER_Context, &Accounts_Launch_ProviderCommand_Start, a2);
  }
  v8 = operator new(16LL, (const struct std::nothrow_t *)&std::nothrow);
  v9 = 0;
  v10 = v8;
  if ( v8 )
  {
    *v8 = a1;
    *((_DWORD *)v8 + 3) = a2;
    *((_BYTE *)v8 + 8) = a3 == 0;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a4 + 296LL))(a4);
    if ( !QueueUserWorkItem(
            (LPTHREAD_START_ROUTINE)lambda_8a9ced8c9015d6faee9eac4da21e7ca9_::_lambda_invoker_cdecl_,
            v10,
            0) )
    {
      v9 = -2147467259;
      operator delete(v10, (const struct std::nothrow_t *)0x10);
    }
  }
  else
  {
    v9 = -2147024882;
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McTemplateU0q_EventWriteTransfer(&MICROSOFT_TWINUI_PUBLISHER_Context, &Accounts_Launch_ProviderCommand_Stop, v9);
  }
}
