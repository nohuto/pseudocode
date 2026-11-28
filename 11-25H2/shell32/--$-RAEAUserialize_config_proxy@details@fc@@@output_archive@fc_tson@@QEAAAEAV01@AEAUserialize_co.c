/*
 * XREFs of ??$?RAEAUserialize_config_proxy@details@fc@@@output_archive@fc_tson@@QEAAAEAV01@AEAUserialize_config_proxy@details@fc@@@Z @ 0x180263C78
 * Callers:
 *     ??$?RV?$nvpd@Userialize_config_proxy@details@fc@@@fc_tson@@@output_archive@fc_tson@@QEAAAEAV01@$$QEAV?$nvpd@Userialize_config_proxy@details@fc@@@1@@Z @ 0x180263CBC (--$-RV-$nvpd@Userialize_config_proxy@details@fc@@@fc_tson@@@output_archive@fc_tson@@QEAAAEAV01@$.c)
 * Callees:
 *     ?finishNode@output_archive@fc_tson@@QEAAXXZ @ 0x18026ED90 (-finishNode@output_archive@fc_tson@@QEAAXXZ.c)
 *     ?startNode@output_archive@fc_tson@@QEAAXXZ @ 0x1802704E4 (-startNode@output_archive@fc_tson@@QEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

fc_tson::output_archive *__fastcall fc_tson::output_archive::operator()<fc::details::serialize_config_proxy &>(
        fc_tson::output_archive *this,
        _QWORD *a2)
{
  fc_tson::output_archive::startNode(this);
  (*(void (__fastcall **)(_QWORD, fc_tson::output_archive *))(*(_QWORD *)*a2 + 16LL))(*a2, this);
  fc_tson::output_archive::finishNode(this);
  return this;
}
