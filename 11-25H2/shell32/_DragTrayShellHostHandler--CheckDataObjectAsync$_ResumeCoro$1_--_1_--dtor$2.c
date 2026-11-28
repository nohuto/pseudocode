/*
 * XREFs of _DragTrayShellHostHandler::CheckDataObjectAsync$_ResumeCoro$1_::_1_::dtor$2 @ 0x1806089DF
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$shared_ptr@VTODRegistryConfigurationStore@@@std@@QEAA@XZ @ 0x180086AA4 (--1-$shared_ptr@VTODRegistryConfigurationStore@@@std@@QEAA@XZ.c)
 */

void __fastcall DragTrayShellHostHandler::CheckDataObjectAsync__ResumeCoro_1_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a2 + 232) = *(_QWORD *)(a2 + 80) + 40LL;
  std::shared_ptr<TODRegistryConfigurationStore>::~shared_ptr<TODRegistryConfigurationStore>(*(_QWORD *)(a2 + 232));
}
