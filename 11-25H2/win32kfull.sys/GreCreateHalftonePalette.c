/*
 * XREFs of GreCreateHalftonePalette
 * Callers:
 *     CreateDIBPalette
 * Callees:
 *     ??$GreReleaseSemaphoreCommon@$00P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??0?$SEMOBJ@$09@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0?$SEMOBJSHARED@$00@@QEAA@XZ
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0EPALOBJ@@QEAA@PEAUHPALETTE__@@@Z
 *     ??1APIDCOBJ@@QEAA@XZ
 *     ??1EPALOBJ@@QEAA@XZ
 *     ?bEnableHalftone@PDEVOBJ@@QEAAHPEAUtagCOLORADJUSTMENT@@@Z
 *     ?GreGetCurrentThreadCrossSessionCheck@@YAPEAU_GRETHREAD@@XZ
 *     ?pDevHTInfo@PDEVOBJ@@QEAAPEAXXZ
 */

__int64 __fastcall GreCreateHalftonePalette(Gre::Base *a1)
{
  struct Gre::Base::SESSION_GLOBALS *v2; // rax
  __int64 v3; // rdi
  Gre::Base *v5; // rcx
  struct Gre::Base::SESSION_GLOBALS *v6; // rbx
  __int64 v7; // rbx
  struct _GRETHREAD *v8; // rax
  bool v9; // zf
  __int64 *v10; // rax
  __int64 v11; // r8
  __int64 v12; // rbx
  struct _GRETHREAD *v13; // rax
  __int64 v14; // rsi
  __int64 v15; // rbx
  struct _GRETHREAD *v16; // rax
  __int64 v17; // [rsp+20h] [rbp-79h]
  __int64 v18; // [rsp+28h] [rbp-71h]
  __int64 v19; // [rsp+30h] [rbp-69h]
  __int64 v20; // [rsp+38h] [rbp-61h]
  __int64 v21; // [rsp+40h] [rbp-59h]
  __int64 *v22; // [rsp+50h] [rbp-49h] BYREF
  int v23; // [rsp+58h] [rbp-41h]
  _BYTE v24[8]; // [rsp+60h] [rbp-39h] BYREF
  __int64 v25; // [rsp+68h] [rbp-31h] BYREF
  _QWORD v26[16]; // [rsp+70h] [rbp-29h] BYREF
  __int64 v27; // [rsp+108h] [rbp+6Fh] BYREF
  __int64 v28; // [rsp+110h] [rbp+77h] BYREF
  __int64 v29; // [rsp+118h] [rbp+7Fh] BYREF

  v2 = Gre::Base::Globals(a1);
  APIDCOBJ::APIDCOBJ((APIDCOBJ *)v26, (__int64)a1, v2);
  v3 = 0LL;
  if ( !v26[0] )
  {
    EngSetLastError(6u);
LABEL_3:
    APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v26);
    return 0LL;
  }
  v27 = *(_QWORD *)(v26[0] + 48LL);
  SEMOBJSHARED<1>::SEMOBJSHARED<1>((Gre::Base *)&v25);
  NEEDGRELOCK::vLock((__int64)v24, (__int64)&v27);
  v6 = Gre::Base::Globals(v5);
  SEMOBJ<10>::SEMOBJ<10>(&v29, v6);
  if ( !PDEVOBJ::pDevHTInfo((PDEVOBJ *)&v27) && !(unsigned int)PDEVOBJ::bEnableHalftone((PDEVOBJ *)&v27, 0LL) )
  {
LABEL_6:
    v7 = v29;
    if ( v29 )
    {
      EtwTraceGreLockReleaseSemaphore((__int64)L"HT", v29);
      v8 = GreGetCurrentThreadCrossSessionCheck();
      if ( v8 )
      {
        v9 = (*((_BYTE *)v8 + 18))-- == 1;
        if ( v9 )
        {
          *(_QWORD *)v8 &= ~0x400uLL;
        }
        if ( !*(_QWORD *)v8 )
        {
          GrepOnAllLocksReleased();
        }
      }
      GreReleaseSemaphoreExclusiveInternal(v7);
    }
    NEEDGRELOCK::vUnlock((__int64)v24);
    GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreSharedInternal, v25);
    goto LABEL_3;
  }
  v10 = (__int64 *)PDEVOBJ::pDevHTInfo((PDEVOBJ *)&v27);
  EPALOBJ::EPALOBJ((EPALOBJ *)&v28, *v10);
  v23 = 0;
  v22 = 0LL;
  if ( v28 && (v11 = *(unsigned int *)(v28 + 28), (_DWORD)v11) )
  {
    LODWORD(v21) = 0;
    LODWORD(v20) = 1049856;
    LODWORD(v19) = 0;
    LODWORD(v18) = 0;
    LODWORD(v17) = 0;
    if ( !(unsigned int)PALMEMOBJ::bCreatePalette(
                          (__int64)&v22,
                          1LL,
                          v11,
                          *(_QWORD *)(v28 + 112),
                          v17,
                          v18,
                          v19,
                          v20,
                          v21) )
    {
      PALMEMOBJ::~PALMEMOBJ((__int64)&v22);
      EPALOBJ::~EPALOBJ((EPALOBJ *)&v28);
      goto LABEL_6;
    }
  }
  else
  {
    LODWORD(v21) = 0;
    LODWORD(v20) = 1049856;
    LODWORD(v19) = 0;
    LODWORD(v18) = 0;
    LODWORD(v17) = 0;
    if ( !(unsigned int)PALMEMOBJ::bCreatePalette(
                          (__int64)&v22,
                          1LL,
                          (unsigned int)*((__int16 *)v6 + 1839),
                          (__int64)v6 + 3680,
                          v17,
                          v18,
                          v19,
                          v20,
                          v21) )
    {
      PALMEMOBJ::~PALMEMOBJ((__int64)&v22);
      EPALOBJ::~EPALOBJ((EPALOBJ *)&v28);
      v12 = v29;
      if ( v29 )
      {
        EtwTraceGreLockReleaseSemaphore((__int64)L"HT", v29);
        v13 = GreGetCurrentThreadCrossSessionCheck();
        if ( v13 )
        {
          v9 = (*((_BYTE *)v13 + 18))-- == 1;
          if ( v9 )
          {
            *(_QWORD *)v13 &= ~0x400uLL;
          }
          if ( !*(_QWORD *)v13 )
          {
            GrepOnAllLocksReleased();
          }
        }
        GreReleaseSemaphoreExclusiveInternal(v12);
      }
      goto LABEL_34;
    }
  }
  v23 = 1;
  v14 = *v22;
  PALMEMOBJ::~PALMEMOBJ((__int64)&v22);
  EPALOBJ::~EPALOBJ((EPALOBJ *)&v28);
  v15 = v29;
  if ( v29 )
  {
    EtwTraceGreLockReleaseSemaphore((__int64)L"HT", v29);
    v16 = GreGetCurrentThreadCrossSessionCheck();
    if ( v16 )
    {
      v9 = (*((_BYTE *)v16 + 18))-- == 1;
      if ( v9 )
      {
        *(_QWORD *)v16 &= ~0x400uLL;
      }
      if ( !*(_QWORD *)v16 )
      {
        GrepOnAllLocksReleased();
      }
    }
    GreReleaseSemaphoreExclusiveInternal(v15);
  }
  v3 = v14;
LABEL_34:
  NEEDGRELOCK::vUnlock((__int64)v24);
  GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreSharedInternal, v25);
  APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v26);
  return v3;
}
