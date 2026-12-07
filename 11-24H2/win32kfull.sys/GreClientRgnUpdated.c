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
  int v8; // edx
  int v9; // ecx
  __int64 i; // rdi
  int v11; // eax
  int v12; // eax
  __int64 j; // rsi
  int v14; // eax
  __int64 v15; // rbx
  const wchar_t *GlobalLockName; // rax
  struct _GRETHREAD *v17; // rax
  __int64 v18; // rsi
  __int64 k; // rbx
  __int64 *v20; // rbx
  __int64 v21; // rdx
  __int64 v22; // rdx
  int v23; // eax
  __int64 v24; // rbx
  const wchar_t *v25; // rax
  struct _GRETHREAD *v26; // rax
  __int64 v27; // [rsp+20h] [rbp-20h] BYREF
  __int64 v28; // [rsp+28h] [rbp-18h] BYREF
  __int128 v29; // [rsp+30h] [rbp-10h] BYREF
  __int64 v30; // [rsp+78h] [rbp+38h] BYREF
  __int64 v31; // [rsp+80h] [rbp+40h] BYREF
  __int64 v32; // [rsp+88h] [rbp+48h] BYREF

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
    SEMOBJ<33>::SEMOBJ<33>(&v28, v2);
    for ( i = *(_QWORD *)(*(_QWORD *)(W32GetSessionState(v9, v8) + 96) + 4824LL); i; i = *(_QWORD *)(i + 8) )
    {
      v11 = *(_DWORD *)(i + 48);
      if ( v11 < 0 )
      {
        v12 = v11 & 0x7FFFFFFF;
        *(_DWORD *)(i + 48) = v12;
        if ( (v12 & 0x12) == 0x12 )
        {
          for ( j = *(_QWORD *)(i + 24); j; j = *(_QWORD *)(j + 160) )
          {
            v14 = *(_DWORD *)(j + 184);
            if ( v14 >= 0 )
            {
              SEMOBJ<34>::SEMOBJ<34>(&v32, j);
              TRACKOBJ::vUpdateDrv((TRACKOBJ *)i, (struct EWNDOBJ *)j, 2u);
              v15 = v32;
              if ( v32 )
              {
                GlobalLockName = GrepGetGlobalLockName(34);
                EtwTraceGreLockReleaseSemaphore((__int64)GlobalLockName, v15);
                v17 = GreGetCurrentThreadCrossSessionCheck();
                if ( v17 )
                {
                  v7 = (*(_QWORD *)v17 & 0xFFFFFFFBFFFFFFFFuLL) == 0;
                  *(_QWORD *)v17 &= ~0x400000000uLL;
                  if ( v7 )
                  {
                    GrepOnAllLocksReleased();
                  }
                }
                GreReleaseSemaphoreExclusiveInternal(v15);
                v32 = 0LL;
              }
            }
            else
            {
              *(_DWORD *)(j + 184) = v14 & 0x7FFFFFFF;
            }
          }
        }
        if ( (*(_DWORD *)(i + 48) & 0xC) != 0 )
        {
          v18 = *(_QWORD *)(i + 16);
          RGNMEMOBJTMP::RGNMEMOBJTMP((RGNMEMOBJTMP *)&v31);
          RGNMEMOBJTMP::RGNMEMOBJTMP((RGNMEMOBJTMP *)&v30);
          if ( v31 && v30 )
          {
            RGNOBJ::vSet((__int64)&v30, v18 + 32);
            for ( k = *(_QWORD *)(i + 24); k; k = *(_QWORD *)(k + 160) )
            {
              v27 = *(_QWORD *)(k + 56);
              if ( (unsigned int)RGNOBJ::iCombine((__int64)&v31, (__int64)&v30, (__int64)&v27, 4LL) )
              {
                RGNOBJ::vSwap((__int64)&v30, (__int64)&v31);
              }
            }
            if ( (*(_DWORD *)(i + 48) & 4) != 0 )
            {
              v20 = (__int64 *)(v18 + 56);
              v27 = *(_QWORD *)(v18 + 56);
              if ( (unsigned int)RGNOBJ::iCombine((__int64)&v31, (__int64)&v30, (__int64)&v27, 4LL) )
              {
                RGNOBJ::vSwap(v18 + 56, (__int64)&v31);
                REGION::vStamp(*v20);
                v21 = *v20;
                v29 = *(_OWORD *)(v18 + 32);
                EWNDOBJ::vSetClip(v18, v21, &v29);
                TRACKOBJ::vUpdateDrvDelta((TRACKOBJ *)i, (struct EWNDOBJ *)v18);
              }
            }
            RGNOBJ::vSwap(v18 + 56, (__int64)&v30);
            REGION::vStamp(*(_QWORD *)(v18 + 56));
            v22 = *(_QWORD *)(v18 + 56);
            v29 = *(_OWORD *)(v18 + 32);
            EWNDOBJ::vSetClip(v18, v22, &v29);
            if ( (*(_DWORD *)(i + 48) & 8) != 0 )
            {
              TRACKOBJ::vUpdateDrv((TRACKOBJ *)i, (struct EWNDOBJ *)v18, 8u);
            }
          }
          RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v30);
          RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v31);
        }
        TRACKOBJ::vUpdateDrv((TRACKOBJ *)i, 0LL, 0x10u);
        v23 = *(_DWORD *)(i + 48);
        if ( (v23 & 0x40) != 0 )
        {
          if ( (v1 & 2) != 0 )
          {
            *(_DWORD *)(i + 48) = v23 | 0x4000000;
          }
          else
          {
            TRACKOBJ::vUpdateDrv((TRACKOBJ *)i, 0LL, 0x40u);
            *(_DWORD *)(i + 48) &= ~0x4000000u;
          }
        }
      }
    }
    v24 = v28;
    if ( v28 )
    {
      v25 = GrepGetGlobalLockName(33);
      EtwTraceGreLockReleaseSemaphore((__int64)v25, v24);
      v26 = GreGetCurrentThreadCrossSessionCheck();
      if ( v26 )
      {
        v7 = (*(_QWORD *)v26 & 0xFFFFFFFDFFFFFFFFuLL) == 0;
        *(_QWORD *)v26 &= ~0x200000000uLL;
        if ( v7 )
        {
          GrepOnAllLocksReleased();
        }
      }
      GreReleaseSemaphoreExclusiveInternal(v24);
    }
  }
}
