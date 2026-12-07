/*
 * XREFs of GreSfmOpenTokenEvent
 * Callers:
 *     <none>
 * Callees:
 *     ??$GreAcquireSemaphoreCommon@$06P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreReleaseSemaphoreCommon@$06P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     UserIsCurrentProcessDwm
 */

__int64 __fastcall GreSfmOpenTokenEvent(PHANDLE Handle)
{
  __int64 *v2; // rbx
  __int64 v3; // rdi
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r8
  NTSTATUS v8; // eax
  PVOID v9; // rsi
  unsigned __int32 v10; // ebx
  PVOID Object; // [rsp+58h] [rbp+10h] BYREF

  v2 = *(__int64 **)(W32GetSessionState(Handle) + 88);
  v3 = *v2;
  GreAcquireSemaphoreCommon<7,void (*)(HSEMAPHORE__ *)>(
    (void (__fastcall *)(__int64))EngAcquireSemaphoreShared,
    *v2 + 520);
  if ( UserIsCurrentProcessDwm(v5, v4, v6) )
  {
    Object = 0LL;
    v8 = ObReferenceObjectByHandle(
           *(HANDLE *)(v2[529] + 24),
           0x1F0003u,
           (POBJECT_TYPE)ExEventObjectType,
           0,
           &Object,
           0LL);
    v9 = Object;
    v10 = v8;
    if ( v8 >= 0 )
    {
      v10 = ObOpenObjectByPointer(Object, 0x40u, 0LL, 0x100000u, (POBJECT_TYPE)ExEventObjectType, 0, Handle);
      ObfDereferenceObject(v9);
    }
  }
  else
  {
    v10 = -1073741790;
  }
  GreReleaseSemaphoreCommon<7,void (*)(HSEMAPHORE__ *)>(
    (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
    v3 + 520,
    v7);
  return v10;
}
