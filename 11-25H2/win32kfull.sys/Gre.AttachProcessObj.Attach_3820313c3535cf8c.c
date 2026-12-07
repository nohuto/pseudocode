/*
 * XREFs of ?Attach@AttachProcessObj@Gre@@QEAAXPEAU_EPROCESS@@@Z
 * Callers:
 *     ?Attach@AttachProcessObj@Gre@@QEAAXW4Mode@12@@Z
 *     ?Attach@AutoAttachFonDrvProcess@UmfdHostLifeTimeManager@@QEAA_N_K@Z
 * Callees:
 *     <none>
 */

void __fastcall Gre::AttachProcessObj::Attach(PRKAPC_STATE ApcState, PRKPROCESS PROCESS)
{
  if ( !LOBYTE(ApcState[1].ApcListHead[0].Flink) )
  {
    KeStackAttachProcess(PROCESS, ApcState);
    LOBYTE(ApcState[1].ApcListHead[0].Flink) = 1;
  }
}
