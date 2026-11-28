/*
 * XREFs of s_PerformAction_0 @ 0x1802EC7B8
 * Callers:
 *     SettingsInvokeHelper__lambda_35ada134f71dcf261adcd76b23134818___::Invoke @ 0x1802EC7A0 (SettingsInvokeHelper__lambda_35ada134f71dcf261adcd76b23134818___--Invoke.c)
 * Callees:
 *     McTemplateU0q_EventWriteTransfer @ 0x18005D4D4 (McTemplateU0q_EventWriteTransfer.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180110CB4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111180 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall s_PerformAction_0(__int64 a1, unsigned int a2, __int64 a3)
{
  _QWORD *v6; // rax
  unsigned int v7; // ebx
  void *v8; // rdi
  __int64 result; // rax

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0q_EventWriteTransfer(
      (__int64)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (__int64)&Accounts_Launch_Command_Start,
      a2);
  v6 = operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = 0;
  v8 = v6;
  if ( v6 )
  {
    *v6 = a1;
    *((_DWORD *)v6 + 2) = a2;
    if ( !QueueUserWorkItem(
            (LPTHREAD_START_ROUTINE)lambda_2423b439aaaf49db6da76d79f9aff672_::_lambda_invoker_cdecl_,
            v6,
            0) )
    {
      v7 = -2147467259;
      operator delete(v8, (const struct std::nothrow_t *)0x10);
    }
  }
  else
  {
    v7 = -2147024882;
  }
  result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a3 + 296LL))(a3);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    return McTemplateU0q_EventWriteTransfer(
             (__int64)&MICROSOFT_TWINUI_PUBLISHER_Context,
             (__int64)&Accounts_Launch_Command_Stop,
             v7);
  return result;
}
