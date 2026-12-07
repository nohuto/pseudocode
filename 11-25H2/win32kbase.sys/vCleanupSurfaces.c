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
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 v7; // rdx
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // rax
  __int64 v12; // r9
  struct _BASEOBJECT *v13; // rcx
  int v14; // eax
  int v15; // eax
  __int64 v16; // r8
  _OWORD v17[2]; // [rsp+20h] [rbp-30h] BYREF
  struct _BASEOBJECT *v18; // [rsp+40h] [rbp-10h]
  __int64 v19; // [rsp+78h] [rbp+28h] BYREF
  __int64 v20; // [rsp+80h] [rbp+30h] BYREF

  v2 = a1;
  v19 = 0LL;
  for ( i = 0; ; i = Owned )
  {
    Owned = HmgNextOwned(i, v2, (unsigned __int64 *)&v19);
    if ( !Owned )
    {
      break;
    }
    v7 = WORD1(v19);
    if ( (BYTE2(v19) & 0x1F) == 5 )
    {
      LOBYTE(v7) = BYTE2(v19) & 0x1F;
      SEMOBJSHARED<1>::SEMOBJSHARED<1>((HSEMAPHORE *)&v20, v7, v5, v6);
      memset(v17, 0, sizeof(v17));
      PushThreadGuardedObject(
        v17,
        (__int64)v17,
        (__int64)UnexpectedThreadTerminationHandler<COLORSPACEREF>::OnUnexpectedThreadTerminationStatic);
      LOBYTE(v8) = 5;
      v11 = HmgShareLockCheck(v19, v8, v9, v10);
      v18 = (struct _BASEOBJECT *)v11;
      v13 = (struct _BASEOBJECT *)v11;
      if ( v11 )
      {
        v14 = *(_DWORD *)(v11 + 112);
        if ( v14 >= 0 || (v14 & 0x40000) != 0 )
        {
          v15 = SURFACE::bDeleteSurface((__int64)v13, 0LL, 0LL, v12);
          v13 = v18;
          if ( v15 )
          {
            v13 = 0LL;
          }
          v18 = v13;
        }
      }
      if ( v13 )
      {
        HmgDecrementShareReferenceCountEx(v13, 0LL);
      }
      PopThreadGuardedObject(v17);
      GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(
        (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
        v20,
        v16);
    }
    v2 = a1;
  }
}
