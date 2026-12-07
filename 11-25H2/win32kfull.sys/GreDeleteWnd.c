/*
 * XREFs of GreDeleteWnd
 * Callers:
 *     ?FreeWindow_Phase3@@YAXPEAUtagWND@@PEAUtagTHREADINFO@@PEAU?$Win32HMOptionalThreadLockAlways@UtagWND@@@@@Z
 *     ?GrepDoBanding@@YAHAEAVXDCOBJ@@HPEAU_POINTL@@PEAUtagSIZE@@@Z
 *     EngDeleteWnd
 *     NtGdiEndPage
 * Callees:
 *     ??0?$SEMOBJ@$0CB@@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0?$SEMOBJ@$0CC@@@QEAA@PEAVEWNDOBJ@@@Z
 *     ??0DEVLOCKOBJ@@QEAA@AEAVPDEVOBJ@@@Z
 *     ??1DEVLOCKOBJ@@QEAA@XZ
 *     ?bValid@EWNDOBJ@@QEBAHXZ
 *     ?GreGetCurrentThreadCrossSessionCheck@@YAPEAU_GRETHREAD@@XZ
 *     ?GrepGetGlobalLockName@@YAPEBGW4GreLockClass@@@Z
 *     ?vDelete@EWNDOBJ@@QEAAXXZ
 *     ?vSpWndobjChange@@YAXPEAUHDEV__@@PEAVEWNDOBJ@@@Z
 *     ?vUpdateDrv@TRACKOBJ@@QEAAXPEAVEWNDOBJ@@K@Z
 */

__int64 __fastcall GreDeleteWnd(struct EWNDOBJ *a1)
{
  __int64 result; // rax
  __int64 v3; // rcx
  __int64 v4; // rdi
  Gre::Base *v5; // rcx
  struct Gre::Base::SESSION_GLOBALS *v6; // rax
  const wchar_t *GlobalLockName; // rax
  struct _GRETHREAD *v8; // rax
  bool v9; // zf
  struct EWNDOBJ *v10; // rax
  _QWORD *v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rax
  _QWORD *v16; // rcx
  EWNDOBJ *v17; // rcx
  __int64 v18; // rdx
  const wchar_t *v19; // rax
  struct _GRETHREAD *v20; // rax
  _BYTE v21[152]; // [rsp+20h] [rbp-98h] BYREF
  __int64 v22; // [rsp+C0h] [rbp+8h] BYREF
  __int64 v23; // [rsp+C8h] [rbp+10h] BYREF
  HDEV v24; // [rsp+D0h] [rbp+18h] BYREF

  result = EWNDOBJ::bValid(a1);
  if ( (_DWORD)result )
  {
    v4 = *(_QWORD *)(v3 + 168);
    v24 = *(HDEV *)(*(_QWORD *)(v4 + 32) + 48LL);
    DEVLOCKOBJ::DEVLOCKOBJ((DEVLOCKOBJ *)v21, (struct PDEVOBJ *)&v24);
    v6 = Gre::Base::Globals(v5);
    SEMOBJ<33>::SEMOBJ<33>(&v23, v6);
    SEMOBJ<34>::SEMOBJ<34>(&v22, (__int64)a1);
    TRACKOBJ::vUpdateDrv((TRACKOBJ *)v4, a1, 0x20u);
    if ( v22 )
    {
      GlobalLockName = GrepGetGlobalLockName(34);
      EtwTraceGreLockReleaseSemaphore((__int64)GlobalLockName, v22);
      v8 = GreGetCurrentThreadCrossSessionCheck();
      if ( v8 )
      {
        v9 = (*(_QWORD *)v8 & 0xFFFFFFFBFFFFFFFFuLL) == 0;
        *(_QWORD *)v8 &= ~0x400000000uLL;
        if ( v9 )
        {
          GrepOnAllLocksReleased();
        }
      }
      GreReleaseSemaphoreExclusiveInternal(v22);
    }
    v10 = *(struct EWNDOBJ **)(v4 + 24);
    if ( v10 == a1 )
    {
      *(_QWORD *)(v4 + 24) = *((_QWORD *)a1 + 20);
    }
    else
    {
      while ( v10 )
      {
        v11 = (_QWORD *)((char *)v10 + 160);
        v10 = (struct EWNDOBJ *)*((_QWORD *)v10 + 20);
        if ( v10 == a1 )
        {
          *v11 = *((_QWORD *)a1 + 20);
          break;
        }
      }
    }
    EWNDOBJ::vDelete(a1);
    *((_DWORD *)a1 + 38) = 0;
    Win32FreePool(a1);
    if ( !*(_QWORD *)(v4 + 24) )
    {
      v14 = *(_QWORD *)(W32GetSessionState(v13, v12) + 96);
      v15 = *(_QWORD *)(v14 + 4824);
      if ( v4 == v15 )
      {
        *(_QWORD *)(v14 + 4824) = *(_QWORD *)(v4 + 8);
      }
      else
      {
        while ( v15 )
        {
          v16 = (_QWORD *)(v15 + 8);
          v15 = *(_QWORD *)(v15 + 8);
          if ( v15 == v4 )
          {
            *v16 = *(_QWORD *)(v4 + 8);
            break;
          }
        }
      }
      v17 = *(EWNDOBJ **)(v4 + 16);
      if ( v17 )
      {
        EWNDOBJ::vDelete(v17);
        *(_DWORD *)(*(_QWORD *)(v4 + 16) + 152LL) = 0;
        Win32FreePool(*(void **)(v4 + 16));
      }
      *(_DWORD *)v4 = 0;
      Win32FreePool((void *)v4);
    }
    vSpWndobjChange(v24, 0LL);
    if ( v23 )
    {
      v19 = GrepGetGlobalLockName(33);
      EtwTraceGreLockReleaseSemaphore((__int64)v19, v23);
      v20 = GreGetCurrentThreadCrossSessionCheck();
      if ( v20 )
      {
        v9 = (*(_QWORD *)v20 & 0xFFFFFFFDFFFFFFFFuLL) == 0;
        *(_QWORD *)v20 &= ~0x200000000uLL;
        if ( v9 )
        {
          GrepOnAllLocksReleased();
        }
      }
      GreReleaseSemaphoreExclusiveInternal(v23);
    }
    DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)v21, v18);
    return PDEVOBJ::vUnreferencePdev((__int64)&v24);
  }
  return result;
}
