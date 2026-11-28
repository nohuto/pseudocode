/*
 * XREFs of ??$_Destroy_range@V?$allocator@UReadResult@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUReadResult@Diagnostics@Microsoft@@QEAU123@AEAV?$allocator@UReadResult@Diagnostics@Microsoft@@@0@@Z @ 0x18032C550
 * Callers:
 *     ??$_Uninitialized_move@PEAUReadResult@Diagnostics@Microsoft@@V?$allocator@UReadResult@Diagnostics@Microsoft@@@std@@@std@@YAPEAUReadResult@Diagnostics@Microsoft@@QEAU123@0PEAU123@AEAV?$allocator@UReadResult@Diagnostics@Microsoft@@@0@@Z @ 0x18032C84C (--$_Uninitialized_move@PEAUReadResult@Diagnostics@Microsoft@@V-$allocator@UReadResult@Diagnostic.c)
 *     ??1?$_Uninitialized_backout_al@V?$allocator@UReadResult@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18032C93C (--1-$_Uninitialized_backout_al@V-$allocator@UReadResult@Diagnostics@Microsoft@@@std@@@std@@QEAA@.c)
 *     ??1?$vector@UReadResult@Diagnostics@Microsoft@@V?$allocator@UReadResult@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18032C95C (--1-$vector@UReadResult@Diagnostics@Microsoft@@V-$allocator@UReadResult@Diagnostics@Microsoft@@@.c)
 *     ??1_Reallocation_guard@?$vector@UReadResult@Diagnostics@Microsoft@@V?$allocator@UReadResult@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18032CB98 (--1_Reallocation_guard@-$vector@UReadResult@Diagnostics@Microsoft@@V-$allocator@UReadResult@Diag.c)
 *     ?_Change_array@?$vector@UReadResult@Diagnostics@Microsoft@@V?$allocator@UReadResult@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAUReadResult@Diagnostics@Microsoft@@_K1@Z @ 0x18032D864 (-_Change_array@-$vector@UReadResult@Diagnostics@Microsoft@@V-$allocator@UReadResult@Diagnostics@.c)
 * Callees:
 *     ??1ReadResult@Diagnostics@Microsoft@@QEAA@XZ @ 0x180117510 (--1ReadResult@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall std::_Destroy_range<std::allocator<Microsoft::Diagnostics::ReadResult>>(
        Microsoft::Diagnostics::ReadResult *this,
        Microsoft::Diagnostics::ReadResult *a2)
{
  Microsoft::Diagnostics::ReadResult *v3; // rbx

  if ( this != a2 )
  {
    v3 = this;
    do
    {
      Microsoft::Diagnostics::ReadResult::~ReadResult(v3);
      v3 = (Microsoft::Diagnostics::ReadResult *)((char *)v3 + 136);
    }
    while ( v3 != a2 );
  }
}
