/*
 * XREFs of ??$_Uninitialized_move@PEAV?$unique_ptr@VIIdleResource@Diagnostics@Microsoft@@U?$default_delete@VIIdleResource@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VIIdleResource@Diagnostics@Microsoft@@U?$default_delete@VIIdleResource@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@YAPEAV?$unique_ptr@VIIdleResource@Diagnostics@Microsoft@@U?$default_delete@VIIdleResource@Diagnostics@Microsoft@@@std@@@0@QEAV10@0PEAV10@AEAV?$allocator@V?$unique_ptr@VIIdleResource@Diagnostics@Microsoft@@U?$default_delete@VIIdleResource@Diagnostics@Microsoft@@@std@@@std@@@0@@Z @ 0x18026A9BC
 * Callers:
 *     ??$_Emplace_reallocate@V?$unique_ptr@VIdleCPUResource@Diagnostics@Microsoft@@U?$default_delete@VIdleCPUResource@Diagnostics@Microsoft@@@std@@@std@@@?$vector@V?$unique_ptr@VIIdleResource@Diagnostics@Microsoft@@U?$default_delete@VIIdleResource@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VIIdleResource@Diagnostics@Microsoft@@U?$default_delete@VIIdleResource@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@AEAAPEAV?$unique_ptr@VIIdleResource@Diagnostics@Microsoft@@U?$default_delete@VIIdleResource@Diagnostics@Microsoft@@@std@@@1@QEAV21@$$QEAV?$unique_ptr@VIdleCPUResource@Diagnostics@Microsoft@@U?$default_delete@VIdleCPUResource@Diagnostics@Microsoft@@@std@@@1@@Z @ 0x18026A8B8 (--$_Emplace_reallocate@V-$unique_ptr@VIdleCPUResource@Diagnostics@Microsoft@@U-$default_delete@V.c)
 * Callees:
 *     ??$_Emplace_back@V?$unique_ptr@VTriggerFilterInst@Diagnostics@Microsoft@@U?$default_delete@VTriggerFilterInst@Diagnostics@Microsoft@@@std@@@std@@@?$_Uninitialized_backout_al@V?$allocator@V?$unique_ptr@VTriggerFilterInst@Diagnostics@Microsoft@@U?$default_delete@VTriggerFilterInst@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@QEAAX$$QEAV?$unique_ptr@VTriggerFilterInst@Diagnostics@Microsoft@@U?$default_delete@VTriggerFilterInst@Diagnostics@Microsoft@@@std@@@1@@Z @ 0x18012B358 (--$_Emplace_back@V-$unique_ptr@VTriggerFilterInst@Diagnostics@Microsoft@@U-$default_delete@VTrig.c)
 *     ??$_Destroy_range@V?$allocator@V?$unique_ptr@VIIdleResource@Diagnostics@Microsoft@@U?$default_delete@VIIdleResource@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@YAXPEAV?$unique_ptr@VIIdleResource@Diagnostics@Microsoft@@U?$default_delete@VIIdleResource@Diagnostics@Microsoft@@@std@@@0@QEAV10@AEAV?$allocator@V?$unique_ptr@VIIdleResource@Diagnostics@Microsoft@@U?$default_delete@VIIdleResource@Diagnostics@Microsoft@@@std@@@std@@@0@@Z @ 0x18026A880 (--$_Destroy_range@V-$allocator@V-$unique_ptr@VIIdleResource@Diagnostics@Microsoft@@U-$default_de.c)
 */

void (__fastcall ****__fastcall std::_Uninitialized_move<std::unique_ptr<Microsoft::Diagnostics::IIdleResource> *,std::allocator<std::unique_ptr<Microsoft::Diagnostics::IIdleResource>>>(
        __int64 *a1,
        __int64 *a2,
        void (__fastcall ****a3)(_QWORD, __int64),
        __int64 a4))(_QWORD, __int64)
{
  void (__fastcall ****v4)(_QWORD, __int64); // rbx
  __int64 *v5; // r10
  __int64 v6; // r10
  __int64 *v7; // r11
  void (__fastcall ****v9)(_QWORD, __int64); // [rsp+20h] [rbp-28h] BYREF
  void (__fastcall ****v10)(_QWORD, __int64); // [rsp+28h] [rbp-20h]
  __int64 v11; // [rsp+30h] [rbp-18h]

  v11 = a4;
  v4 = a3;
  v9 = a3;
  v10 = a3;
  v5 = a1;
  if ( a1 != a2 )
  {
    do
    {
      std::_Uninitialized_backout_al<std::allocator<std::unique_ptr<Microsoft::Diagnostics::TriggerFilterInst>>>::_Emplace_back<std::unique_ptr<Microsoft::Diagnostics::TriggerFilterInst>>(
        (__int64)&v9,
        v5);
      v5 = (__int64 *)(v6 + 8);
    }
    while ( v5 != v7 );
    v4 = v10;
  }
  std::_Destroy_range<std::allocator<std::unique_ptr<Microsoft::Diagnostics::IIdleResource>>>(v4, v4);
  return v4;
}
