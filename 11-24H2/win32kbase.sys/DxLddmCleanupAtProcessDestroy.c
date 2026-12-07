/*
 * XREFs of ?DxLddmCleanupAtProcessDestroy@@YAXK@Z
 * Callers:
 *     ?GrepCloseCurrentProcess@@YAHXZ
 * Callees:
 *     ??$GreAcquireSemaphore@$07VPDEVOBJ@@@@YAXVPDEVOBJ@@@Z
 *     ??$GreReleaseSemaphoreCommon@$00P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreReleaseSemaphoreCommon@$07P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreReleaseSemaphoreExclusive@$05$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??$hdevEnumerate@$00@@YAPEAUHDEV__@@PEAU0@@Z
 *     ??0?$SEMOBJSHARED@$00@@QEAA@XZ
 *     ?bRenderLddmDriver@PDEVOBJ@@QEAAHXZ
 *     ?DxLddmLogProcessPrimaryLockCount@@YAXK@Z
 *     ?DxLddmPrimaryLockProcessDestroy@@YAXPEAUHDEV__@@KPEAK@Z
 *     _guard_dispatch_icall
 *     GreLockSprite
 *     GreLockVisRgn
 *     GreUnlockVisRgn
 */

void __fastcall DxLddmCleanupAtProcessDestroy(int a1)
{
  HDEV v2; // rbx
  __int64 v3; // r8
  int v4; // ecx
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  void (__fastcall *v11)(_QWORD, __int64); // rdi
  __int64 CurrentProcess; // rax
  __int64 v13; // r8
  __int64 v14; // rcx
  __int64 SessionState; // rax
  __int64 v16; // rdx
  __int64 v17; // r8
  unsigned int CurrentProcessSessionId; // eax
  unsigned int v19; // [rsp+48h] [rbp+10h] BYREF
  HDEV v20; // [rsp+50h] [rbp+18h] BYREF
  __int64 v21; // [rsp+58h] [rbp+20h] BYREF

  v19 = 0;
  SEMOBJSHARED<1>::SEMOBJSHARED<1>((HSEMAPHORE *)&v21);
  v2 = (HDEV)hdevEnumerate<1>(0LL);
  if ( v2 )
  {
    do
    {
      v4 = (_DWORD)v2[10] & 0x20001;
      v20 = v2;
      if ( v4 == 1 && (unsigned int)PDEVOBJ::bRenderLddmDriver((PDEVOBJ *)&v20) )
      {
        GreLockVisRgn((__int64)v2);
        GreLockSprite((__int64)v2);
        GreAcquireSemaphore<8,PDEVOBJ>((__int64)v2, v5, v6);
        DxLddmPrimaryLockProcessDestroy((__int64 *)v2, a1, &v19);
        v11 = (void (__fastcall *)(_QWORD, __int64))*((_QWORD *)v2 + 331);
        if ( v11 )
        {
          CurrentProcess = PsGetCurrentProcess(v8, v7, v9, v10);
          v11(*((_QWORD *)v2 + 223), CurrentProcess);
        }
        else
        {
          CurrentProcessSessionId = PsGetCurrentProcessSessionId();
          WdLogSingleEntry1(2LL, CurrentProcessSessionId);
          WdLogGlobalForLineNumber = 1106;
        }
        GreReleaseSemaphoreCommon<8,void (*)(HSEMAPHORE__ *)>(
          (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
          *((_QWORD *)v2 + 6),
          v13);
        SessionState = W32GetSessionState(v14);
        GreReleaseSemaphoreExclusive<6,>(*(_ERESOURCE ***)(SessionState + 88), v16, v17);
        GreUnlockVisRgn((__int64)v2);
      }
      v2 = (HDEV)hdevEnumerate<1>(v2);
    }
    while ( v2 );
    if ( v19 )
    {
      DxLddmLogProcessPrimaryLockCount(v19);
    }
  }
  GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(
    (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
    v21,
    v3);
}
