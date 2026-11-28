/*
 * XREFs of ??_EGetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18026C270
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A6D0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1GetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x18026C1AC (--1GetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::GetAgentDiagnosticsActionDef *__fastcall Microsoft::Diagnostics::GetAgentDiagnosticsActionDef::`vector deleting destructor'(
        Microsoft::Diagnostics::GetAgentDiagnosticsActionDef *this,
        void *a2,
        __int64 a3,
        const char *a4)
{
  char v4; // bl

  v4 = (char)a2;
  Microsoft::Diagnostics::GetAgentDiagnosticsActionDef::~GetAgentDiagnosticsActionDef(this, a2, a3, a4);
  if ( (v4 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0xE0);
  return this;
}
