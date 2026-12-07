/*
 * XREFs of ??$process@V?$nvp@AEAV?$vector@HV?$allocator@H@std@@@std@@@tson@@V?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAV?$vector@HV?$allocator@H@std@@@std@@@1@$$QEAV?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@@Z
 * Callers:
 *     ??$serialize@Voutput_archive@tson@@@_tip_AppPrelaunch@@QEAAXAEAVoutput_archive@tson@@@Z
 * Callees:
 *     ??$?RUsize_tag@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAUsize_tag@1@@Z
 *     ??$process@V?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@@Z
 *     ??$write_value@H@output_archive@tson@@AEAAX_NW4archive_marker@details@1@H@Z
 *     ?finishNode@output_archive@tson@@QEAAXXZ
 *     ?startNode@output_archive@tson@@QEAAXXZ
 */

void __fastcall tson::output_archive::process<tson::nvp<std::vector<int> &>,tson::nvp<std::wstring &>>(
        tson::output_archive *this,
        __int64 a2,
        __int64 a3)
{
  char v3; // r9
  int **v6; // rbx
  __int64 v7; // r8
  int *v8; // rsi
  int *i; // rbx
  __int64 v10; // [rsp+30h] [rbp+8h] BYREF

  v3 = *(_BYTE *)(a2 + 8);
  *(_QWORD *)this = *(_QWORD *)a2;
  *((_BYTE *)this + 8) = v3;
  v6 = *(int ***)(a2 + 16);
  tson::output_archive::startNode(this);
  v10 = v6[1] - *v6;
  tson::output_archive::operator()<tson::size_tag>((__int64)this, (unsigned __int64 *)&v10);
  v8 = v6[1];
  for ( i = *v6; i != v8; ++i )
  {
    tson::output_archive::write_value<int>((__int64)this, *i == 0, v7, *i);
  }
  tson::output_archive::finishNode(this);
  tson::output_archive::process<tson::nvp<std::wstring &>>(this, a3);
}
