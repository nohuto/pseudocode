/*
 * XREFs of IoSetTopLevelIrp
 * Callers:
 *     FsRtlCopyRead
 *     FsRtlCopyWrite
 *     FsRtlMdlReadDev
 *     FsRtlPrepareMdlWriteDev
 *     MiCreateImageOrDataSection
 *     MiCreateNewSection
 *     MiShareExistingControlArea
 * Callees:
 *     <none>
 */

void __stdcall IoSetTopLevelIrp(PIRP Irp)
{
  KeGetCurrentThread()[1].TrapFrame = (_KTRAP_FRAME *)Irp;
}
