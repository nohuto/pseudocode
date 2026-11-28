/*
 * XREFs of ?AddConfigToStream@ConditionalTimer@Diagnostics@Microsoft@@AEAAXAEBUConfig@123@AEAVWideStringStream@23@@Z @ 0x1800466AC
 * Callers:
 *     ?OnConfigurationChange@ConditionalTimer@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800463DC (-OnConfigurationChange@ConditionalTimer@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18007A17C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x18007B694 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 */

void __fastcall Microsoft::Diagnostics::ConditionalTimer::AddConfigToStream(
        Microsoft::Diagnostics::ConditionalTimer *this,
        const struct Microsoft::Diagnostics::ConditionalTimer::Config *a2,
        struct Microsoft::Diagnostics::WideStringStream *a3)
{
  void *v4; // rax
  void *v5; // rax
  void *v6; // rax
  void *v7; // rax
  void *v8; // rax
  void *v9; // rax

  v4 = (void *)Microsoft::Diagnostics::WideStringStream::operator<<(a3, L" AC: ");
  Microsoft::Diagnostics::WideStringStream::operator<<(v4);
  v5 = (void *)Microsoft::Diagnostics::WideStringStream::operator<<(a3, L" Bat: ");
  Microsoft::Diagnostics::WideStringStream::operator<<(v5);
  v6 = (void *)Microsoft::Diagnostics::WideStringStream::operator<<(a3, L" CostN: ");
  Microsoft::Diagnostics::WideStringStream::operator<<(v6);
  v7 = (void *)Microsoft::Diagnostics::WideStringStream::operator<<(a3, L" ConnS: ");
  Microsoft::Diagnostics::WideStringStream::operator<<(v7);
  v8 = (void *)Microsoft::Diagnostics::WideStringStream::operator<<(a3, L" Quiet: ");
  Microsoft::Diagnostics::WideStringStream::operator<<(v8);
  v9 = (void *)Microsoft::Diagnostics::WideStringStream::operator<<(a3, L" NoInternetAvailable: ");
  Microsoft::Diagnostics::WideStringStream::operator<<(v9);
}
