/*
 * XREFs of ?vCleanupSurfaces@@YAXK@Z
 * Callers:
 *     ?GrepCloseCurrentProcess@@YAHXZ
 * Callees:
 *     ??$GreReleaseSemaphoreCommon@$00P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??0?$SEMOBJSHARED@$00@@QEAA@XZ
 *     ?bDeleteSurface@SURFACE@@QEAAHW4_CLEANUPTYPE@@H@Z
 *     HmgDecrementShareReferenceCountEx
 *     HmgNextOwned
 *     HmgShareLockCheck
 *     PopThreadGuardedObject
 *     PushThreadGuardedObject
 */

void __fastcall vCleanupSurfaces(int a1)
{
  int v2; // edx
  unsigned int i; // ecx
  unsigned int Owned; // ebx
  __int64 v5; // rax
  struct _BASEOBJECT *v6; // rcx
  int v7; // eax
  int v8; // eax
  __int64 v9; // r8
  _OWORD v10[2]; // [rsp+20h] [rbp-30h] BYREF
  struct _BASEOBJECT *v11; // [rsp+40h] [rbp-10h]
  __int64 v12; // [rsp+78h] [rbp+28h] BYREF
  __int64 v13; // [rsp+80h] [rbp+30h] BYREF

  v2 = a1;
  v12 = 0LL;
  for ( i = 0; ; i = Owned )
  {
    Owned = HmgNextOwned(i, v2, (unsigned __int64 *)&v12);
    if ( !Owned )
    {
      break;
    }
    if ( (BYTE2(v12) & 0x1F) == 5 )
    {
      SEMOBJSHARED<1>::SEMOBJSHARED<1>((HSEMAPHORE *)&v13);
      memset(v10, 0, sizeof(v10));
      PushThreadGuardedObject(
        v10,
        (__int64)v10,
        (__int64)UnexpectedThreadTerminationHandler<COLORSPACEREF>::OnUnexpectedThreadTerminationStatic);
      v5 = HmgShareLockCheck(v12, 5);
      v11 = (struct _BASEOBJECT *)v5;
      v6 = (struct _BASEOBJECT *)v5;
      if ( v5 )
      {
        v7 = *(_DWORD *)(v5 + 112);
        if ( v7 >= 0 || (v7 & 0x40000) != 0 )
        {
          v8 = SURFACE::bDeleteSurface((__int64)v6, 0, 0);
          v6 = v11;
          if ( v8 )
          {
            v6 = 0LL;
          }
          v11 = v6;
        }
      }
      if ( v6 )
      {
        HmgDecrementShareReferenceCountEx(v6, 0LL);
      }
      PopThreadGuardedObject(v10);
      GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(
        (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
        v13,
        v9);
    }
    v2 = a1;
  }
}
