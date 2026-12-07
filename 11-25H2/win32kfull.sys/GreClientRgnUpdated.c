/*
 * XREFs of GreClientRgnUpdated
 * Callers:
 *     ?bSpUpdatePosition@@YAHPEAVSPRITE@@PEAU_POINTL@@HH@Z
 *     ?GrepBitBltImpl@@YAHAEAVXDCOBJ@@HHHHAEAVOPTAPIDCOBJ@@HHKKK@Z
 *     ?vForceClientRgnUpdate@@YAXXZ
 *     ?zzzChangeStates@@YAJPEAUtagWND@@PEAUtagSMWP@@@Z
 *     zzzLockDisplayAreaAndInvalidateDCCache
 *     zzzUpdateLayeredWindow
 * Callees:
 *     ??$GrepAcquireLockValidate@$0O@@@YAXXZ
 *     ??0?$SEMOBJ@$0CB@@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0?$SEMOBJ@$0CC@@@QEAA@PEAVEWNDOBJ@@@Z
 *     ??0RGNMEMOBJTMP@@QEAA@XZ
 *     ??1RGNMEMOBJTMP@@QEAA@XZ
 *     ?GreGetCurrentThreadCrossSessionCheck@@YAPEAU_GRETHREAD@@XZ
 *     ?GrepGetGlobalLockName@@YAPEBGW4GreLockClass@@@Z
 *     ?vSetClip@EWNDOBJ@@QEAAXPEAVREGION@@VERECTL@@@Z
 *     ?vUpdateDrv@TRACKOBJ@@QEAAXPEAVEWNDOBJ@@K@Z
 *     ?vUpdateDrvDelta@TRACKOBJ@@QEAAXPEAVEWNDOBJ@@K@Z
 */

void __fastcall GreClientRgnUpdated(Gre::Base *a1)
{
  char v1; // r14
  struct Gre::Base::SESSION_GLOBALS *v2; // rdi
  __int64 v3; // rbx
  Gre::Base *v4; // rcx
  struct Gre::Base::SESSION_GLOBALS *v5; // rax
  struct _GRETHREAD *v6; // rax
  bool v7; // zf
  __int64 i; // rdi
  int v9; // eax
  int v10; // eax
  __int64 j; // rsi
  int v12; // eax
  __int64 v13; // rbx
  const wchar_t *GlobalLockName; // rax
  struct _GRETHREAD *v15; // rax
  __int64 v16; // rsi
  __int64 k; // rbx
  __int64 *v18; // rbx
  __int64 v19; // rdx
  __int64 v20; // rdx
  int v21; // eax
  __int64 v22; // rbx
  const wchar_t *v23; // rax
  struct _GRETHREAD *v24; // rax
  __int64 v25; // [rsp+20h] [rbp-20h] BYREF
  __int64 v26; // [rsp+28h] [rbp-18h] BYREF
  __int128 v27; // [rsp+30h] [rbp-10h] BYREF
  __int64 v28; // [rsp+78h] [rbp+38h] BYREF
  __int64 v29; // [rsp+80h] [rbp+40h] BYREF
  __int64 v30; // [rsp+88h] [rbp+48h] BYREF

  v1 = (char)a1;
  v2 = Gre::Base::Globals(a1);
  v3 = *(_QWORD *)v2 + 832LL;
  GreAcquireSemaphoreInternal(v3);
  GrepAcquireLockValidate<14>();
  v5 = Gre::Base::Globals(v4);
  ++*((_DWORD *)v5 + 1070);
  if ( v3 )
  {
    EtwTraceGreLockReleaseSemaphore((__int64)L"VisRgnUniqueness", v3);
    v6 = GreGetCurrentThreadCrossSessionCheck();
    if ( v6 )
    {
      v7 = (*((_BYTE *)v6 + 22))-- == 1;
      if ( v7 )
      {
        *(_QWORD *)v6 &= ~0x4000uLL;
      }
      if ( !*(_QWORD *)v6 )
      {
        GrepOnAllLocksReleased();
      }
    }
    GreReleaseSemaphoreExclusiveInternal(v3);
  }
  if ( (v1 & 1) != 0 )
  {
    SEMOBJ<33>::SEMOBJ<33>(&v26, v2);
    for ( i = *(_QWORD *)(*(_QWORD *)(W32GetSessionState() + 96) + 4824LL); i; i = *(_QWORD *)(i + 8) )
    {
      v9 = *(_DWORD *)(i + 48);
      if ( v9 < 0 )
      {
        v10 = v9 & 0x7FFFFFFF;
        *(_DWORD *)(i + 48) = v10;
        if ( (v10 & 0x12) == 0x12 )
        {
          for ( j = *(_QWORD *)(i + 24); j; j = *(_QWORD *)(j + 160) )
          {
            v12 = *(_DWORD *)(j + 184);
            if ( v12 >= 0 )
            {
              SEMOBJ<34>::SEMOBJ<34>(&v30, j);
              TRACKOBJ::vUpdateDrv((TRACKOBJ *)i, (struct EWNDOBJ *)j, 2u);
              v13 = v30;
              if ( v30 )
              {
                GlobalLockName = GrepGetGlobalLockName(34);
                EtwTraceGreLockReleaseSemaphore((__int64)GlobalLockName, v13);
                v15 = GreGetCurrentThreadCrossSessionCheck();
                if ( v15 )
                {
                  v7 = (*(_QWORD *)v15 & 0xFFFFFFFBFFFFFFFFuLL) == 0;
                  *(_QWORD *)v15 &= ~0x400000000uLL;
                  if ( v7 )
                  {
                    GrepOnAllLocksReleased();
                  }
                }
                GreReleaseSemaphoreExclusiveInternal(v13);
                v30 = 0LL;
              }
            }
            else
            {
              *(_DWORD *)(j + 184) = v12 & 0x7FFFFFFF;
            }
          }
        }
        if ( (*(_DWORD *)(i + 48) & 0xC) != 0 )
        {
          v16 = *(_QWORD *)(i + 16);
          RGNMEMOBJTMP::RGNMEMOBJTMP((RGNMEMOBJTMP *)&v29);
          RGNMEMOBJTMP::RGNMEMOBJTMP((RGNMEMOBJTMP *)&v28);
          if ( v29 && v28 )
          {
            RGNOBJ::vSet((__int64)&v28, v16 + 32);
            for ( k = *(_QWORD *)(i + 24); k; k = *(_QWORD *)(k + 160) )
            {
              v25 = *(_QWORD *)(k + 56);
              if ( (unsigned int)RGNOBJ::iCombine((__int64)&v29, (__int64)&v28, (__int64)&v25, 4LL) )
              {
                RGNOBJ::vSwap((__int64)&v28, (__int64)&v29);
              }
            }
            if ( (*(_DWORD *)(i + 48) & 4) != 0 )
            {
              v18 = (__int64 *)(v16 + 56);
              v25 = *(_QWORD *)(v16 + 56);
              if ( (unsigned int)RGNOBJ::iCombine((__int64)&v29, (__int64)&v28, (__int64)&v25, 4LL) )
              {
                RGNOBJ::vSwap(v16 + 56, (__int64)&v29);
                REGION::vStamp(*v18);
                v19 = *v18;
                v27 = *(_OWORD *)(v16 + 32);
                EWNDOBJ::vSetClip(v16, v19, &v27);
                TRACKOBJ::vUpdateDrvDelta((TRACKOBJ *)i, (struct EWNDOBJ *)v16);
              }
            }
            RGNOBJ::vSwap(v16 + 56, (__int64)&v28);
            REGION::vStamp(*(_QWORD *)(v16 + 56));
            v20 = *(_QWORD *)(v16 + 56);
            v27 = *(_OWORD *)(v16 + 32);
            EWNDOBJ::vSetClip(v16, v20, &v27);
            if ( (*(_DWORD *)(i + 48) & 8) != 0 )
            {
              TRACKOBJ::vUpdateDrv((TRACKOBJ *)i, (struct EWNDOBJ *)v16, 8u);
            }
          }
          RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v28);
          RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v29);
        }
        TRACKOBJ::vUpdateDrv((TRACKOBJ *)i, 0LL, 0x10u);
        v21 = *(_DWORD *)(i + 48);
        if ( (v21 & 0x40) != 0 )
        {
          if ( (v1 & 2) != 0 )
          {
            *(_DWORD *)(i + 48) = v21 | 0x4000000;
          }
          else
          {
            TRACKOBJ::vUpdateDrv((TRACKOBJ *)i, 0LL, 0x40u);
            *(_DWORD *)(i + 48) &= ~0x4000000u;
          }
        }
      }
    }
    v22 = v26;
    if ( v26 )
    {
      v23 = GrepGetGlobalLockName(33);
      EtwTraceGreLockReleaseSemaphore((__int64)v23, v22);
      v24 = GreGetCurrentThreadCrossSessionCheck();
      if ( v24 )
      {
        v7 = (*(_QWORD *)v24 & 0xFFFFFFFDFFFFFFFFuLL) == 0;
        *(_QWORD *)v24 &= ~0x200000000uLL;
        if ( v7 )
        {
          GrepOnAllLocksReleased();
        }
      }
      GreReleaseSemaphoreExclusiveInternal(v22);
    }
  }
}
