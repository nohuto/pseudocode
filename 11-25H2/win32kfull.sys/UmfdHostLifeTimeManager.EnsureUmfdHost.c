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

char __fastcall UmfdHostLifeTimeManager::EnsureUmfdHost(__int64 a1, __int64 a2)
{
  __int64 SessionState; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // rdi
  __int64 v6; // rbx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rbx
  bool v14; // zf
  __int64 v15; // rbx
  __int64 v17; // [rsp+40h] [rbp+8h] BYREF

  SessionState = W32GetSessionState(a1, a2);
  v5 = *(_QWORD *)(SessionState + 96) + 4872LL;
  if ( !*(_BYTE *)(*(_QWORD *)(SessionState + 96) + 24293LL) )
  {
    v6 = *(_QWORD *)(W32GetSessionState(v4, v3) + 96) + 24256LL;
    GreAcquirePushLockShared(v6);
    if ( UmfdHostLifeTimeManager::IsCurrentProcessUmfdHostNoLock(v8, v7) )
    {
      if ( v6 )
      {
        GreReleasePushLockShared(v6);
      }
      return 1;
    }
    if ( v6 )
    {
      GreReleasePushLockShared(v6);
    }
    if ( UmfdHostLifeTimeManager::WaitForSessionRasterizerInitialization(v10, v9) >= 0 && !*(_BYTE *)(v5 + 19419) )
    {
      v13 = *(_QWORD *)(W32GetSessionState(v12, v11) + 96);
      v14 = v13 == -24264;
      v15 = v13 + 24264;
      v17 = v15;
      if ( !v14 )
      {
        GreAcquirePushLockExclusive(v15);
      }
      if ( *(_BYTE *)(v5 + 19417) )
      {
        goto LABEL_10;
      }
      KeClearEvent(*(PRKEVENT *)(v5 + 19344));
      if ( (int)UmfdPostWinLogonMessage((struct Gre::Font::GLOBALS *)v5, 0x409u, 0LL) < 0 )
      {
        if ( (unsigned int)dword_1403BFC98 <= 5 || !tlgKeywordOn((__int64)&dword_1403BFC98, 0x200000000000LL) )
        {
          goto LABEL_19;
        }
      }
      else
      {
        if ( !KeWaitForSingleObject(*(PVOID *)(v5 + 19344), Executive, 0, 0, 0LL) && *(_QWORD *)(v5 + 19320) )
        {
LABEL_10:
          if ( v15 )
          {
            GreReleasePushLockExclusive(v15);
          }
          return 1;
        }
        if ( (unsigned int)dword_1403BFC98 <= 5 || !tlgKeywordOn((__int64)&dword_1403BFC98, 0x200000000000LL) )
        {
          goto LABEL_19;
        }
      }
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        (__int64)&dword_1403BFC98,
        byte_14038E7AE);
LABEL_19:
      Gre::PUSHLOCKEX::vUnlock((Gre::PUSHLOCKEX *)&v17, 0);
    }
  }
  return 0;
}
