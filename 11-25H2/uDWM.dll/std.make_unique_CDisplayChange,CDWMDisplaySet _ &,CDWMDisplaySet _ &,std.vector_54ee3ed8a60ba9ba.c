/*
 * XREFs of ??$make_unique@VCDisplayChange@@AEAPEAVCDWMDisplaySet@@AEAPEAV2@AEAV?$vector@PEBVCDWMDisplay@@V?$allocator@PEBVCDWMDisplay@@@std@@@std@@$0A@@std@@YA?AV?$unique_ptr@VCDisplayChange@@U?$default_delete@VCDisplayChange@@@std@@@0@AEAPEAVCDWMDisplaySet@@0AEAV?$vector@PEBVCDWMDisplay@@V?$allocator@PEBVCDWMDisplay@@@std@@@0@@Z
 * Callers:
 *     ?CreateMonitorRenderTargets@CDesktopManager@@AEAAJXZ
 * Callees:
 *     ??0CDisplayChange@@QEAA@PEBVCDWMDisplaySet@@0AEBV?$vector@PEBVCDWMDisplay@@V?$allocator@PEBVCDWMDisplay@@@std@@@std@@@Z
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_unique<CDisplayChange,CDWMDisplaySet * &,CDWMDisplaySet * &,std::vector<CDWMDisplay const *> &,0>(
        _QWORD *a1,
        const struct std::nothrow_t *a2,
        CDWMDisplaySet **a3,
        _QWORD *a4)
{
  _QWORD *v8; // rdi
  _QWORD *v9; // rax

  v8 = 0LL;
  v9 = operator new[](0x48uLL, a2);
  if ( v9 )
  {
    v8 = CDisplayChange::CDisplayChange(v9, *(CDWMDisplaySet **)a2, *a3, a4);
  }
  *a1 = v8;
  return a1;
}
