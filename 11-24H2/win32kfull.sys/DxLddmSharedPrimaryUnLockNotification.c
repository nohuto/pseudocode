/*
 * XREFs of ?DxLddmSharedPrimaryUnLockNotification@@YAJU_LUID@@I@Z
 * Callers:
 *     NtGdiDdDDISharedPrimaryUnLockNotification
 * Callees:
 *     ??$GreReleaseSemaphoreCommon@$00P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??0?$SEMOBJSHARED@$00@@QEAA@XZ
 *     ??0?$Win32HMThreadLockBase@UtagWND@@$0A@$0A@@@QEAA@PEAUtagWND@@@Z
 *     ??0ReEnterLeaveCrit@@QEAA@XZ
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ?bLddmDriver@PDEVOBJ@@QEBAHXZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     _guard_dispatch_icall
 *     vSpUnTearDownSprites
 *     xxxInternalInvalidate
 */

__int64 __fastcall DxLddmSharedPrimaryUnLockNotification(struct _LUID a1, int a2)
{
  ULONG LowPart; // ebx
  unsigned int v4; // r14d
  int v5; // r15d
  __int64 i; // rsi
  __int64 v7; // rdi
  unsigned int CurrentProcessId; // eax
  __int64 ProcessEntry; // rax
  __int64 v10; // rdi
  __int64 v11; // rax
  Gre::Base *v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rcx
  struct tagWND *v16; // rbx
  __int64 v17; // rdx
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // r8
  ULONG_PTR BugCheckParameter3[2]; // [rsp+20h] [rbp-10h] BYREF
  LONG HighPart; // [rsp+74h] [rbp+44h]
  __int64 v24; // [rsp+80h] [rbp+50h] BYREF
  __int64 v25; // [rsp+88h] [rbp+58h] BYREF

  HighPart = a1.HighPart;
  LowPart = a1.LowPart;
  v4 = 0;
  v5 = 0;
  SEMOBJSHARED<1>::SEMOBJSHARED<1>((Gre::Base *)&v25);
  for ( i = hdevEnumerateDisplayOnly(0LL); i; i = hdevEnumerateDisplayOnly(i) )
  {
    v24 = i;
    if ( (*(_DWORD *)(i + 40) & 0x20400) == 0
      && (unsigned int)PDEVOBJ::bLddmDriver((PDEVOBJ *)&v24)
      && LowPart == *(_DWORD *)PDEVOBJ::pAdapterLuid((__int64)&v24)
      && HighPart == *(_DWORD *)(PDEVOBJ::pAdapterLuid((__int64)&v24) + 4)
      && *(_DWORD *)(*(_QWORD *)(v24 + 2568) + 248LL) == a2 )
    {
      GreLockVisRgn(v24);
      GreLockSprite(v24);
      GreLockDisplayDevice(v24);
      v7 = v24;
      CurrentProcessId = (unsigned int)PsGetCurrentProcessId();
      ProcessEntry = DxLddmFindProcessEntry(v7 + 2616, CurrentProcessId & 0xFFFFFFFC);
      v10 = ProcessEntry;
      if ( ProcessEntry )
      {
        if ( *(_DWORD *)(ProcessEntry + 20) )
        {
          v11 = v24;
          if ( *(_QWORD *)(v24 + 2640) )
          {
            (*(void (__fastcall **)(_QWORD, __int64))(v24 + 2640))(*(_QWORD *)(v24 + 1784), v10 + 28);
            v11 = v24;
          }
          --*(_DWORD *)(v11 + 2632);
          if ( (*(_DWORD *)(v10 + 20))-- == 1 )
          {
            vSpUnTearDownSprites(v24, v10 + 28, 1);
            if ( *(_DWORD *)(v10 + 44) != *((_DWORD *)Gre::Base::Globals(v13) + 1070) )
            {
              v5 = 1;
            }
          }
        }
      }
      else
      {
        v4 = -1073741811;
      }
      GreUnlockDisplayDevice(v24);
      GreUnlockSprite(v24);
      GreUnlockVisRgn(v24);
    }
  }
  GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreSharedInternal, v25);
  if ( v5 )
  {
    ReEnterLeaveCrit::ReEnterLeaveCrit((ReEnterLeaveCrit *)&v24);
    v16 = *(struct tagWND **)(*(_QWORD *)(*((_QWORD *)PtiCurrent(v15, v14) + 62) + 8LL) + 24LL);
    Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(BugCheckParameter3, (__int64)v16);
    xxxInternalInvalidate(v16, (HRGN)1, 0x485u);
    Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v17);
    if ( !(_BYTE)v24 )
    {
      UserSessionSwitchLeaveCritWithNonPaged(v19, v18, v20);
    }
  }
  return v4;
}
