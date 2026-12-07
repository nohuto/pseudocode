/*
 * XREFs of GreSfmOpenTokenEvent
 * Callers:
 *     <none>
 * Callees:
 *     ??$GreAcquireSemaphoreCommon@$06P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreReleaseSemaphoreCommon@$06P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     UserIsCurrentProcessDwm
 */

__int64 __fastcall GreSfmOpenTokenEvent(PHANDLE Handle, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 *v5; // rbx
  __int64 v6; // rdi
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r8
  NTSTATUS v11; // eax
  PVOID v12; // rsi
  unsigned __int32 v13; // ebx
  PVOID Object; // [rsp+58h] [rbp+10h] BYREF

  v5 = *(__int64 **)(W32GetSessionState(Handle, a2, a3, a4) + 88);
  v6 = *v5;
  GreAcquireSemaphoreCommon<7,void (*)(HSEMAPHORE__ *)>(
    (void (__fastcall *)(__int64))EngAcquireSemaphoreShared,
    *v5 + 520);
  if ( UserIsCurrentProcessDwm(v8, v7, v9) )
  {
    Object = 0LL;
    v11 = ObReferenceObjectByHandle(
            *(HANDLE *)(v5[529] + 24),
            0x1F0003u,
            (POBJECT_TYPE)ExEventObjectType,
            0,
            &Object,
            0LL);
    v12 = Object;
    v13 = v11;
    if ( v11 >= 0 )
    {
      v13 = ObOpenObjectByPointer(Object, 0x40u, 0LL, 0x100000u, (POBJECT_TYPE)ExEventObjectType, 0, Handle);
      ObfDereferenceObject(v12);
    }
  }
  else
  {
    v13 = -1073741790;
  }
  GreReleaseSemaphoreCommon<7,void (*)(HSEMAPHORE__ *)>(
    (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
    v6 + 520,
    v10);
  return v13;
}
