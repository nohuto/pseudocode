/*
 * XREFs of ?SetTokenThreadProcess@CTokenManager@@IEAAXXZ
 * Callers:
 *     ?ProcessTokens@CTokenManager@@IEAAJPEAX0PEAUCSM_TOKEN_ADAPTER_INFO@@I@Z
 * Callees:
 *     _guard_dispatch_icall
 *     DxgkGetWin32kImportTable
 */

void __fastcall CTokenManager::SetTokenThreadProcess(CTokenManager *this, __int64 a2)
{
  __int64 CurrentProcess; // rdi
  __int64 Win32kImportTable; // rax

  CurrentProcess = PsGetCurrentProcess(this, a2);
  if ( !*((_QWORD *)this + 3) )
  {
    (*(void (__fastcall **)(CTokenManager *))(*(_QWORD *)this + 112LL))(this);
    Win32kImportTable = DxgkGetWin32kImportTable();
    (*(void (**)(void))(Win32kImportTable + 480))();
    *((_QWORD *)this + 3) = CurrentProcess;
  }
}
