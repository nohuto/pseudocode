/*
 * XREFs of ?FallbackTelemetryCallback@WinlogonProvider@@SAX_NAEBUFailureInfo@wil@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Instance@WinlogonProvider@@KAPEAV1@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall WinlogonProvider::FallbackTelemetryCallback(char a1, const struct wil::FailureInfo *a2)
{
  struct WinlogonProvider *v4; // rax
  __int64 v5; // rdx

  v4 = WinlogonProvider::Instance();
  LOBYTE(v5) = a1;
  (*(void (__fastcall **)(struct WinlogonProvider *, __int64, const struct wil::FailureInfo *))(*(_QWORD *)v4 + 16LL))(
    v4,
    v5,
    a2);
}
