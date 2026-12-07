/*
 * XREFs of GreRealizeDefaultPalette
 * Callers:
 *     ?xxxDesktopWndProcWorker@@YA_JPEAUtagWND@@I_K_J@Z
 *     xxxFlushPalette
 * Callees:
 *     ??$GrepAcquireLockValidate@$03@@YAXXZ
 *     ??$GreReleaseSemaphoreCommon@$00P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreReleaseSemaphoreCommon@$03P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??0?$SEMOBJ@$0N@@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0?$SEMOBJSHARED@$00@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0DEVLOCKOBJ@@QEAA@AEAVPDEVOBJ@@@Z
 *     ??1DEVLOCKOBJ@@QEAA@XZ
 *     ?GrepSetSystemPaletteUse@@YAIAEAVXDCOBJ@@I@Z
 *     ?vUnlock@?$SEMOBJ@$0N@@@QEAAXXZ
 *     ?vUnlockNoNullSet@XDCOBJ@@QEAAXXZ
 */

__int64 __fastcall GreRealizeDefaultPalette(Gre::Base *a1)
{
  struct Gre::Base::SESSION_GLOBALS *v2; // rdi
  struct Gre::Base::SESSION_GLOBALS *v4; // rax
  __int64 v5; // rbx
  __int64 v6; // rdx
  __int64 v7; // rax
  __int64 v8; // rdx
  unsigned int v9; // r8d
  __int64 v10; // r9
  __int64 v11; // rdx
  __int64 v12; // [rsp+20h] [rbp-E0h] BYREF
  _BYTE v13[8]; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v14; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD v15[5]; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v16[32]; // [rsp+68h] [rbp-98h] BYREF
  _BYTE v17[40]; // [rsp+88h] [rbp-78h] BYREF
  _BYTE v18[144]; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v19; // [rsp+160h] [rbp+60h] BYREF
  __int64 v20; // [rsp+168h] [rbp+68h] BYREF

  v2 = Gre::Base::Globals(a1);
  APIDCOBJ::APIDCOBJ((APIDCOBJ *)v15, (__int64)a1, v2);
  if ( v15[0] )
  {
    v20 = *(_QWORD *)(v15[0] + 48LL);
    v4 = Gre::Base::Globals((Gre::Base *)(v15[0] != 0LL));
    SEMOBJSHARED<1>::SEMOBJSHARED<1>(&v14, v4);
    NEEDGRELOCK::vLock((__int64)v13, (__int64)&v20);
    v5 = *(_QWORD *)(*(_QWORD *)(v15[0] + 48LL) + 56LL);
    if ( v5 )
    {
      GreAcquireSemaphoreInternal(*(_QWORD *)(*(_QWORD *)(v15[0] + 48LL) + 56LL));
      GrepAcquireLockValidate<4>();
    }
    DEVLOCKOBJ::DEVLOCKOBJ((DEVLOCKOBJ *)v18, (struct PDEVOBJ *)&v20);
    if ( (*(_DWORD *)(v20 + 2156) & 0x100) != 0 )
    {
      v19 = *(_QWORD *)(v20 + 1792);
      SEMOBJ<13>::SEMOBJ<13>(&v12, v2);
      v7 = v19;
      if ( (*(_DWORD *)(v19 + 24) & 0x11000) != 0 )
      {
        GrepSetSystemPaletteUse((struct XDCOBJ *)v15, 1);
        v7 = v19;
      }
      v8 = *(_DWORD *)(v7 + 60) >> 1;
      v9 = *(_DWORD *)(v7 + 28) - v8;
      if ( (unsigned int)v8 < v9 )
      {
        v10 = 4 * v8;
        v11 = v9 - (unsigned int)v8;
        while ( 1 )
        {
          v10 += 4LL;
          *(_BYTE *)(*(_QWORD *)(v7 + 112) + v10 - 1) &= ~0x20u;
          if ( !--v11 )
          {
            break;
          }
          v7 = v19;
        }
      }
      *((_QWORD *)v2 + 457) = 0LL;
      XEPALOBJ::vUpdateTime((__int64)&v19);
      *(_DWORD *)(*(_QWORD *)(v15[0] + 976LL) + 152LL) |= 0xFu;
      SEMOBJ<13>::vUnlock(&v12);
    }
    DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)v18, v6);
    if ( v5 )
    {
      GreReleaseSemaphoreCommon<4,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreExclusiveInternal, v5);
    }
    NEEDGRELOCK::vUnlock((__int64)v13);
    GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreSharedInternal, v14);
  }
  if ( v17[32] )
  {
    XDCOBJ::vUnlockNoNullSet((XDCOBJ *)v15);
  }
  v15[0] = 0LL;
  PopThreadGuardedObject((__int64)v17);
  XDCOBJ::vUnlockNoNullSet((XDCOBJ *)v15);
  PopThreadGuardedObject((__int64)v16);
  return 0LL;
}
