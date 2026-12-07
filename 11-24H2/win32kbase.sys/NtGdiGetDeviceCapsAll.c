/*
 * XREFs of NtGdiGetDeviceCapsAll
 * Callers:
 *     <none>
 * Callees:
 *     ??$GreReleaseSemaphoreCommon@$00P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??0?$SEMOBJSHARED@$00@@QEAA@XZ
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??0NEEDDYNAMICMODECHANGESHARELOCK@@QEAA@_N@Z
 *     ??1APIDCOBJ@@QEAA@XZ
 *     ?GrepGetCurrentProcessBehaviorRestriction@@YA?AW4GreBehaviorRestriction@@XZ
 *     ?NtGdiGetDeviceCapsAllInternal@@YAHAEAVPDEVOBJ@@PEAU_DEVCAPS@@@Z
 *     ?vUnlockIfNeeded@NEEDDYNAMICMODECHANGESHARELOCK@@QEAAXXZ
 *     ?vUnlockNoNullSet@XDCOBJ@@QEAAXXZ
 *     EngSetLastError
 *     PopThreadGuardedObject
 */

__int64 __fastcall NtGdiGetDeviceCapsAll(HDC a1, struct _DEVCAPS *a2)
{
  __int64 v4; // rdx
  __int64 v5; // r8
  unsigned int DeviceCapsAllInternal; // ebx
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r8
  _ERESOURCE **v14[2]; // [rsp+20h] [rbp-29h] BYREF
  struct OBJECT *v15[5]; // [rsp+30h] [rbp-19h] BYREF
  _QWORD v16[4]; // [rsp+58h] [rbp+Fh] BYREF
  _QWORD v17[4]; // [rsp+78h] [rbp+2Fh] BYREF
  char v18; // [rsp+98h] [rbp+4Fh]
  __int64 v19; // [rsp+C0h] [rbp+77h] BYREF
  __int64 v20; // [rsp+C8h] [rbp+7Fh] BYREF

  if ( (unsigned int)GrepGetCurrentProcessBehaviorRestriction() == 1 && a1 == (HDC)-589410304LL )
  {
    SEMOBJSHARED<1>::SEMOBJSHARED<1>((HSEMAPHORE *)&v19);
    v20 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v11, v10) + 44480) + 48LL);
    if ( v20 )
    {
      DeviceCapsAllInternal = NtGdiGetDeviceCapsAllInternal((struct PDEVOBJ *)&v20, a2);
      GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(
        (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
        v19,
        v13);
      return DeviceCapsAllInternal;
    }
    GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(
      (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
      v19,
      v12);
  }
  else
  {
    APIDCOBJ::APIDCOBJ((APIDCOBJ *)v15, a1);
    if ( v15[0] )
    {
      NEEDDYNAMICMODECHANGESHARELOCK::NEEDDYNAMICMODECHANGESHARELOCK(
        (NEEDDYNAMICMODECHANGESHARELOCK *)v14,
        (*(_DWORD *)(*((_QWORD *)v15[0] + 6) + 40LL) & 0x8000) == 0);
      v19 = *((_QWORD *)v15[0] + 6);
      if ( v19 )
      {
        DeviceCapsAllInternal = NtGdiGetDeviceCapsAllInternal((struct PDEVOBJ *)&v19, a2);
        NEEDDYNAMICMODECHANGESHARELOCK::vUnlockIfNeeded(v14, v7, v8);
        if ( v18 )
        {
          XDCOBJ::vUnlockNoNullSet(v15);
        }
        v15[0] = 0LL;
        PopThreadGuardedObject(v17);
        XDCOBJ::vUnlockNoNullSet(v15);
        PopThreadGuardedObject(v16);
        return DeviceCapsAllInternal;
      }
      NEEDDYNAMICMODECHANGESHARELOCK::vUnlockIfNeeded(v14, v4, v5);
    }
    else
    {
      EngSetLastError(6u);
    }
    APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v15);
  }
  return 0LL;
}
