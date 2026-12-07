/*
 * XREFs of ?vSynchronizeDriver@@YAXK@Z
 * Callers:
 *     ?GreSynchronizeTimer@@YAXPEAXI_K_J@Z
 *     GreFlush
 * Callees:
 *     ??$GreAcquireSemaphore@$01$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??$GreAcquireSemaphore@$07VPDEVOBJ@@@@YAXVPDEVOBJ@@@Z
 *     ??$GrepAcquireLockValidate@$00@@YAXXZ
 *     ??$GrepReleaseLockValidate@$00@@YAXXZ
 *     ??$GreReleaseSemaphoreExclusive@$01$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??$GreReleaseSemaphoreExclusive@$07VPDEVOBJ@@@@YAXVPDEVOBJ@@@Z
 */

void __fastcall vSynchronizeDriver(__int64 a1, __int64 a2)
{
  int v2; // ebx
  Gre::Base *v3; // rcx
  __int64 v4; // rsi
  __int64 *v5; // r14
  __int64 v6; // rbp
  __int64 i; // rcx
  __int64 v8; // rax
  __int64 v9; // rdi
  __int64 v10; // r9
  __int64 v11; // [rsp+48h] [rbp+10h] BYREF

  v2 = a1;
  v4 = *(_QWORD *)(W32GetSessionState(a1, a2) + 96);
  if ( v2 == 64 )
  {
    if ( *(_DWORD *)(v4 + 4712) == -1 )
    {
      return;
    }
  }
  else if ( v2 != 128 || *(_QWORD *)(v4 + 4720) == -1LL )
  {
    return;
  }
  v5 = (__int64 *)Gre::Base::Globals(v3);
  v6 = *v5 + 624;
  GreAcquireSemaphoreSharedInternal(v6);
  GrepAcquireLockValidate<1>();
  for ( i = 0LL; ; i = v9 )
  {
    v8 = hdevEnumerateDisplayOnly(i);
    v9 = v8;
    if ( !v8 )
    {
      break;
    }
    v11 = v8;
    if ( (v2 & *(_DWORD *)(v8 + 2112)) != 0 )
    {
      if ( !(unsigned int)PDEVOBJ::bAllowShareAccess((__int64)&v11) )
      {
        GreAcquireSemaphore<2,>(v5);
        GreAcquireSemaphore<8,PDEVOBJ>(v11);
      }
      if ( (v2 & *(_DWORD *)(v11 + 2112)) != 0 && (*(_DWORD *)(v11 + 40) & 0x400) == 0 )
      {
        v10 = 0LL;
        if ( v2 == 64 )
        {
          if ( *(_DWORD *)(v4 + 4712) != -1 )
          {
            v10 = 2LL;
          }
        }
        else
        {
          v10 = *(_QWORD *)(v4 + 4720) != -1LL;
        }
        PDEVOBJ::vSync(
          (__int64)&v11,
          (*(_QWORD *)(v11 + 2544) + 24LL) & -(__int64)(*(_QWORD *)(v11 + 2544) != 0LL),
          0LL,
          v10);
      }
      if ( !(unsigned int)PDEVOBJ::bAllowShareAccess((__int64)&v11) )
      {
        GreReleaseSemaphoreExclusive<8,PDEVOBJ>(v11);
        GreReleaseSemaphoreExclusive<2,>(v5);
      }
    }
  }
  EtwTraceGreLockReleaseSemaphore((__int64)L"DynamicModeChange", v6);
  GrepReleaseLockValidate<1>();
  GreReleaseSemaphoreSharedInternal(v6);
}
