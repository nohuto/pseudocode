/*
 * XREFs of ?vMakeInactive@RFONTOBJ@@QEAAXXZ
 * Callers:
 *     ?bInit@RFONTOBJ@@QEAAHAEAVUDCOBJ@@HKAEBUTag@1@@Z
 *     ?GrepGetGlyphOutline@@YAKAEAVUDCOBJ@@GIPEAU_GLYPHMETRICS@@KPEAXPEAU_MAT2@@HW4EntryPoint@RFONTOBJ@@@Z
 *     ?vInitEUDC@RFONTOBJ@@QEAAXAEAVUDCOBJ@@@Z
 *     ?vInitEUDCRemote@RFONTOBJ@@QEAAXAEAVUDCOBJ@@@Z
 *     RFONT_vMakeInactive
 * Callees:
 *     ??$GreAcquirePushLockShared2@$0BA@$0A@@@YAXAEAUGLOBALS@Font@Gre@@@Z
 *     ??$GreReleasePushLockShared2@$0BA@$0A@@@YAXAEAUGLOBALS@Font@Gre@@@Z
 *     ??0?$SEMOBJ@$0BC@@@QEAA@AEAUGLOBALS@Font@Gre@@@Z
 *     ??1RFONTOBJ@@QEAA@XZ
 *     ?bMakeInactiveHelper@RFONTOBJ@@QEAAHPEAPEAVRFONT@@@Z
 *     ?vUnlock@?$SEMOBJ@$0BC@@@QEAAXXZ
 *     __security_check_cookie
 *     memset_0
 *     PALLOCMEM
 */

void __fastcall RFONTOBJ::vMakeInactive(RFONTOBJ *this)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 SessionState; // rax
  __int64 v5; // rdx
  unsigned int v6; // ecx
  int v7; // esi
  struct RFONT **v8; // rbx
  int InactiveHelper; // eax
  __int64 v10; // rdx
  struct RFONT *v11; // rcx
  int v12; // ebp
  __int64 v13; // rbx
  __int64 v14; // rdi
  struct RFONT *v15; // [rsp+20h] [rbp-98h] BYREF
  __int64 v16; // [rsp+28h] [rbp-90h] BYREF
  struct RFONT *v17[14]; // [rsp+30h] [rbp-88h] BYREF

  memset_0(v17, 0, sizeof(v17));
  if ( *(_QWORD *)this )
  {
    SessionState = W32GetSessionState(v3, v2);
    SEMOBJ<18>::SEMOBJ<18>(&v16, *(_QWORD *)(SessionState + 96) + 4872LL);
    if ( *(int *)(*(_QWORD *)this + 668LL) <= 0 )
    {
      SEMOBJ<18>::vUnlock(&v16, v5);
      return;
    }
    SEMOBJ<18>::vUnlock(&v16, v5);
    v6 = *(_DWORD *)(*(_QWORD *)this + 848LL);
    if ( v6 > 0xA )
    {
      v8 = (struct RFONT **)PALLOCMEM(8 * v6 + 32, 1718382187LL);
      if ( !v8 )
      {
        return;
      }
      v7 = 1;
    }
    else
    {
      memset_0(v17, 0, sizeof(v17));
      v7 = 0;
      v8 = v17;
    }
    InactiveHelper = RFONTOBJ::bMakeInactiveHelper(this, v8);
    v11 = *v8;
    v12 = InactiveHelper;
    if ( *v8 )
    {
      v14 = 0LL;
      do
      {
        v15 = v11;
        RFONTOBJ::bMakeInactiveHelper((RFONTOBJ *)&v15, 0LL);
        v15 = 0LL;
        RFONTOBJ::~RFONTOBJ((RFONTOBJ *)&v15);
        v11 = v8[++v14];
      }
      while ( v11 );
    }
    if ( v7 )
    {
      Win32FreePool(v8);
    }
    if ( v12 )
    {
      v13 = *(_QWORD *)(W32GetSessionState(v11, v10) + 96);
      GreAcquirePushLockShared2<16,0>(v13 + 4872);
      _InterlockedDecrement((volatile signed __int32 *)(v13 + 13508));
      GreReleasePushLockShared2<16,0>(v13 + 4872);
    }
  }
}
