/*
 * XREFs of EngCreateWnd
 * Callers:
 *     VerifierEngCreateWnd
 * Callees:
 *     ??0?$SEMOBJ@$0CB@@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??1WO_CLEANUP@@QEAA@XZ
 *     ?GreGetCurrentThreadCrossSessionCheck@@YAPEAU_GRETHREAD@@XZ
 *     ?GrepGetGlobalLockName@@YAPEBGW4GreLockClass@@@Z
 *     ?vSetClip@EWNDOBJ@@QEAAXPEAVREGION@@VERECTL@@@Z
 *     __security_check_cookie
 *     UserAssociateHwnd
 */

WNDOBJ *__stdcall EngCreateWnd(SURFOBJ *pso, HWND hwnd, WNDOBJCHANGEPROC pfn, FLONG fl, INT iPixelFormat)
{
  __int64 v5; // rdi
  PVOID *p_pvScan0; // rax
  __int64 v7; // rcx
  __int64 v8; // rsi
  Gre::Base *v12; // rcx
  struct Gre::Base::SESSION_GLOBALS *v13; // rax
  int v14; // edx
  int v15; // ecx
  __int64 v16; // r13
  __int64 v17; // rbx
  __int64 v18; // rax
  __int64 i; // rcx
  __int64 v20; // rbx
  const wchar_t *GlobalLockName; // rax
  struct _GRETHREAD *v22; // rax
  bool v23; // zf
  __int64 v24; // rax
  __int64 v25; // rax
  __int64 v26; // r15
  __int64 Semaphore; // rax
  FLONG v28; // r14d
  __int64 v29; // rax
  __int64 v30; // rbx
  const wchar_t *v31; // rax
  struct _GRETHREAD *v32; // rax
  __int64 v34; // [rsp+20h] [rbp-91h] BYREF
  __int64 v35; // [rsp+28h] [rbp-89h] BYREF
  __int64 v36; // [rsp+30h] [rbp-81h] BYREF
  __int64 v37; // [rsp+38h] [rbp-79h] BYREF
  __int64 v38; // [rsp+40h] [rbp-71h] BYREF
  __int128 v39; // [rsp+50h] [rbp-61h] BYREF
  int v40; // [rsp+60h] [rbp-51h] BYREF
  __int64 v41; // [rsp+68h] [rbp-49h]
  __int128 v42; // [rsp+70h] [rbp-41h]
  __int128 v43; // [rsp+80h] [rbp-31h]
  __int128 v44; // [rsp+90h] [rbp-21h]
  __int128 v45; // [rsp+A0h] [rbp-11h] BYREF
  __int128 v46; // [rsp+B0h] [rbp-1h] BYREF

  v5 = 0LL;
  p_pvScan0 = &pso[-1].pvScan0;
  v40 = 0;
  v7 = -(__int64)pso;
  v41 = 0LL;
  v42 = 0LL;
  v43 = 0LL;
  v8 = (unsigned __int64)p_pvScan0 & -(__int64)(v7 != 0);
  v44 = 0LL;
  if ( !(unsigned int)UserIsUserCritSecIn(v7) || (fl & 0xF7FFFC00) != 0 )
  {
    goto LABEL_47;
  }
  v13 = Gre::Base::Globals(v12);
  SEMOBJ<33>::SEMOBJ<33>(&v34, v13);
  v16 = *(_QWORD *)(W32GetSessionState(v15, v14) + 96);
  v17 = *(_QWORD *)(v16 + 4824);
  v18 = v17;
LABEL_4:
  if ( v18 )
  {
    for ( i = *(_QWORD *)(v18 + 24); ; i = *(_QWORD *)(i + 160) )
    {
      if ( !i )
      {
        v18 = *(_QWORD *)(v18 + 8);
        goto LABEL_4;
      }
      if ( *(HWND *)(i + 176) == hwnd )
      {
        break;
      }
    }
    if ( *(WNDOBJCHANGEPROC *)(v18 + 40) == pfn && *(_DWORD *)(i + 188) == iPixelFormat )
    {
      v20 = v34;
      if ( v34 )
      {
        GlobalLockName = GrepGetGlobalLockName(33);
        EtwTraceGreLockReleaseSemaphore((__int64)GlobalLockName, v20);
        v22 = GreGetCurrentThreadCrossSessionCheck();
        if ( v22 )
        {
          v23 = (*(_QWORD *)v22 & 0xFFFFFFFDFFFFFFFFuLL) == 0;
          *(_QWORD *)v22 &= ~0x200000000uLL;
          if ( v23 )
          {
            GrepOnAllLocksReleased();
          }
        }
        GreReleaseSemaphoreExclusiveInternal(v20);
      }
      v5 = -1LL;
      goto LABEL_47;
    }
  }
  else
  {
    if ( !v17 )
    {
      goto LABEL_50;
    }
    do
    {
      if ( *(_QWORD *)(v17 + 32) == v8 && *(WNDOBJCHANGEPROC *)(v17 + 40) == pfn )
      {
        break;
      }
      v17 = *(_QWORD *)(v17 + 8);
    }
    while ( v17 );
    if ( !v17 )
    {
LABEL_50:
      v24 = Win32AllocPoolZInit(72LL, 1684961095LL);
      v17 = v24;
      if ( !v24 )
      {
        goto LABEL_42;
      }
      v41 = v24;
      *(_DWORD *)v24 = 1128354388;
      *(_QWORD *)(v24 + 16) = 0LL;
      *(_QWORD *)(v24 + 24) = 0LL;
      *(_QWORD *)(v24 + 32) = v8;
      *(_QWORD *)(v24 + 40) = pfn;
      *(_DWORD *)(v24 + 48) = fl;
      *(_QWORD *)(v24 + 52) = 0LL;
      *(_DWORD *)(v24 + 60) = *(_DWORD *)(v8 + 56);
      *(_DWORD *)(v24 + 64) = *(_DWORD *)(v8 + 60);
      if ( (fl & 0xC) != 0 )
      {
        v25 = Win32AllocPoolZInit(208LL, 1684961095LL);
        v26 = v25;
        if ( !v25 )
        {
          goto LABEL_42;
        }
        *(_QWORD *)&v42 = v25;
        RGNMEMOBJ::RGNMEMOBJ((__int64)&v35);
        if ( !v35 )
        {
          goto LABEL_42;
        }
        *(_QWORD *)&v43 = v35;
        RGNOBJ::vSet((__int64)&v35, v17 + 52);
        *(_QWORD *)(v26 + 168) = v17;
        REGION::vStamp(v35);
        v39 = *(_OWORD *)(v17 + 52);
        EWNDOBJ::vSetClip(v26, v35, &v39);
        *(_QWORD *)(v26 + 24) = 0LL;
        *(_DWORD *)(v26 + 152) = 1145984837;
        *(_QWORD *)(v26 + 160) = 0LL;
        *(_QWORD *)(v26 + 176) = 0LL;
        *(_DWORD *)(v26 + 188) = 0;
        *(_QWORD *)(v26 + 48) = (v8 + 24) & -(__int64)(v8 != 0);
        *(_DWORD *)(v26 + 184) = fl | 0x20000000;
        *(_QWORD *)(v17 + 16) = v26;
      }
    }
    if ( (*(_DWORD *)(v17 + 48) & 0x87FFFFF) == fl && !Win32AllocPoolZInit(208LL, 1684961095LL) )
    {
      *((_QWORD *)&v42 + 1) = 0LL;
      v45 = 0LL;
      RGNMEMOBJ::RGNMEMOBJ((__int64)&v36);
      if ( v36 )
      {
        *((_QWORD *)&v43 + 1) = v36;
        RGNOBJ::vSet((__int64)&v36, (__int64)&v45);
        v46 = 0LL;
        RGNMEMOBJ::RGNMEMOBJ((__int64)&v37);
        if ( v37 )
        {
          *(_QWORD *)&v44 = v37;
          RGNOBJ::vSet((__int64)&v37, (__int64)&v46);
          Semaphore = GreCreateSemaphore();
          MEMORY[0xC8] = Semaphore;
          if ( Semaphore )
          {
            MEMORY[0xA8] = v17;
            v28 = fl | 0x10000000;
            *((_QWORD *)&v44 + 1) = Semaphore;
            REGION::vStamp(v36);
            v39 = v45;
            EWNDOBJ::vSetClip(0LL, v36, &v39);
            MEMORY[0xC0] = v37;
            v29 = v8 + 24;
            MEMORY[0x18] = 0LL;
            if ( !v8 )
            {
              v29 = 0LL;
            }
            MEMORY[0x30] = v29;
            MEMORY[0xBC] = iPixelFormat;
            MEMORY[0x98] = 1145984837;
            MEMORY[0xB0] = hwnd;
            MEMORY[0xB8] = v28;
            if ( hwnd )
            {
              if ( !(unsigned int)UserAssociateHwnd((__int64)hwnd, 0LL) )
              {
                goto LABEL_42;
              }
            }
            else
            {
              *(_QWORD *)(v8 + 136) = 0LL;
            }
            MEMORY[0xA0] = *(_QWORD *)(v17 + 24);
            *(_QWORD *)(v17 + 24) = 0LL;
            if ( v41 )
            {
              *(_QWORD *)(v17 + 8) = *(_QWORD *)(v16 + 4824);
              *(_QWORD *)(v16 + 4824) = v17;
            }
            *(_DWORD *)(v17 + 48) |= 0x40000000u;
            MEMORY[0xB8] |= 0x40000000u;
            *(_DWORD *)(v16 + 4816) = 1;
            v38 = *(_QWORD *)(v8 + 48);
            PDEVOBJ::vReferencePdev((__int64)&v38);
            v40 = 1;
          }
        }
      }
    }
  }
LABEL_42:
  v30 = v34;
  if ( v34 )
  {
    v31 = GrepGetGlobalLockName(33);
    EtwTraceGreLockReleaseSemaphore((__int64)v31, v30);
    v32 = GreGetCurrentThreadCrossSessionCheck();
    if ( v32 )
    {
      v23 = (*(_QWORD *)v32 & 0xFFFFFFFDFFFFFFFFuLL) == 0;
      *(_QWORD *)v32 &= ~0x200000000uLL;
      if ( v23 )
      {
        GrepOnAllLocksReleased();
      }
    }
    GreReleaseSemaphoreExclusiveInternal(v30);
  }
LABEL_47:
  WO_CLEANUP::~WO_CLEANUP((WO_CLEANUP *)&v40);
  return (WNDOBJ *)v5;
}
