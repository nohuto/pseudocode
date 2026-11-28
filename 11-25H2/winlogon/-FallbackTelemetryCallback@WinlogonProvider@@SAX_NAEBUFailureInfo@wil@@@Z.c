/*
 * XREFs of ?FallbackTelemetryCallback@WinlogonProvider@@SAX_NAEBUFailureInfo@wil@@@Z @ 0x140038270
 * Callers:
 *     <none>
 * Callees:
 *     ?Instance@WinlogonProvider@@KAPEAV1@XZ @ 0x1400382AC (-Instance@WinlogonProvider@@KAPEAV1@XZ.c)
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
