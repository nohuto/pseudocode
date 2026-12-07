/*
 * XREFs of ?EnsureUmfdHost@UmfdHostLifeTimeManager@@SA_NXZ
 * Callers:
 *     ??0EUDCCountRegion@@QEAA@AEAUGLOBALS@Font@Gre@@@Z
 *     ?bInit@RFONTOBJ@@QEAAHAEAVUDCOBJ@@HKAEBUTag@1@@Z
 *     ?bLoadFonts@PUBLIC_PFTOBJ@@QEAAHPEAGKKPEAUtagDESIGNVECTOR@@KPEAKKPEAPEAVPFF@@KHPEAU_EUDCLOAD@@HH@Z
 *     ?GreMakeFontDir@@YAKKPEAEPEAG@Z
 *     ?TryResurrectPffApcRoutine@UmfdHostLifeTimeManager@@CAXPEAX00@Z
 *     ?vLoadFontFileView@@YAXPEAGKPEAPEAUFONTFILEVIEW@@KPEAPEAXPEAKPEAUtagDESIGNVECTOR@@KPEA_KPEAPEAUHDEV__@@PEAUFNTCHECKSUM@@HPEAH@Z
 *     GreNamedEscape
 *     UmfdHostLifeTimeManager_EnsureUmfdHost
 *     UmfdLoadFontFileView
 * Callees:
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z
 *     ?IsCurrentProcessUmfdHostNoLock@UmfdHostLifeTimeManager@@SA_NXZ
 *     ?UmfdPostWinLogonMessage@@YAJAEAUGLOBALS@Font@Gre@@I_J@Z
 *     ?vUnlock@PUSHLOCKEX@Gre@@QEAAXH@Z
 *     ?WaitForSessionRasterizerInitialization@UmfdHostLifeTimeManager@@SAJXZ
 *     _tlgKeywordOn
 */

char __fastcall UmfdHostLifeTimeManager::EnsureUmfdHost(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 SessionState; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 v9; // rdi
  __int64 v10; // rbx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // r9
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // r9
  __int64 v23; // rbx
  bool v24; // zf
  __int64 v25; // rbx
  __int64 v27; // [rsp+40h] [rbp+8h] BYREF

  SessionState = W32GetSessionState(a1, a2, a3, a4);
  v9 = *(_QWORD *)(SessionState + 96) + 4872LL;
  if ( !*(_BYTE *)(*(_QWORD *)(SessionState + 96) + 24293LL) )
  {
    v10 = *(_QWORD *)(W32GetSessionState(v6, v5, v7, v8) + 96) + 24256LL;
    GreAcquirePushLockShared(v10);
    if ( UmfdHostLifeTimeManager::IsCurrentProcessUmfdHostNoLock(v12, v11, v13, v14) )
    {
      if ( v10 )
      {
        GreReleasePushLockShared(v10);
      }
      return 1;
    }
    if ( v10 )
    {
      GreReleasePushLockShared(v10);
    }
    if ( UmfdHostLifeTimeManager::WaitForSessionRasterizerInitialization(v16, v15, v17, v18) >= 0
      && !*(_BYTE *)(v9 + 19419) )
    {
      v23 = *(_QWORD *)(W32GetSessionState(v20, v19, v21, v22) + 96);
      v24 = v23 == -24264;
      v25 = v23 + 24264;
      v27 = v25;
      if ( !v24 )
      {
        GreAcquirePushLockExclusive(v25);
      }
      if ( *(_BYTE *)(v9 + 19417) )
      {
        goto LABEL_10;
      }
      KeClearEvent(*(PRKEVENT *)(v9 + 19344));
      if ( (int)UmfdPostWinLogonMessage((struct Gre::Font::GLOBALS *)v9, 0x409u, 0LL) < 0 )
      {
        if ( (unsigned int)dword_1403BEC98 <= 5 || !tlgKeywordOn((__int64)&dword_1403BEC98, 0x200000000000LL) )
        {
          goto LABEL_19;
        }
      }
      else
      {
        if ( !KeWaitForSingleObject(*(PVOID *)(v9 + 19344), Executive, 0, 0, 0LL) && *(_QWORD *)(v9 + 19320) )
        {
LABEL_10:
          if ( v25 )
          {
            GreReleasePushLockExclusive(v25);
          }
          return 1;
        }
        if ( (unsigned int)dword_1403BEC98 <= 5 || !tlgKeywordOn((__int64)&dword_1403BEC98, 0x200000000000LL) )
        {
          goto LABEL_19;
        }
      }
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        (__int64)&dword_1403BEC98,
        byte_14038D839);
LABEL_19:
      Gre::PUSHLOCKEX::vUnlock((Gre::PUSHLOCKEX *)&v27, 0);
    }
  }
  return 0;
}
