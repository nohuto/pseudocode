/*
 * XREFs of ?DeleteTableData@SqliteTable@Diagnostics@Microsoft@@QEAAXJ@Z @ 0x180118E58
 * Callers:
 *     ?DeleteData@SqliteEventStore@Diagnostics@Microsoft@@UEAAXAEBUReadResult@23@_N@Z @ 0x180118DB0 (-DeleteData@SqliteEventStore@Diagnostics@Microsoft@@UEAAXAEBUReadResult@23@_N@Z.c)
 * Callees:
 *     ??$_Copy_memmove@PEAU_Grp_t@?$_Tgt_state_t@PEB_W@std@@PEAU123@@std@@YAPEAU_Grp_t@?$_Tgt_state_t@PEB_W@0@PEAU120@00@Z @ 0x18008B0F0 (--$_Copy_memmove@PEAU_Grp_t@-$_Tgt_state_t@PEB_W@std@@PEAU123@@std@@YAPEAU_Grp_t@-$_Tgt_state_t@.c)
 *     ??$_Get_size_of_n@$03@std@@YA_K_K@Z @ 0x1800C2434 (--$_Get_size_of_n@$03@std@@YA_K_K@Z.c)
 *     ?DeleteTableDataImpl@SqliteTable@Diagnostics@Microsoft@@AEAAKAEBV?$vector@JV?$allocator@J@std@@@std@@@Z @ 0x180171FC8 (-DeleteTableDataImpl@SqliteTable@Diagnostics@Microsoft@@AEAAKAEBV-$vector@JV-$allocator@J@std@@@.c)
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801CE428 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::SqliteTable::DeleteTableData(
        Microsoft::Diagnostics::SqlConnection **this,
        int a2)
{
  __int64 size_of; // rax
  int v4; // eax
  int v5; // [rsp+20h] [rbp-68h]
  wil::ResultException *v6; // [rsp+20h] [rbp-68h] BYREF
  __int128 v7; // [rsp+30h] [rbp-58h] BYREF
  __int64 v8; // [rsp+40h] [rbp-48h]
  __int64 v9[7]; // [rsp+50h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]
  __int64 v12; // [rsp+98h] [rbp+10h] BYREF
  int v13; // [rsp+A0h] [rbp+18h] BYREF
  char v14; // [rsp+A4h] [rbp+1Ch] BYREF
  int v15; // [rsp+A8h] [rbp+20h] BYREF

  v13 = a2;
  v7 = 0LL;
  v8 = 0LL;
  try
  {
    size_of = std::_Get_size_of_n<4>(1uLL);
    *(_QWORD *)&v7 = std::_Allocate<16,std::_Default_allocate_traits>(size_of);
    v8 = v7 + 4;
    std::_Copy_memmove<std::_Tgt_state_t<wchar_t const *>::_Grp_t *,std::_Tgt_state_t<wchar_t const *>::_Grp_t *>(
      &v13,
      (__int64)&v14,
      (void *)v7);
    *((_QWORD *)&v7 + 1) = v7 + 4;
    Microsoft::Diagnostics::SqliteTable::DeleteTableDataImpl(this, &v7);
    if ( (_QWORD)v7 )
      std::_Deallocate<16>(v7, (v8 - v7) & 0xFFFFFFFFFFFFFFFCuLL);
  }
  catch ( wil::ResultException *v6 )
  {
    if ( *((_DWORD *)v6 + 8) == -2018574323 )
    {
      v15 = 0;
      v13 = 0;
      v4 = Microsoft::Diagnostics::SqlConnection::CheckpointDb(this[1], &v15, &v13);
      if ( v4 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x1BF,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\sqlitetable.cpp",
          (const char *)(unsigned int)v4,
          v5);
      *(_QWORD *)&v7 = &v12;
      *((_QWORD *)&v7 + 1) = (char *)&v12 + 4;
      std::vector<long>::vector<long>(v9, &v7);
      Microsoft::Diagnostics::SqliteTable::DeleteTableDataImpl(this, v9);
      std::vector<enum _TDH_IN_TYPE>::~vector<enum _TDH_IN_TYPE>(v9);
      return;
    }
    throw;
  }
}
