/*
 * XREFs of ??1?$unique_ptr@VConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VConditionalTimer@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18018FE70
 * Callers:
 *     ??1?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VConditionalTimer@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA@XZ @ 0x1801FEBC0 (--1-$pair@$$CBV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$unique_ptr@VCo.c)
 *     _Microsoft::Diagnostics::SystemStateManager::RegisterConditionalTimer_::_1_::dtor$2 @ 0x18035CC26 (_Microsoft--Diagnostics--SystemStateManager--RegisterConditionalTimer_--_1_--dtor$2.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A570 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1ConditionalTimer@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801FEC88 (--1ConditionalTimer@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall std::unique_ptr<Microsoft::Diagnostics::ConditionalTimer>::~unique_ptr<Microsoft::Diagnostics::ConditionalTimer>(
        Microsoft::Diagnostics::ConditionalTimer **a1)
{
  Microsoft::Diagnostics::ConditionalTimer *v1; // rbx

  v1 = *a1;
  if ( *a1 )
  {
    Microsoft::Diagnostics::ConditionalTimer::~ConditionalTimer(*a1);
    operator delete(v1, (const struct std::nothrow_t *)0x90);
  }
}
