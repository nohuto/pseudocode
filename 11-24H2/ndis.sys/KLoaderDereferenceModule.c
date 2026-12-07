/*
 * XREFs of KLoaderDereferenceModule
 * Callers:
 *     ??1ExecutionContextLibrary@@QEAA@XZ
 *     ndisKLoaderIrpCreateHandler
 * Callees:
 *     ?DereferenceModule@KLoader@@QEAAXPEAUKLOADER_MODULE_REFERENCE__@@@Z
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_q
 */

void __fastcall KLoaderDereferenceModule(struct KLOADER_MODULE_REFERENCE__ *a1)
{
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      1u,
      0x12u,
      (LPGUID)&WPP_55471d99dfe531a5203c087762dc6bc5_Traceguids,
      a1);
  }
  KLoader::DereferenceModule(a1, (struct KPushLockBase **)a1);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      1u,
      0x13u,
      (LPGUID)&WPP_55471d99dfe531a5203c087762dc6bc5_Traceguids);
  }
}
