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
  __int64 v14; // rcx
  __int64 v15; // r13
  __int64 v16; // rbx
  __int64 v17; // rax
  __int64 i; // rcx
  __int64 v19; // rbx
  const wchar_t *GlobalLockName; // rax
  struct _GRETHREAD *v21; // rax
  bool v22; // zf
  __int64 v23; // rax
  __int64 v24; // rax
  __int64 v25; // r15
  __int64 Semaphore; // rax
  FLONG v27; // r14d
  __int64 v28; // rax
  __int64 v29; // rbx
  const wchar_t *v30; // rax
  struct _GRETHREAD *v31; // rax
  __int64 v33; // [rsp+20h] [rbp-91h] BYREF
  __int64 v34; // [rsp+28h] [rbp-89h] BYREF
  __int64 v35; // [rsp+30h] [rbp-81h] BYREF
  __int64 v36; // [rsp+38h] [rbp-79h] BYREF
  __int64 v37; // [rsp+40h] [rbp-71h] BYREF
  __int128 v38; // [rsp+50h] [rbp-61h] BYREF
  int v39; // [rsp+60h] [rbp-51h] BYREF
  __int64 v40; // [rsp+68h] [rbp-49h]
  __int128 v41; // [rsp+70h] [rbp-41h]
  __int128 v42; // [rsp+80h] [rbp-31h]
  __int128 v43; // [rsp+90h] [rbp-21h]
  __int128 v44; // [rsp+A0h] [rbp-11h] BYREF
  __int128 v45; // [rsp+B0h] [rbp-1h] BYREF

  v5 = 0LL;
  p_pvScan0 = &pso[-1].pvScan0;
  v39 = 0;
  v7 = -(__int64)pso;
  v40 = 0LL;
  v41 = 0LL;
  v42 = 0LL;
  v8 = (unsigned __int64)p_pvScan0 & -(__int64)(v7 != 0);
  v43 = 0LL;
  if ( !(unsigned int)UserIsUserCritSecIn(v7) || (fl & 0xF7FFFC00) != 0 )
  {
    goto LABEL_47;
  }
  v13 = Gre::Base::Globals(v12);
  SEMOBJ<33>::SEMOBJ<33>(&v33, v13);
  v15 = *(_QWORD *)(W32GetSessionState(v14) + 96);
  v16 = *(_QWORD *)(v15 + 4824);
  v17 = v16;
LABEL_4:
  if ( v17 )
  {
    for ( i = *(_QWORD *)(v17 + 24); ; i = *(_QWORD *)(i + 160) )
    {
      if ( !i )
      {
        v17 = *(_QWORD *)(v17 + 8);
        goto LABEL_4;
      }
      if ( *(HWND *)(i + 176) == hwnd )
      {
        break;
      }
    }
    if ( *(WNDOBJCHANGEPROC *)(v17 + 40) == pfn && *(_DWORD *)(i + 188) == iPixelFormat )
    {
      v19 = v33;
      if ( v33 )
      {
        GlobalLockName = GrepGetGlobalLockName(33);
        EtwTraceGreLockReleaseSemaphore((__int64)GlobalLockName, v19);
        v21 = GreGetCurrentThreadCrossSessionCheck();
        if ( v21 )
        {
          v22 = (*(_QWORD *)v21 & 0xFFFFFFFDFFFFFFFFuLL) == 0;
          *(_QWORD *)v21 &= ~0x200000000uLL;
          if ( v22 )
          {
            GrepOnAllLocksReleased();
          }
        }
        GreReleaseSemaphoreExclusiveInternal(v19);
      }
      v5 = -1LL;
      goto LABEL_47;
    }
  }
  else
  {
    if ( !v16 )
    {
      goto LABEL_50;
    }
    do
    {
      if ( *(_QWORD *)(v16 + 32) == v8 && *(WNDOBJCHANGEPROC *)(v16 + 40) == pfn )
      {
        break;
      }
      v16 = *(_QWORD *)(v16 + 8);
    }
    while ( v16 );
    if ( !v16 )
    {
LABEL_50:
      v23 = Win32AllocPoolZInit(72LL, 1684961095LL);
      v16 = v23;
      if ( !v23 )
      {
        goto LABEL_42;
      }
      v40 = v23;
      *(_DWORD *)v23 = 1128354388;
      *(_QWORD *)(v23 + 16) = 0LL;
      *(_QWORD *)(v23 + 24) = 0LL;
      *(_QWORD *)(v23 + 32) = v8;
      *(_QWORD *)(v23 + 40) = pfn;
      *(_DWORD *)(v23 + 48) = fl;
      *(_QWORD *)(v23 + 52) = 0LL;
      *(_DWORD *)(v23 + 60) = *(_DWORD *)(v8 + 56);
      *(_DWORD *)(v23 + 64) = *(_DWORD *)(v8 + 60);
      if ( (fl & 0xC) != 0 )
      {
        v24 = Win32AllocPoolZInit(208LL, 1684961095LL);
        v25 = v24;
        if ( !v24 )
        {
          goto LABEL_42;
        }
        *(_QWORD *)&v41 = v24;
        RGNMEMOBJ::RGNMEMOBJ((__int64)&v34);
        if ( !v34 )
        {
          goto LABEL_42;
        }
        *(_QWORD *)&v42 = v34;
        RGNOBJ::vSet((__int64)&v34, v16 + 52);
        *(_QWORD *)(v25 + 168) = v16;
        REGION::vStamp(v34);
        v38 = *(_OWORD *)(v16 + 52);
        EWNDOBJ::vSetClip(v25, v34, &v38);
        *(_QWORD *)(v25 + 24) = 0LL;
        *(_DWORD *)(v25 + 152) = 1145984837;
        *(_QWORD *)(v25 + 160) = 0LL;
        *(_QWORD *)(v25 + 176) = 0LL;
        *(_DWORD *)(v25 + 188) = 0;
        *(_QWORD *)(v25 + 48) = (v8 + 24) & -(__int64)(v8 != 0);
        *(_DWORD *)(v25 + 184) = fl | 0x20000000;
        *(_QWORD *)(v16 + 16) = v25;
      }
    }
    if ( (*(_DWORD *)(v16 + 48) & 0x87FFFFF) == fl && !Win32AllocPoolZInit(208LL, 1684961095LL) )
    {
      *((_QWORD *)&v41 + 1) = 0LL;
      v44 = 0LL;
      RGNMEMOBJ::RGNMEMOBJ((__int64)&v35);
      if ( v35 )
      {
        *((_QWORD *)&v42 + 1) = v35;
        RGNOBJ::vSet((__int64)&v35, (__int64)&v44);
        v45 = 0LL;
        RGNMEMOBJ::RGNMEMOBJ((__int64)&v36);
        if ( v36 )
        {
          *(_QWORD *)&v43 = v36;
          RGNOBJ::vSet((__int64)&v36, (__int64)&v45);
          Semaphore = GreCreateSemaphore();
          MEMORY[0xC8] = Semaphore;
          if ( Semaphore )
          {
            MEMORY[0xA8] = v16;
            v27 = fl | 0x10000000;
            *((_QWORD *)&v43 + 1) = Semaphore;
            REGION::vStamp(v35);
            v38 = v44;
            EWNDOBJ::vSetClip(0LL, v35, &v38);
            MEMORY[0xC0] = v36;
            v28 = v8 + 24;
            MEMORY[0x18] = 0LL;
            if ( !v8 )
            {
              v28 = 0LL;
            }
            MEMORY[0x30] = v28;
            MEMORY[0xBC] = iPixelFormat;
            MEMORY[0x98] = 1145984837;
            MEMORY[0xB0] = hwnd;
            MEMORY[0xB8] = v27;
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
            MEMORY[0xA0] = *(_QWORD *)(v16 + 24);
            *(_QWORD *)(v16 + 24) = 0LL;
            if ( v40 )
            {
              *(_QWORD *)(v16 + 8) = *(_QWORD *)(v15 + 4824);
              *(_QWORD *)(v15 + 4824) = v16;
            }
            *(_DWORD *)(v16 + 48) |= 0x40000000u;
            MEMORY[0xB8] |= 0x40000000u;
            *(_DWORD *)(v15 + 4816) = 1;
            v37 = *(_QWORD *)(v8 + 48);
            PDEVOBJ::vReferencePdev((__int64)&v37);
            v39 = 1;
          }
        }
      }
    }
  }
LABEL_42:
  v29 = v33;
  if ( v33 )
  {
    v30 = GrepGetGlobalLockName(33);
    EtwTraceGreLockReleaseSemaphore((__int64)v30, v29);
    v31 = GreGetCurrentThreadCrossSessionCheck();
    if ( v31 )
    {
      v22 = (*(_QWORD *)v31 & 0xFFFFFFFDFFFFFFFFuLL) == 0;
      *(_QWORD *)v31 &= ~0x200000000uLL;
      if ( v22 )
      {
        GrepOnAllLocksReleased();
      }
    }
    GreReleaseSemaphoreExclusiveInternal(v29);
  }
LABEL_47:
  WO_CLEANUP::~WO_CLEANUP((WO_CLEANUP *)&v39);
  return (WNDOBJ *)v5;
}
