/*
 * XREFs of ?push_node@input_archive@tson@@AEAAXXZ @ 0x1801537C0
 * Callers:
 *     ?deserialize@?$merged_data@U_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest@@U1@@details@tip2@@EEAAXAEAVinput_archive@tson@@@Z @ 0x180152860 (-deserialize@-$merged_data@U_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest@@U1@@det.c)
 * Callees:
 *     ?advance@read_buffer@fc_tson@@QEAAPEAEXZ @ 0x18003FC80 (-advance@read_buffer@fc_tson@@QEAAPEAEXZ.c)
 *     ?consume_expected_marker@input_archive@tson@@AEAA_NW4archive_marker@details@2@J@Z @ 0x18015281C (-consume_expected_marker@input_archive@tson@@AEAA_NW4archive_marker@details@2@J@Z.c)
 */

void __fastcall tson::input_archive::push_node(fc_tson::read_buffer **this)
{
  fc_tson::read_buffer *v2; // rcx
  char *v3; // rax
  char v4; // dl
  __int64 v5; // r11
  unsigned __int64 v6; // rcx
  unsigned __int64 v7; // r8

  v2 = *this;
  v3 = (char *)*((_QWORD *)v2 + 1);
  if ( (unsigned __int64)v3 >= *((_QWORD *)v2 + 2) )
    v4 = 0;
  else
    v4 = *v3;
  if ( v4 == 3 )
  {
    fc_tson::read_buffer::advance(v2);
    v6 = *(_QWORD *)(v5 + 136);
    if ( v6 < 0x19 )
    {
      *(_DWORD *)(v5 + 4 * v6 + 36) = 1;
LABEL_9:
      ++*(_QWORD *)(v5 + 136);
      return;
    }
  }
  else
  {
    tson::input_archive::consume_expected_marker(this);
    v7 = *(_QWORD *)(v5 + 136);
    if ( v7 < 0x19 )
    {
      *(_DWORD *)(v5 + 4 * v7 + 36) = 0;
      goto LABEL_9;
    }
  }
  *(_BYTE *)(v5 + 32) = 1;
}
