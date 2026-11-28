/*
 * XREFs of ?_Tidy@?$vector@V?$unique_ptr@VTriggerFilterInst@Diagnostics@Microsoft@@U?$default_delete@VTriggerFilterInst@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VTriggerFilterInst@Diagnostics@Microsoft@@U?$default_delete@VTriggerFilterInst@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@AEAAXXZ @ 0x18007729C
 * Callers:
 *     ??1ScenarioStateModelInst@Diagnostics@Microsoft@@QEAA@XZ @ 0x180077038 (--1ScenarioStateModelInst@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1?$vector@V?$unique_ptr@VTriggerFilterInst@Diagnostics@Microsoft@@U?$default_delete@VTriggerFilterInst@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VTriggerFilterInst@Diagnostics@Microsoft@@U?$default_delete@VTriggerFilterInst@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAA@XZ @ 0x1801295BC (--1-$vector@V-$unique_ptr@VTriggerFilterInst@Diagnostics@Microsoft@@U-$default_delete@VTriggerFi.c)
 * Callees:
 *     ??_GTriggerFilterInst@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x18007743C (--_GTriggerFilterInst@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A6D0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall std::vector<std::unique_ptr<Microsoft::Diagnostics::TriggerFilterInst>>::_Tidy(
        __int64 a1,
        unsigned int a2)
{
  Microsoft::Diagnostics::TriggerFilterInst **v2; // rbx
  Microsoft::Diagnostics::TriggerFilterInst **v4; // rsi
  Microsoft::Diagnostics::TriggerFilterInst **v5; // rcx
  const struct std::nothrow_t *v6; // rdx
  Microsoft::Diagnostics::TriggerFilterInst **v7; // r8
  char *v8; // rcx

  v2 = *(Microsoft::Diagnostics::TriggerFilterInst ***)a1;
  if ( *(_QWORD *)a1 )
  {
    v4 = *(Microsoft::Diagnostics::TriggerFilterInst ***)(a1 + 8);
    while ( v2 != v4 )
    {
      if ( *v2 )
        Microsoft::Diagnostics::TriggerFilterInst::`scalar deleting destructor'(*v2, a2);
      ++v2;
    }
    v5 = *(Microsoft::Diagnostics::TriggerFilterInst ***)a1;
    v6 = (const struct std::nothrow_t *)((*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) & 0xFFFFFFFFFFFFFFF8uLL);
    if ( (unsigned __int64)v6 >= 0x1000 )
    {
      v7 = (Microsoft::Diagnostics::TriggerFilterInst **)*(v5 - 1);
      v6 = (const struct std::nothrow_t *)((char *)v6 + 39);
      v8 = (char *)((char *)v5 - (char *)v7);
      if ( (unsigned __int64)(v8 - 8) > 0x1F )
      {
        _o__invalid_parameter_noinfo_noreturn(v8, v6);
        __debugbreak();
        JUMPOUT(0x180077336LL);
      }
      v5 = v7;
    }
    operator delete(v5, v6);
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
