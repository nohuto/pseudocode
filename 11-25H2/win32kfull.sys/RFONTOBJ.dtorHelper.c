/*
 * XREFs of ?dtorHelper@RFONTOBJ@@QEAAXXZ
 * Callers:
 *     ??1RFONTOBJ@@QEAA@XZ
 *     ?GrepGetGlyphOutline@@YAKAEAVUDCOBJ@@GIPEAU_GLYPHMETRICS@@KPEAXPEAU_MAT2@@HW4EntryPoint@RFONTOBJ@@@Z
 * Callees:
 *     ??$GreAcquirePushLockShared2@$0BA@$0A@@@YAXAEAUGLOBALS@Font@Gre@@@Z
 *     ??$GreReleasePushLockShared2@$0BA@$0A@@@YAXAEAUGLOBALS@Font@Gre@@@Z
 *     ?GreGetCurrentThreadCrossSessionCheck@@YAPEAU_GRETHREAD@@XZ
 *     ?vUnlockEUDCFontsGlyphCache@RFONTOBJ@@QEAAXXZ
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 */

void __fastcall RFONTOBJ::dtorHelper(RFONTOBJ *this)
{
  __int64 v2; // rbx
  __int64 *v3; // rax
  __int64 *v4; // rdi
  __int64 v5; // rcx
  char v6; // cl
  int v7; // edi
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rdi
  struct _GRETHREAD *v11; // rax
  unsigned __int64 v13; // rdx
  int v14; // r8d
  int v15; // eax

  v2 = *(_QWORD *)(*(_QWORD *)this + 856LL);
  GreAcquireSemaphoreInternal(v2);
  v3 = (__int64 *)GreGetCurrentThreadCrossSessionCheck();
  v4 = v3;
  if ( v3 )
  {
    v5 = *v3;
    if ( (*v3 & 0xFFFFFFFFFFFF8000uLL) != 0 && (v5 & 0x8000) == 0 )
    {
      v13 = 0LL;
      v14 = 37;
      do
      {
        v15 = v13;
        if ( !_bittest64(&v5, v13) )
        {
          v15 = v14;
        }
        ++v13;
        v14 = v15;
      }
      while ( v13 < 0x40 );
      if ( v15 > 15 )
      {
        MicrosoftTelemetryAssertTriggeredNoArgsKM(v5, v13, (unsigned int)v15);
      }
    }
    v6 = *((_BYTE *)v4 + 23);
    *((_BYTE *)v4 + 23) = v6 + 1;
    if ( !v6 )
    {
      *v4 |= 0x8000uLL;
    }
  }
  v7 = *(_DWORD *)(*(_QWORD *)this + 720LL);
  RFONTOBJ::vUnlockEUDCFontsGlyphCache(this);
  if ( (v7 & 1) != 0 )
  {
    v10 = *(_QWORD *)(W32GetSessionState(v9, v8) + 96);
    GreAcquirePushLockShared2<16,0>(v10 + 4872);
    _InterlockedDecrement((volatile signed __int32 *)(v10 + 13508));
    GreReleasePushLockShared2<16,0>(v10 + 4872);
  }
  *(_DWORD *)(*(_QWORD *)this + 720LL) &= 0xFFFFFEFE;
  if ( v2 )
  {
    EtwTraceGreLockReleaseSemaphore((__int64)L"RFONT_EUDC", v2);
    v11 = GreGetCurrentThreadCrossSessionCheck();
    if ( v11 )
    {
      if ( (*((_BYTE *)v11 + 23))-- == 1 )
      {
        *(_QWORD *)v11 &= ~0x8000uLL;
      }
      if ( !*(_QWORD *)v11 )
      {
        GrepOnAllLocksReleased();
      }
    }
    GreReleaseSemaphoreExclusiveInternal(v2);
  }
}
