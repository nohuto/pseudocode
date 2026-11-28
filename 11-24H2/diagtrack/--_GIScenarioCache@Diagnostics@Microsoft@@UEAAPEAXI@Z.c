/*
 * XREFs of ??_GIScenarioCache@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180284250
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A6D0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

Microsoft::Diagnostics::IScenarioCache *__fastcall Microsoft::Diagnostics::IScenarioCache::`scalar deleting destructor'(
        Microsoft::Diagnostics::IScenarioCache *this,
        char a2)
{
  *(_QWORD *)this = &Microsoft::Diagnostics::IScenarioCache::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)8);
  return this;
}
