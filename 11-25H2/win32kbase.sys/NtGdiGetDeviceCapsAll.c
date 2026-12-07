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
  __int64 v6; // r9
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rdx
  __int64 v12; // r8
  unsigned int DeviceCapsAllInternal; // ebx
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // r8
  _ERESOURCE **v21[2]; // [rsp+20h] [rbp-29h] BYREF
  struct OBJECT *v22[5]; // [rsp+30h] [rbp-19h] BYREF
  _QWORD v23[4]; // [rsp+58h] [rbp+Fh] BYREF
  _QWORD v24[4]; // [rsp+78h] [rbp+2Fh] BYREF
  char v25; // [rsp+98h] [rbp+4Fh]
  __int64 v26; // [rsp+C0h] [rbp+77h] BYREF
  __int64 v27; // [rsp+C8h] [rbp+7Fh] BYREF

  if ( (unsigned int)GrepGetCurrentProcessBehaviorRestriction() == 1 && a1 == (HDC)-589410304LL )
  {
    SEMOBJSHARED<1>::SEMOBJSHARED<1>((HSEMAPHORE *)&v26, v4, v5, v6);
    v27 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v18, v17) + 44480) + 48LL);
    if ( v27 )
    {
      DeviceCapsAllInternal = NtGdiGetDeviceCapsAllInternal((struct PDEVOBJ *)&v27, a2);
      GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(
        (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
        v26,
        v20);
      return DeviceCapsAllInternal;
    }
    GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(
      (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
      v26,
      v19);
  }
  else
  {
    APIDCOBJ::APIDCOBJ((APIDCOBJ *)v22, a1, v5, v6);
    if ( v22[0] )
    {
      v9 = *((_QWORD *)v22[0] + 6);
      v10 = *(_DWORD *)(v9 + 40) >> 15;
      LOBYTE(v10) = (*(_DWORD *)(v9 + 40) & 0x8000) == 0;
      NEEDDYNAMICMODECHANGESHARELOCK::NEEDDYNAMICMODECHANGESHARELOCK((NEEDDYNAMICMODECHANGESHARELOCK *)v21, v10, v7, v8);
      v26 = *((_QWORD *)v22[0] + 6);
      if ( v26 )
      {
        DeviceCapsAllInternal = NtGdiGetDeviceCapsAllInternal((struct PDEVOBJ *)&v26, a2);
        NEEDDYNAMICMODECHANGESHARELOCK::vUnlockIfNeeded(v21, v14, v15);
        if ( v25 )
        {
          XDCOBJ::vUnlockNoNullSet(v22);
        }
        v22[0] = 0LL;
        PopThreadGuardedObject(v24);
        XDCOBJ::vUnlockNoNullSet(v22);
        PopThreadGuardedObject(v23);
        return DeviceCapsAllInternal;
      }
      NEEDDYNAMICMODECHANGESHARELOCK::vUnlockIfNeeded(v21, v11, v12);
    }
    else
    {
      EngSetLastError(6u);
    }
    APIDCOBJ::~APIDCOBJ(v22);
  }
  return 0LL;
}
