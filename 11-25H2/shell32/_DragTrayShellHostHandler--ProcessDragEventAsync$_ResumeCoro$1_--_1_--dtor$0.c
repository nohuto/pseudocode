/*
 * XREFs of _DragTrayShellHostHandler::ProcessDragEventAsync$_ResumeCoro$1_::_1_::dtor$0 @ 0x180609342
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$shared_ptr@VTODRegistryConfigurationStore@@@std@@QEAA@XZ @ 0x180086AA4 (--1-$shared_ptr@VTODRegistryConfigurationStore@@@std@@QEAA@XZ.c)
 */

void __fastcall DragTrayShellHostHandler::ProcessDragEventAsync__ResumeCoro_1_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a2 + 128) = *(_QWORD *)(a2 + 40) + 16LL;
  std::shared_ptr<TODRegistryConfigurationStore>::~shared_ptr<TODRegistryConfigurationStore>(*(_QWORD *)(a2 + 128));
}
