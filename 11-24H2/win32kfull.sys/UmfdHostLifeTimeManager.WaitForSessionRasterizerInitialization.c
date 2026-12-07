/*
 * XREFs of ?WaitForSessionRasterizerInitialization@UmfdHostLifeTimeManager@@SAJXZ
 * Callers:
 *     ?dwGetFontLanguageInfo@@YAKAEAVUDCOBJ@@@Z
 *     ?EnsureUmfdHost@UmfdHostLifeTimeManager@@SA_NXZ
 *     ?GrepGetCharSet@@YAKAEAVUDCOBJ@@@Z
 *     ?GrepGetOutlineTextMetrics@@YAKAEAVUDCOBJ@@KPEAU_OUTLINETEXTMETRICW@@PEAU_TMDIFF@@W4EntryPoint@RFONTOBJ@@@Z
 *     GreWaitForTextReady
 *     NtGdiAddFontMemResourceEx
 *     NtGdiAddFontResourceW
 *     NtGdiWaitForTextReady
 *     xxxLW_LoadFonts
 * Callees:
 *     ?IsCurrentProcessUmfdHost@UmfdHostLifeTimeManager@@SA_NXZ
 *     ?IsCurrentThreadAddInitialFontsThread@UmfdHostLifeTimeManager@@SA_NXZ
 */

NTSTATUS __fastcall UmfdHostLifeTimeManager::WaitForSessionRasterizerInitialization(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  int v4; // ebx
  __int64 v5; // rdi
  _KEVENT *v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  NTSTATUS result; // eax
  __int64 v12; // rsi
  LONG StateEvent; // edi
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9

  v4 = 0;
  v5 = *(_QWORD *)(W32GetSessionState(a1, a2, a3, a4) + 96);
  v6 = *(_KEVENT **)(v5 + 24224);
  if ( !v6 || !*(_QWORD *)(v5 + 24232) )
  {
    return STATUS_INTERNAL_ERROR;
  }
  if ( KeReadStateEvent(v6) )
  {
    v8 = *(_QWORD *)(W32GetSessionState(v8, v7, v9, v10) + 96);
    if ( *(_BYTE *)(v8 + 24290) )
    {
      if ( KeReadStateEvent(*(PRKEVENT *)(v5 + 24232)) )
      {
        return v4;
      }
    }
  }
  v12 = *(_QWORD *)(W32GetSessionState(v8, v7, v9, v10) + 96);
  StateEvent = KeReadStateEvent(*(PRKEVENT *)(v12 + 24232));
  if ( UmfdHostLifeTimeManager::IsCurrentProcessUmfdHost()
    || UmfdHostLifeTimeManager::IsCurrentThreadAddInitialFontsThread() )
  {
    return StateEvent == 0 ? 0x103 : 0;
  }
  if ( !StateEvent && (unsigned int)UserIsUserCritSecIn() )
  {
    return STATUS_INTERNAL_ERROR;
  }
  result = KeWaitForSingleObject(*(PVOID *)(v12 + 24224), Executive, 0, 0, 0LL);
  if ( result >= 0 )
  {
    if ( *(_BYTE *)(*(_QWORD *)(W32GetSessionState(v15, v14, v16, v17) + 96) + 24290LL) )
    {
      KeWaitForSingleObject(*(PVOID *)(v12 + 24232), Executive, 0, 0, 0LL);
      return 0;
    }
    return STATUS_INTERNAL_ERROR;
  }
  return result;
}
