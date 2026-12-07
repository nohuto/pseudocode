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
  __int64 v4; // r8
  __int64 v5; // r9
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  int v10; // ebx
  __int64 v11; // rdx
  _ERESOURCE **v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  unsigned int DeviceCapsInternal; // ebx
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // r9
  __int64 v23; // r8
  __int64 v24; // rdx
  _ERESOURCE **v25; // [rsp+20h] [rbp-29h] BYREF
  bool v26; // [rsp+28h] [rbp-21h]
  struct OBJECT *v27[5]; // [rsp+30h] [rbp-19h] BYREF
  _QWORD v28[4]; // [rsp+58h] [rbp+Fh] BYREF
  _QWORD v29[4]; // [rsp+78h] [rbp+2Fh] BYREF
  char v30; // [rsp+98h] [rbp+4Fh]
  __int64 v31; // [rsp+C0h] [rbp+77h] BYREF
  __int64 v32; // [rsp+C8h] [rbp+7Fh] BYREF

  if ( (unsigned __int8)PsIsWin32KFilterEnabled()
    && (unsigned int)PsGetWin32KFilterSet() == 5
    && a1 == (HDC)-589410304LL )
  {
    SEMOBJSHARED<1>::SEMOBJSHARED<1>((HSEMAPHORE *)&v31, v24, v4, v5);
    v32 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v20, v19) + 44480) + 48LL);
    if ( v32 )
    {
      DeviceCapsInternal = GreGetDeviceCapsInternal((struct PDEVOBJ *)&v32, a2, v21, v22);
      GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(
        (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
        v31,
        v23);
      return DeviceCapsInternal;
    }
    GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(
      (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
      v31,
      v21);
  }
  else
  {
    APIDCOBJ::APIDCOBJ((APIDCOBJ *)v27, a1, v4, v5);
    if ( v27[0] )
    {
      v10 = *(_DWORD *)(*((_QWORD *)v27[0] + 6) + 40LL);
      v26 = (v10 & 0x8000) == 0;
      v12 = *(_ERESOURCE ***)(W32GetSessionState(v7, v6, v8, v9) + 88);
      v25 = v12;
      if ( (v10 & 0x8000) == 0 )
      {
        GreAcquireSemaphoreShared<1,>(v12, v11, v13);
      }
      v31 = *((_QWORD *)v27[0] + 6);
      if ( v31 )
      {
        DeviceCapsInternal = GreGetDeviceCapsInternal((struct PDEVOBJ *)&v31, a2, v13, v14);
        NEEDDYNAMICMODECHANGESHARELOCK::vUnlockIfNeeded(&v25, v16, v17);
        if ( v30 )
        {
          XDCOBJ::vUnlockNoNullSet(v27);
        }
        v27[0] = 0LL;
        PopThreadGuardedObject(v29);
        XDCOBJ::vUnlockNoNullSet(v27);
        PopThreadGuardedObject(v28);
        return DeviceCapsInternal;
      }
      NEEDDYNAMICMODECHANGESHARELOCK::vUnlockIfNeeded(&v25, v11, v13);
    }
    else
    {
      EngSetLastError(6u);
    }
    APIDCOBJ::~APIDCOBJ(v27);
  }
  return 0LL;
}
