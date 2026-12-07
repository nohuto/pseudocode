/*
 * XREFs of ?top@?$stack@W4node_type@output_archive@tson@@@details@tson@@QEAAAEAW4node_type@output_archive@3@XZ
 * Callers:
 *     ??$?RAEAUsize_tag@fc_tson@@@output_archive@fc_tson@@QEAAAEAV01@AEAUsize_tag@1@@Z
 *     ?finishNode@output_archive@fc_tson@@QEAAXXZ
 *     ?finishNode@output_archive@tson@@QEAAXXZ
 *     ?saveSize@output_archive@tson@@QEAAX_K@Z
 *     ?write_name@output_archive@fc_tson@@AEAA_N_N@Z
 *     ?write_name@output_archive@tson@@AEAA_N_N@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall tson::details::stack<enum tson::output_archive::node_type>::top(__int64 a1)
{
  __int64 v1; // rax

  v1 = *(_QWORD *)(a1 + 104);
  if ( v1 )
  {
    return a1 + 4 * v1;
  }
  *(_BYTE *)a1 = 1;
  return a1 + 4;
}
