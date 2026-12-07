/*
 * XREFs of ?BuildMapperParameters@@YAXAEAUPARAMETERS@MAPPER@@AEAVUDCOBJ@@_N2@Z
 * Callers:
 *     ?bInit@RFONTOBJ@@QEAAHAEAVUDCOBJ@@HKAEBUTag@1@@Z
 *     ?dwGetFontLanguageInfo@@YAKAEAVUDCOBJ@@@Z
 *     ?GrepGetCharSet@@YAKAEAVUDCOBJ@@@Z
 *     ?GrepGetOutlineTextMetrics@@YAKAEAVUDCOBJ@@KPEAU_OUTLINETEXTMETRICW@@PEAU_TMDIFF@@W4EntryPoint@RFONTOBJ@@@Z
 *     ?GrepGetTextFaceW@@YAHAEAVUDCOBJ@@HPEAGH@Z
 * Callees:
 *     ?bIsZero@EFLOAT@@QEBAHXZ
 *     ?GreGetCurrentThreadCrossSessionCheck@@YAPEAU_GRETHREAD@@XZ
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 */

void __fastcall BuildMapperParameters(struct MAPPER::PARAMETERS *a1, struct UDCOBJ *a2, char a3, char a4)
{
  _OWORD *v8; // rax
  _DWORD *v9; // rcx
  unsigned int CurrentThreadDpiAwarenessContext; // eax
  _DWORD *v11; // rcx
  int v12; // eax
  unsigned int v13; // eax
  _DWORD *v14; // rdx
  int v15; // eax
  char v16; // al
  int v17; // ecx
  int v18; // ecx
  bool v19; // r8
  bool v20; // al
  bool v21; // al
  int v22; // r8d
  bool v23; // cl
  __int64 v24; // rdx
  Gre::Base *v25; // rcx
  __int64 v26; // rsi
  __int64 *v27; // rax
  __int64 *v28; // r14
  __int64 v29; // rcx
  char v30; // cl
  struct _GRETHREAD *v31; // rax
  unsigned __int64 v33; // rdx
  int v34; // r8d
  int v35; // eax
  _DWORD *v36; // [rsp+40h] [rbp+8h] BYREF
  _OWORD *v37; // [rsp+48h] [rbp+10h] BYREF

  DC::QuickInitXform(*(_QWORD *)a2, (__int64)&v37, 516LL);
  v8 = v37;
  *(_OWORD *)((char *)a1 + 8) = *v37;
  *(_OWORD *)((char *)a1 + 24) = v8[1];
  *((_DWORD *)a1 + 10) = *((_DWORD *)v8 + 8);
  v9 = *(_DWORD **)(*(_QWORD *)a2 + 48LL);
  *(_QWORD *)a1 = v9;
  v36 = v9;
  CurrentThreadDpiAwarenessContext = W32GetCurrentThreadDpiAwarenessContext(v9);
  v11 = v36;
  if ( (v36[10] & 1) != 0 && (CurrentThreadDpiAwarenessContext & 0xF) - 1 > 1 )
  {
    v12 = (CurrentThreadDpiAwarenessContext >> 8) & 0x1FF;
  }
  else
  {
    v12 = v36[540];
  }
  *((_DWORD *)a1 + 13) = v12;
  v13 = W32GetCurrentThreadDpiAwarenessContext(v11);
  v14 = v36;
  if ( (v36[10] & 1) != 0 && (v13 & 0xF) - 1 > 1 )
  {
    v15 = (v13 >> 8) & 0x1FF;
  }
  else
  {
    v15 = v36[541];
  }
  *((_DWORD *)a1 + 14) = v15;
  *((_DWORD *)a1 + 15) = v14[453];
  if ( (*(_DWORD *)(*(_QWORD *)a2 + 252LL) & 4) != 0 )
  {
    *(_QWORD *)((char *)a1 + 44) = *(_QWORD *)(*(_QWORD *)a2 + 256LL);
    v16 = 1;
  }
  else
  {
    v16 = 0;
  }
  *((_BYTE *)a1 + 68) = v16;
  v17 = *(_DWORD *)(*(_QWORD *)a2 + 72LL) >> 31;
  *((_BYTE *)a1 + 69) = (*(_DWORD *)(*(_QWORD *)a2 + 72LL) & 0x20000000) != 0;
  *((_BYTE *)a1 + 70) = v17;
  *((_BYTE *)a1 + 71) = *(_BYTE *)(*(_QWORD *)(*(_QWORD *)a2 + 976LL) + 236LL) & 1;
  *((_BYTE *)a1 + 72) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)a2 + 976LL) + 208LL) == 1;
  *((_BYTE *)a1 + 73) = (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)a2 + 48LL) + 40LL) & 0x8000) != 0;
  *((_BYTE *)a1 + 74) = (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)a2 + 976LL) + 340LL) & 0x802) == 2050;
  *((_BYTE *)a1 + 75) = (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)a2 + 976LL) + 340LL) & 2) != 0;
  *((_BYTE *)a1 + 76) = (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)a2 + 976LL) + 340LL) & 0x1000) != 0;
  v18 = *(_DWORD *)(*(_QWORD *)a2 + 520LL);
  v19 = (v18 & 1) != 0 && (v18 & 2) == 0;
  *((_BYTE *)a1 + 77) = v19;
  v20 = *(float *)(*(_QWORD *)a2 + 452LL) != 0.0 && !EFLOAT::bIsZero((EFLOAT *)(*(_QWORD *)a2 + 456LL));
  *((_BYTE *)a1 + 78) = v20;
  *((_BYTE *)a1 + 79) = (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)a2 + 976LL) + 340LL) & 0x40) != 0;
  v21 = a3 && !v19;
  *((_BYTE *)a1 + 85) = v21;
  *((_BYTE *)a1 + 86) = a4;
  v22 = v14[531];
  v23 = (v14[542] & 8) != 0;
  *((_BYTE *)a1 + 80) = (v14[542] & 0x2000) != 0;
  *((_BYTE *)a1 + 81) = v23;
  *((_BYTE *)a1 + 82) = v22 == 0;
  *((_BYTE *)a1 + 83) = v22 == 4;
  *((_BYTE *)a1 + 84) = (unsigned int)PDEVOBJ::cFonts((__int64)&v36) != 0;
  *((_BYTE *)a1 + 88) = *(_BYTE *)(*(_QWORD *)a2 + 36LL) & 1;
  *((_BYTE *)a1 + 89) = *(_DWORD *)(*(_QWORD *)a2 + 32LL) == 1;
  v24 = *(_QWORD *)(*(_QWORD *)a2 + 496LL);
  *((_BYTE *)a1 + 90) = v24 != 0;
  v25 = (Gre::Base *)*(unsigned __int8 *)(*(_QWORD *)a2 + 248LL);
  LOBYTE(v25) = (unsigned __int8)v25 & 1;
  *((_BYTE *)a1 + 87) = (_BYTE)v25;
  if ( v24 )
  {
    v26 = *(_QWORD *)Gre::Base::Globals(v25) + 1512LL;
    GreAcquireSemaphoreInternal(v26);
    v27 = (__int64 *)GreGetCurrentThreadCrossSessionCheck();
    v28 = v27;
    if ( v27 )
    {
      v29 = *v27;
      if ( (*v27 & 0xFFFFFFFFFFF00000uLL) != 0 && (v29 & 0x100000) == 0 )
      {
        v33 = 0LL;
        v34 = 37;
        do
        {
          v35 = v33;
          if ( !_bittest64(&v29, v33) )
          {
            v35 = v34;
          }
          ++v33;
          v34 = v35;
        }
        while ( v33 < 0x40 );
        if ( v35 > 20 )
        {
          MicrosoftTelemetryAssertTriggeredNoArgsKM(v29, v33, (unsigned int)v35);
        }
      }
      v30 = *((_BYTE *)v28 + 28);
      *((_BYTE *)v28 + 28) = v30 + 1;
      if ( !v30 )
      {
        *v28 |= 0x100000uLL;
      }
    }
    *((_DWORD *)a1 + 16) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)a2 + 496LL) + 96LL);
    if ( v26 )
    {
      EtwTraceGreLockReleaseSemaphore((__int64)L"Hmgr", v26);
      v31 = GreGetCurrentThreadCrossSessionCheck();
      if ( v31 )
      {
        if ( (*((_BYTE *)v31 + 28))-- == 1 )
        {
          *(_QWORD *)v31 &= ~0x100000uLL;
        }
        if ( !*(_QWORD *)v31 )
        {
          GrepOnAllLocksReleased();
        }
      }
      GreReleaseSemaphoreExclusiveInternal(v26);
    }
  }
  else
  {
    *((_DWORD *)a1 + 16) = 0;
  }
}
