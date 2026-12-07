/*
 * XREFs of GreSfmOpenCompositorRef
 * Callers:
 *     NtGdiHLSurfSetInformation
 * Callees:
 *     ??$GrepAcquireLockValidate@$06@@YAXXZ
 *     ??$GreReleaseSemaphoreCommon@$06P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     IsDwmActive
 *     SFMLOGICALSURFACEREF_vDestructor
 */

__int64 __fastcall GreSfmOpenCompositorRef(Gre::Base *a1, __int64 a2)
{
  __int64 v3; // rsi
  Gre::Base *v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // rax
  __int64 v7; // rdi
  __int64 v8; // rbx
  int v9; // eax
  unsigned int v10; // edi
  _OWORD v12[2]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v13; // [rsp+40h] [rbp-18h]
  int v14; // [rsp+48h] [rbp-10h]

  v3 = *(_QWORD *)Gre::Base::Globals(a1) + 520LL;
  GreAcquireSemaphoreInternal(v3);
  GrepAcquireLockValidate<7>();
  if ( (unsigned int)UserIsCurrentProcessDwm() )
  {
    if ( IsDwmActive(v4) )
    {
      memset(v12, 0, sizeof(v12));
      PushThreadGuardedObject(
        (__int64)v12,
        (__int64)v12,
        (__int64)UnexpectedThreadTerminationHandler<SFMLOGICALSURFACEREF>::OnUnexpectedThreadTerminationStatic);
      v13 = 0LL;
      v14 = 0;
      if ( a2 && (LOBYTE(v5) = 18, v6 = HmgLock(a2, v5), v13 = v6, (v7 = v6) != 0) )
      {
        v8 = v6 + 256;
        if ( v6 != -256 )
        {
          GreAcquirePushLockExclusive(v6 + 256);
        }
        v9 = *(_DWORD *)(v7 + 244);
        if ( (v9 & 8) != 0 )
        {
          if ( (v9 & 0x10) != 0 )
          {
            *(_DWORD *)(v7 + 244) = v9 & 0xFFFFFFEF;
          }
          ++*(_DWORD *)(v7 + 248);
          v10 = 0;
        }
        else
        {
          v10 = -2147020579;
        }
        if ( v8 )
        {
          GreReleasePushLockExclusive(v8);
        }
      }
      else
      {
        v10 = -1073741816;
      }
      SFMLOGICALSURFACEREF_vDestructor((__int64)v12);
      PopThreadGuardedObject((__int64)v12);
    }
    else
    {
      v10 = -1071775733;
    }
  }
  else
  {
    v10 = -1073741790;
  }
  if ( v3 )
  {
    GreReleaseSemaphoreCommon<7,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreExclusiveInternal, v3);
  }
  return v10;
}
