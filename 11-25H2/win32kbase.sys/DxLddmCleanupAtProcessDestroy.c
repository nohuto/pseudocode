/*
 * XREFs of ?DxLddmCleanupAtProcessDestroy@@YAXK@Z
 * Callers:
 *     ?GrepCloseCurrentProcess@@YAHXZ
 * Callees:
 *     ??$GreAcquireSemaphore@$07VPDEVOBJ@@@@YAXVPDEVOBJ@@@Z
 *     ??$GreReleaseSemaphoreCommon@$00P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreReleaseSemaphoreCommon@$07P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$hdevEnumerate@$00@@YAPEAUHDEV__@@PEAU0@@Z
 *     ??0?$SEMOBJSHARED@$00@@QEAA@XZ
 *     ?bRenderLddmDriver@PDEVOBJ@@QEAAHXZ
 *     ?DxLddmLogProcessPrimaryLockCount@@YAXK@Z
 *     ?DxLddmPrimaryLockProcessDestroy@@YAXPEAUHDEV__@@KPEAK@Z
 *     _guard_dispatch_icall
 *     Feature_CheckPdevActiveBeforeNotifyCdd__private_IsEnabledDeviceUsageNoInline
 *     GreLockSprite
 *     GreLockVisRgn
 *     GreUnlockSprite
 *     GreUnlockVisRgn
 */

void __fastcall DxLddmCleanupAtProcessDestroy(int a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 v8; // rdx
  HDEV v9; // rbx
  __int64 v10; // r8
  __int64 v11; // r9
  int v12; // eax
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // r9
  void (__fastcall *v22)(_QWORD, __int64); // rdi
  __int64 CurrentProcess; // rax
  unsigned int v24; // eax
  unsigned int CurrentProcessSessionId; // eax
  __int64 v26; // rdx
  __int64 v27; // r8
  __int64 v28; // r9
  unsigned int v29; // [rsp+48h] [rbp+10h] BYREF
  HDEV v30; // [rsp+50h] [rbp+18h] BYREF
  __int64 v31; // [rsp+58h] [rbp+20h] BYREF

  v29 = 0;
  SEMOBJSHARED<1>::SEMOBJSHARED<1>((HSEMAPHORE *)&v31, a2, a3, a4);
  v9 = (HDEV)hdevEnumerate<1>(0LL, v5, v6, v7);
  if ( !v9 )
  {
    goto LABEL_16;
  }
  do
  {
    v12 = *((_DWORD *)v9 + 10);
    v30 = v9;
    if ( (v12 & 0x20000) == 0
      && (v12 & 1) != 0
      && (unsigned int)PDEVOBJ::bRenderLddmDriver((PDEVOBJ *)&v30, v8, v10, v11) )
    {
      GreLockVisRgn((__int64)v9);
      GreLockSprite((__int64)v9, v13, v14, v15);
      GreAcquireSemaphore<8,PDEVOBJ>((__int64)v9, v16, v17);
      DxLddmPrimaryLockProcessDestroy((__int64 *)v9, a1, &v29);
      if ( (unsigned int)Feature_CheckPdevActiveBeforeNotifyCdd__private_IsEnabledDeviceUsageNoInline() )
      {
        if ( ((_DWORD)v9[10] & 0x400) != 0 )
        {
          goto LABEL_12;
        }
        v22 = (void (__fastcall *)(_QWORD, __int64))*((_QWORD *)v9 + 331);
        if ( !v22 )
        {
          CurrentProcessSessionId = PsGetCurrentProcessSessionId();
          WdLogSingleEntry1(2LL, CurrentProcessSessionId);
          WdLogGlobalForLineNumber = 1112;
          goto LABEL_12;
        }
      }
      else
      {
        v22 = (void (__fastcall *)(_QWORD, __int64))*((_QWORD *)v9 + 331);
        if ( !v22 )
        {
          v24 = PsGetCurrentProcessSessionId();
          WdLogSingleEntry1(2LL, v24);
          WdLogGlobalForLineNumber = 1127;
          goto LABEL_12;
        }
      }
      CurrentProcess = PsGetCurrentProcess(v19, v18, v20, v21);
      v22(*((_QWORD *)v9 + 223), CurrentProcess);
LABEL_12:
      GreReleaseSemaphoreCommon<8,void (*)(HSEMAPHORE__ *)>(
        (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
        *((_QWORD *)v9 + 6),
        v20);
      GreUnlockSprite((__int64)v9, v26, v27, v28);
      GreUnlockVisRgn((__int64)v9);
    }
    v9 = (HDEV)hdevEnumerate<1>(v9, v8, v10, v11);
  }
  while ( v9 );
  if ( v29 )
  {
    DxLddmLogProcessPrimaryLockCount(v29);
  }
LABEL_16:
  GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(
    (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
    v31,
    v10);
}
