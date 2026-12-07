/*
 * XREFs of GreGetDeviceCaps
 * Callers:
 *     ?SetMonitorData@@YAPEAUtagMONITOR@@PEAU1@K@Z
 *     ?zzzUpdateUserScreen@@YAJXZ
 *     EnforceColorDependentSettings
 *     xxxSetSysColors
 * Callees:
 *     ??$GreAcquireSemaphoreShared@$00$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??$GreReleaseSemaphoreCommon@$00P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??0?$SEMOBJSHARED@$00@@QEAA@XZ
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??1APIDCOBJ@@QEAA@XZ
 *     ?GreGetDeviceCapsInternal@@YAHAEAVPDEVOBJ@@H@Z
 *     ?vUnlockIfNeeded@NEEDDYNAMICMODECHANGESHARELOCK@@QEAAXXZ
 *     ?vUnlockNoNullSet@XDCOBJ@@QEAAXXZ
 *     EngSetLastError
 *     PopThreadGuardedObject
 */

__int64 __fastcall GreGetDeviceCaps(HDC a1, unsigned int a2)
{
  __int64 v4; // rcx
  int v5; // ebx
  __int64 v6; // rdx
  _ERESOURCE **v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  unsigned int DeviceCapsInternal; // ebx
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 v18; // r8
  _ERESOURCE **v19; // [rsp+20h] [rbp-29h] BYREF
  bool v20; // [rsp+28h] [rbp-21h]
  struct OBJECT *v21[5]; // [rsp+30h] [rbp-19h] BYREF
  _QWORD v22[4]; // [rsp+58h] [rbp+Fh] BYREF
  _QWORD v23[4]; // [rsp+78h] [rbp+2Fh] BYREF
  char v24; // [rsp+98h] [rbp+4Fh]
  __int64 v25; // [rsp+C0h] [rbp+77h] BYREF
  __int64 v26; // [rsp+C8h] [rbp+7Fh] BYREF

  if ( (unsigned __int8)PsIsWin32KFilterEnabled()
    && (unsigned int)PsGetWin32KFilterSet() == 5
    && a1 == (HDC)-589410304LL )
  {
    SEMOBJSHARED<1>::SEMOBJSHARED<1>((HSEMAPHORE *)&v25);
    v26 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v15, v14) + 44480) + 48LL);
    if ( v26 )
    {
      DeviceCapsInternal = GreGetDeviceCapsInternal((struct PDEVOBJ *)&v26, a2, v16, v17);
      GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(
        (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
        v25,
        v18);
      return DeviceCapsInternal;
    }
    GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(
      (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
      v25,
      v16);
  }
  else
  {
    APIDCOBJ::APIDCOBJ((APIDCOBJ *)v21, a1);
    if ( v21[0] )
    {
      v5 = *(_DWORD *)(*((_QWORD *)v21[0] + 6) + 40LL);
      v20 = (v5 & 0x8000) == 0;
      v7 = *(_ERESOURCE ***)(W32GetSessionState(v4) + 88);
      v19 = v7;
      if ( (v5 & 0x8000) == 0 )
      {
        GreAcquireSemaphoreShared<1,>(v7, v6, v8);
      }
      v25 = *((_QWORD *)v21[0] + 6);
      if ( v25 )
      {
        DeviceCapsInternal = GreGetDeviceCapsInternal((struct PDEVOBJ *)&v25, a2, v8, v9);
        NEEDDYNAMICMODECHANGESHARELOCK::vUnlockIfNeeded(&v19, v11, v12);
        if ( v24 )
        {
          XDCOBJ::vUnlockNoNullSet(v21);
        }
        v21[0] = 0LL;
        PopThreadGuardedObject(v23);
        XDCOBJ::vUnlockNoNullSet(v21);
        PopThreadGuardedObject(v22);
        return DeviceCapsInternal;
      }
      NEEDDYNAMICMODECHANGESHARELOCK::vUnlockIfNeeded(&v19, v6, v8);
    }
    else
    {
      EngSetLastError(6u);
    }
    APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v21);
  }
  return 0LL;
}
