/*
 * XREFs of ??$_Emplace_reallocate@V?$unique_ptr@VIdleCPUResource@Diagnostics@Microsoft@@U?$default_delete@VIdleCPUResource@Diagnostics@Microsoft@@@std@@@std@@@?$vector@V?$unique_ptr@VIIdleResource@Diagnostics@Microsoft@@U?$default_delete@VIIdleResource@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VIIdleResource@Diagnostics@Microsoft@@U?$default_delete@VIIdleResource@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@AEAAPEAV?$unique_ptr@VIIdleResource@Diagnostics@Microsoft@@U?$default_delete@VIIdleResource@Diagnostics@Microsoft@@@std@@@1@QEAV21@$$QEAV?$unique_ptr@VIdleCPUResource@Diagnostics@Microsoft@@U?$default_delete@VIdleCPUResource@Diagnostics@Microsoft@@@std@@@1@@Z @ 0x18026A8B8
 * Callers:
 *     ??0IdleDetector@Diagnostics@Microsoft@@QEAA@XZ @ 0x18026AA18 (--0IdleDetector@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??$construct@V?$unique_ptr@VTriggerFilterInst@Diagnostics@Microsoft@@U?$default_delete@VTriggerFilterInst@Diagnostics@Microsoft@@@std@@@std@@V12@@?$_Default_allocator_traits@V?$allocator@V?$unique_ptr@VTriggerFilterInst@Diagnostics@Microsoft@@U?$default_delete@VTriggerFilterInst@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@SAXAEAV?$allocator@V?$unique_ptr@VTriggerFilterInst@Diagnostics@Microsoft@@U?$default_delete@VTriggerFilterInst@Diagnostics@Microsoft@@@std@@@std@@@1@QEAV?$unique_ptr@VTriggerFilterInst@Diagnostics@Microsoft@@U?$default_delete@VTriggerFilterInst@Diagnostics@Microsoft@@@std@@@1@$$QEAV31@@Z @ 0x18012B2E8 (--$construct@V-$unique_ptr@VTriggerFilterInst@Diagnostics@Microsoft@@U-$default_delete@VTriggerF.c)
 *     ?_Calculate_growth@?$vector@_KV?$allocator@_K@std@@@std@@AEBA_K_K@Z @ 0x180145150 (-_Calculate_growth@-$vector@_KV-$allocator@_K@std@@@std@@AEBA_K_K@Z.c)
 *     ??$_Allocate_at_least_helper@V?$allocator@V?$unique_ptr@VIInspector@Diagnostics@Microsoft@@U?$default_delete@VIInspector@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@YAPEAV?$unique_ptr@VIInspector@Diagnostics@Microsoft@@U?$default_delete@VIInspector@Diagnostics@Microsoft@@@std@@@0@AEAV?$allocator@V?$unique_ptr@VIInspector@Diagnostics@Microsoft@@U?$default_delete@VIInspector@Diagnostics@Microsoft@@@std@@@std@@@0@AEA_K@Z @ 0x18018DDA8 (--$_Allocate_at_least_helper@V-$allocator@V-$unique_ptr@VIInspector@Diagnostics@Microsoft@@U-$de.c)
 *     ??$_Uninitialized_move@PEAV?$unique_ptr@VIIdleResource@Diagnostics@Microsoft@@U?$default_delete@VIIdleResource@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VIIdleResource@Diagnostics@Microsoft@@U?$default_delete@VIIdleResource@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@YAPEAV?$unique_ptr@VIIdleResource@Diagnostics@Microsoft@@U?$default_delete@VIIdleResource@Diagnostics@Microsoft@@@std@@@0@QEAV10@0PEAV10@AEAV?$allocator@V?$unique_ptr@VIIdleResource@Diagnostics@Microsoft@@U?$default_delete@VIIdleResource@Diagnostics@Microsoft@@@std@@@std@@@0@@Z @ 0x18026A9BC (--$_Uninitialized_move@PEAV-$unique_ptr@VIIdleResource@Diagnostics@Microsoft@@U-$default_delete@.c)
 *     ?_Change_array@?$vector@V?$unique_ptr@VIIdleResource@Diagnostics@Microsoft@@U?$default_delete@VIIdleResource@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VIIdleResource@Diagnostics@Microsoft@@U?$default_delete@VIIdleResource@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@AEAAXQEAV?$unique_ptr@VIIdleResource@Diagnostics@Microsoft@@U?$default_delete@VIIdleResource@Diagnostics@Microsoft@@@std@@@2@_K1@Z @ 0x18026AC34 (-_Change_array@-$vector@V-$unique_ptr@VIIdleResource@Diagnostics@Microsoft@@U-$default_delete@VI.c)
 */

_QWORD *__fastcall std::vector<std::unique_ptr<Microsoft::Diagnostics::IIdleResource>>::_Emplace_reallocate<std::unique_ptr<Microsoft::Diagnostics::IdleCPUResource>>(
        __int64 *a1,
        __int64 a2,
        __int64 *a3)
{
  __int64 v5; // rsi
  __int64 v6; // rax
  __int64 v7; // r12
  __int64 v8; // r13
  __int64 v9; // rcx
  _QWORD *v10; // rax
  __int64 v11; // rcx
  void (__fastcall ****v12)(_QWORD, __int64); // rdi
  _QWORD *v13; // rsi
  _QWORD *v14; // r15
  __int64 v15; // rdx
  __int64 v16; // rcx
  _QWORD *result; // rax
  _QWORD *v18; // [rsp+20h] [rbp-48h]
  char *v19; // [rsp+20h] [rbp-48h]
  void (__fastcall ****v20)(_QWORD, __int64); // [rsp+70h] [rbp+8h]
  __int64 v21; // [rsp+78h] [rbp+10h] BYREF
  __int64 *v22; // [rsp+80h] [rbp+18h]
  void (__fastcall ****v23)(_QWORD, __int64); // [rsp+88h] [rbp+20h]

  v22 = a3;
  v5 = (a2 - *a1) >> 3;
  v6 = (a1[1] - *a1) >> 3;
  if ( v6 == 0x1FFFFFFFFFFFFFFFLL )
    std::_Xlength_error("vector too long");
  v7 = v6 + 1;
  v8 = std::vector<unsigned __int64>::_Calculate_growth(a1, v6 + 1);
  v21 = v8;
  v10 = std::_Allocate_at_least_helper<std::allocator<std::unique_ptr<Microsoft::Diagnostics::IInspector>>>(
          v9,
          (unsigned __int64 *)&v21);
  v12 = (void (__fastcall ****)(_QWORD, __int64))v10;
  v18 = v10;
  v13 = &v10[v5];
  v14 = v13 + 1;
  v23 = (void (__fastcall ****)(_QWORD, __int64))(v13 + 1);
  try
  {
    std::_Default_allocator_traits<std::allocator<std::unique_ptr<Microsoft::Diagnostics::TriggerFilterInst>>>::construct<std::unique_ptr<Microsoft::Diagnostics::TriggerFilterInst>,std::unique_ptr<Microsoft::Diagnostics::TriggerFilterInst>>(
      v11,
      v13,
      v22);
    v20 = (void (__fastcall ****)(_QWORD, __int64))v13;
    v15 = a1[1];
    v16 = *a1;
    if ( a2 == v15 )
    {
      v14 = v12;
    }
    else
    {
      std::_Uninitialized_move<std::unique_ptr<Microsoft::Diagnostics::IIdleResource> *,std::allocator<std::unique_ptr<Microsoft::Diagnostics::IIdleResource>>>(
        v16,
        a2,
        v12,
        a1,
        v18);
      v20 = v12;
      v16 = a2;
      v15 = a1[1];
    }
    std::_Uninitialized_move<std::unique_ptr<Microsoft::Diagnostics::IIdleResource> *,std::allocator<std::unique_ptr<Microsoft::Diagnostics::IIdleResource>>>(
      v16,
      v15,
      v14,
      a1,
      v18);
    std::vector<std::unique_ptr<Microsoft::Diagnostics::IIdleResource>>::_Change_array(a1, v12, v7, v8);
    result = v13;
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<std::unique_ptr<Microsoft::Diagnostics::IIdleResource>>>(v20, v23);
    std::_Deallocate<16,0>(v19, (const struct std::nothrow_t *)(8 * v21));
    throw;
  }
  return result;
}
