/*
 * XREFs of ??1?$_Optional_destruct_base@UReadResult@Diagnostics@Microsoft@@$0A@@std@@QEAA@XZ @ 0x180142588
 * Callers:
 *     ??1?$_Deleted_copy@U?$_Optional_construct_base@UReadResult@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1801E26E0 (--1-$_Deleted_copy@U-$_Optional_construct_base@UReadResult@Diagnostics@Microsoft@@@std@@@std@@QE.c)
 * Callees:
 *     ??1ReadResult@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800B7B28 (--1ReadResult@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall std::_Optional_destruct_base<Microsoft::Diagnostics::ReadResult,0>::~_Optional_destruct_base<Microsoft::Diagnostics::ReadResult,0>(
        Microsoft::Diagnostics::ReadResult *a1)
{
  if ( *((_BYTE *)a1 + 136) )
    Microsoft::Diagnostics::ReadResult::~ReadResult(a1);
}
