/*
 * XREFs of ?GetContextAndNotifyFailure@details@wil@@YAXPEAUFailureInfo@2@PEAD_K@Z
 * Callers:
 *     ?LogFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@AEBUResultStatus@12@PEBG_NPEAG_KPEAD7PEAUFailureInfo@2@@Z
 * Callees:
 *     ?GetLocal@?$ThreadLocalStorage@PEAVThreadFailureCallbackHolder@details@wil@@@details_abi@wil@@QEAAPEAPEAVThreadFailureCallbackHolder@details@3@_N@Z
 *     ?GetThreadContext@ThreadFailureCallbackHolder@details@wil@@SA_NPEAUFailureInfo@3@PEAV123@PEAD_K@Z
 *     ?SetLastError@wil@@YAXAEBUFailureInfo@1@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
void __fastcall wil::details::GetContextAndNotifyFailure(wil::details *this, struct wil::FailureInfo *a2, char *a3)
{
  wil::details *v5; // rsi
  char v6; // bl
  char v7; // bp
  char *Local; // rax
  char *v9; // rdi
  __int64 v10; // rdi
  char v11; // al

  v5 = this;
  v6 = 0;
  *(_BYTE *)a2 = 0;
  v7 = 0;
  if ( wil::details::g_pThreadFailureCallbacks )
  {
    Local = wil::details_abi::ThreadLocalStorage<wil::details::ThreadFailureCallbackHolder *>::GetLocal(
              (__int64)this,
              0);
    v9 = Local;
    if ( Local )
    {
      if ( *(_QWORD *)Local )
      {
        *(_BYTE *)a2 = 0;
        if ( wil::details::ThreadFailureCallbackHolder::GetThreadContext(
               v5,
               *(struct wil::details::ThreadFailureCallbackHolder ***)Local,
               (char *)a2,
               (unsigned __int64)a3) )
        {
          *((_QWORD *)v5 + 9) = a2;
        }
        v10 = *(_QWORD *)v9;
        do
        {
          v11 = *(_BYTE *)(v10 + 40);
          *(_BYTE *)(v10 + 40) = 1;
          if ( !v11 )
          {
            v7 |= (***(__int64 (__fastcall ****)(_QWORD, wil::details *))(v10 + 8))(*(_QWORD *)(v10 + 8), v5);
            *(_BYTE *)(v10 + 40) = 0;
          }
          v10 = *(_QWORD *)(v10 + 16);
        }
        while ( v10 );
      }
    }
  }
  if ( wil::details::g_pfnTelemetryCallback )
  {
    if ( v7 || (*((_BYTE *)v5 + 4) & 2) != 0 )
    {
      v6 = 1;
    }
    LOBYTE(this) = v6;
    wil::details::g_pfnTelemetryCallback(this, v5);
  }
  wil::SetLastError(v5, a2);
}
