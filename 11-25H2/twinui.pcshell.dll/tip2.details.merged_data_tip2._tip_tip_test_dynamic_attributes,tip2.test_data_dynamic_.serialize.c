/*
 * XREFs of ?serialize@?$merged_data@U_tip_tip_test_dynamic_attributes@tip2@@Vtest_data_dynamic@2@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$serialize@Voutput_archive@tson@@@test_data_dynamic@tip2@@QEAAXAEAVoutput_archive@tson@@@Z
 *     ?finishNode@output_archive@tson@@QEAAXXZ
 *     ?startNode@output_archive@tson@@QEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall tip2::details::merged_data<tip2::_tip_tip_test_dynamic_attributes,tip2::test_data_dynamic>::serialize(
        __int64 a1,
        tson::output_archive *a2,
        char a3)
{
  int v6; // r8d
  __int64 v7; // rax
  __int64 v8; // rdx

  if ( (a3 & 2) != 0 )
  {
    *((_BYTE *)a2 + 8) = 7;
    *(_QWORD *)a2 = "metrics";
    tson::output_archive::startNode(a2);
    v6 = 0;
    v7 = a1 + 344;
    if ( !a1 )
    {
      v7 = 88LL;
    }
    if ( *(_QWORD *)v7 )
    {
      v8 = a1 + 336;
      if ( !a1 )
      {
        v8 = 80LL;
      }
      v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, tson::output_archive *))(**(_QWORD **)v7 + 8LL))(
             *(_QWORD *)v7,
             *(_QWORD *)v8,
             a2);
    }
    *(_DWORD *)(a1 + 184) = v6;
    tson::output_archive::finishNode(a2);
  }
  if ( (a3 & 1) != 0 )
  {
    *((_BYTE *)a2 + 8) = 4;
    *(_QWORD *)a2 = "test";
    tson::output_archive::startNode(a2);
    tip2::test_data_dynamic::serialize<tson::output_archive>(
      (size_t *)((a1 + 256) & -(__int64)(a1 != 0)),
      (tson::write_buffer **)a2);
    tson::output_archive::finishNode(a2);
  }
}
