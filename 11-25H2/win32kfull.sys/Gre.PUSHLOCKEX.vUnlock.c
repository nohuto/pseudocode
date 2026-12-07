/*
 * XREFs of ?vUnlock@PUSHLOCKEX@Gre@@QEAAXH@Z
 * Callers:
 *     ??0UMPDENGCALL@UMPDOBJ@@QEAA@PEAU_GRETHREAD@@@Z
 *     ??1UMPDENGCALL@UMPDOBJ@@QEAA@XZ
 *     ?BackPropagateLargeBitmapBits@UMPDOBJ@@QEAAXPEAU_SURFOBJ@@PEAXH@Z
 *     ?DwmSetPointerShape@@YAKPEAU_SURFOBJ@@00PEAU_XLATEOBJ@@JJJJPEAU_RECTL@@K@Z
 *     ?EnsureUmfdHost@UmfdHostLifeTimeManager@@SA_NXZ
 *     ?GreMakeFontDir@@YAKKPEAEPEAG@Z
 *     ?TerminateUmfdHost@UmfdHostLifeTimeManager@@SAX_N@Z
 *     ?UmfdInsertFontFileViewForLookup@@YAHPEAPEAUFONTFILEVIEW@@I@Z
 *     ?vSpRedrawAreaExMirror@@YAXPEAU_SPRITESTATE@@PEAU_RECTL@@@Z
 *     ?vSpRedrawSprite@@YAXPEAVSPRITE@@@Z
 *     FreeFileView
 *     GreEnsureDpiDepDefaultGuiFontForPlateau
 *     GreHLsurfSetPresentFlags
 *     GreHLsurfSetUpdateId
 *     GreTransferSpriteStateToDwmState
 *     UmfdNotifyCleanupLogonProcess
 * Callees:
 *     <none>
 */

void __fastcall Gre::PUSHLOCKEX::vUnlock(Gre::PUSHLOCKEX *this, int a2)
{
  __int64 v4; // rcx

  v4 = *(_QWORD *)this;
  if ( v4 )
  {
    GreReleasePushLockExclusive(v4);
    if ( a2 )
    {
      *(_QWORD *)this = 0LL;
    }
  }
}
