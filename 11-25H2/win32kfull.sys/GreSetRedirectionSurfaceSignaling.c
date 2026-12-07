/*
 * XREFs of GreSetRedirectionSurfaceSignaling
 * Callers:
 *     NtGdiHLSurfSetInformation
 * Callees:
 *     ??$GreAcquireSemaphoreCommon@$06P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreReleaseSemaphoreCommon@$00P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreReleaseSemaphoreCommon@$06P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??0?$SEMOBJSHARED@$00@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0SFMALTLOGICALSURFACEREF@@QEAA@PEAUHLSURF__@@@Z
 *     _guard_dispatch_icall
 *     IsDwmActive
 */

__int64 __fastcall GreSetRedirectionSurfaceSignaling(Gre::Base *a1, __int64 a2, __int64 a3, __int64 a4, int a5)
{
  Gre::Base *v9; // rcx
  struct Gre::Base::SESSION_GLOBALS *v10; // rax
  Gre::Base *v11; // rcx
  __int64 v12; // r12
  Gre::Base *v13; // rcx
  __int64 v14; // rsi
  unsigned int v15; // edi
  __int64 v17; // rbp
  __int64 v18; // [rsp+30h] [rbp-58h] BYREF
  _BYTE v19[32]; // [rsp+38h] [rbp-50h] BYREF
  __int64 v20; // [rsp+58h] [rbp-30h]

  if ( IsDwmActive(a1) )
  {
    v10 = Gre::Base::Globals(v9);
    SEMOBJSHARED<1>::SEMOBJSHARED<1>(&v18, v10);
    v12 = *(_QWORD *)Gre::Base::Globals(v11);
    GreAcquireSemaphoreCommon<7,void (*)(HSEMAPHORE__ *)>(
      (void (__fastcall *)(__int64))GreAcquireSemaphoreSharedInternal,
      v12 + 520);
    if ( IsDwmActive(v13) )
    {
      if ( (unsigned int)UserIsCurrentProcessDwm() )
      {
        if ( *((_QWORD *)a1 + 431) )
        {
          SFMALTLOGICALSURFACEREF::SFMALTLOGICALSURFACEREF((SFMALTLOGICALSURFACEREF *)v19, a2);
          v14 = v20;
          if ( v20 )
          {
            if ( v20 != -256 )
            {
              GreAcquirePushLockExclusive(v20 + 256);
            }
            v17 = *(_QWORD *)(v14 + 184);
            if ( v17 && (*(_DWORD *)(v17 + 92) & 1) != 0 )
            {
              if ( (*((unsigned int (__fastcall **)(_QWORD, __int64, __int64, _QWORD))a1 + 431))(
                     *(_QWORD *)(v14 + 184),
                     a3,
                     a2,
                     *(_QWORD *)(v17 + 32)) )
              {
                *(_DWORD *)(v14 + 244) = (2 * a5) ^ (*(_DWORD *)(v14 + 244) ^ (2 * a5)) & 0xFFFFFFFD;
                EtwLogicalSurfEnableDirtyNotificationEvent(a2, a3);
              }
              *(_QWORD *)(v14 + 192) = *(_QWORD *)(v17 + 544);
              *(_QWORD *)(v14 + 200) = *(_QWORD *)(v17 + 552);
              *(_DWORD *)(v14 + 208) = *(_DWORD *)(v17 + 100);
              if ( (*(_DWORD *)(v17 + 92) & 0x400) != 0 )
              {
                *(_DWORD *)(v14 + 244) |= 0x100u;
              }
            }
            else
            {
              *(_QWORD *)(v14 + 192) = a3;
              *(_QWORD *)(v14 + 200) = a4;
            }
            v15 = 0;
            if ( v14 != -256 )
            {
              GreReleasePushLockExclusive(v14 + 256);
            }
            v14 = v20;
          }
          else
          {
            v15 = -1073741811;
          }
          if ( v14 )
          {
            DEC_SHARE_REF_CNT(v14);
          }
          PopThreadGuardedObject((__int64)v19);
        }
        else
        {
          v15 = -1073741822;
        }
      }
      else
      {
        v15 = -1073741790;
      }
    }
    else
    {
      v15 = -1071775733;
    }
    GreReleaseSemaphoreCommon<7,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreSharedInternal, v12 + 520);
    GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreSharedInternal, v18);
  }
  else
  {
    return (unsigned int)-1071775733;
  }
  return v15;
}
