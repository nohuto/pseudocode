/*
 * XREFs of ?Attach@AutoAttachFonDrvProcess@UmfdHostLifeTimeManager@@QEAA_N_K@Z
 * Callers:
 *     ?bCreateFontFileView@@YAHPEBUFONTFILEVIEW@@PEBUtagDOWNLOADFONTHEADER@@KPEAPEAPEAU1@K@Z
 *     ?ComputeFileviewCheckSumInFontDriverAddressSpace@@YAKPEAPEAUFONTFILEVIEW@@I@Z
 * Callees:
 *     ?Attach@AttachProcessObj@Gre@@QEAAXPEAU_EPROCESS@@@Z
 */

bool __fastcall UmfdHostLifeTimeManager::AutoAttachFonDrvProcess::Attach(PRKAPC_STATE ApcState, __int64 a2)
{
  __int64 v4; // rsi
  int v5; // edx
  int v6; // ecx
  int v7; // edx
  int v8; // ecx
  __int64 SessionState; // rax

  v4 = *(_QWORD *)(W32GetSessionState((_DWORD)ApcState, a2) + 96);
  if ( *(_BYTE *)(*(_QWORD *)(W32GetSessionState(v6, v5) + 96) + 24288LL) && a2 == *(_QWORD *)(v4 + 24184) )
  {
    if ( !LOBYTE(ApcState[1].ApcListHead[0].Flink) )
    {
      SessionState = W32GetSessionState(v8, v7);
      Gre::AttachProcessObj::Attach(ApcState, *(PRKPROCESS *)(*(_QWORD *)(SessionState + 96) + 24192LL));
    }
    LOBYTE(ApcState[1].ApcListHead[1].Flink) = 1;
  }
  return (bool)ApcState[1].ApcListHead[1].Flink;
}
