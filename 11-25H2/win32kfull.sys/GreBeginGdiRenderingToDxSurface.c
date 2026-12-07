/*
 * XREFs of GreBeginGdiRenderingToDxSurface
 * Callers:
 *     NtGdiBeginGdiRendering
 * Callees:
 *     ??$GreReleaseSemaphoreCommon@$00P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??0?$SEMOBJSHARED@$00@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0?$UnexpectedThreadTerminationHandler@VAPIDCOBJ@@@@QEAA@XZ
 *     ??0?$UnexpectedThreadTerminationHandler@VDCOBJ@@@@QEAA@XZ
 *     ?bReset@DC@@QEAAHXZ
 *     ?MulStartDxInterop@@YAHPEAU_SURFOBJ@@HPEAX@Z
 *     ?vLock@XDCOBJ@@QEAAXPEAUHDC__@@@Z
 *     ?vUnlockNoNullSet@XDCOBJ@@QEAAXXZ
 *     _guard_dispatch_icall
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 */

__int64 __fastcall GreBeginGdiRenderingToDxSurface(__int64 a1, unsigned int a2, void *a3)
{
  struct Gre::Base::SESSION_GLOBALS *v6; // rax
  __int64 v7; // rdx
  unsigned int v8; // esi
  __int64 v9; // rdi
  Gre::Base *v10; // rcx
  __int64 v11; // rbx
  __int64 v12; // r15
  struct Gre::Base::SESSION_GLOBALS *v13; // rax
  __int64 v14; // r8
  DC *v15; // rcx
  __int64 (__fastcall *v17)(struct _SURFOBJ *, __int64, void *); // rax
  struct _SURFOBJ *v18; // rcx
  unsigned int started; // eax
  _OWORD v20[2]; // [rsp+20h] [rbp-69h] BYREF
  __int64 v21; // [rsp+40h] [rbp-49h]
  DC *v22; // [rsp+50h] [rbp-39h] BYREF
  int v23; // [rsp+58h] [rbp-31h]
  struct Gre::Base::SESSION_GLOBALS *v24; // [rsp+60h] [rbp-29h]
  __int64 v25; // [rsp+68h] [rbp-21h]
  int v26; // [rsp+70h] [rbp-19h]
  _OWORD v27[2]; // [rsp+78h] [rbp-11h] BYREF
  _OWORD v28[2]; // [rsp+98h] [rbp+Fh] BYREF
  char v29; // [rsp+B8h] [rbp+2Fh]
  __int64 v30; // [rsp+100h] [rbp+77h] BYREF

  if ( !a3 || (int)GreDxgkEnableUnorderedWaitsForDevice((unsigned int)a3, 0LL) >= 0 )
  {
    v6 = Gre::Base::Globals((Gre::Base *)a1);
    SEMOBJSHARED<1>::SEMOBJSHARED<1>(&v30, v6);
    memset(v20, 0, sizeof(v20));
    PushThreadGuardedObject(
      (__int64)v20,
      (__int64)v20,
      (__int64)UnexpectedThreadTerminationHandler<COLORTRANSFORMOBJ>::OnUnexpectedThreadTerminationStatic);
    LOBYTE(v7) = 5;
    v8 = 0;
    v21 = HmgShareLockCheck(a1, v7);
    v9 = v21;
    if ( !v21 || (a1 & 0x800000) != 0 )
    {
      goto LABEL_17;
    }
    if ( (unsigned int)GreGetObjectOwner(a1, 5LL) )
    {
      v9 = v21;
      if ( !v21 )
      {
LABEL_19:
        PopThreadGuardedObject((__int64)v20);
        GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreSharedInternal, v30);
        return v8;
      }
      v11 = *(_QWORD *)(v21 + 48);
      if ( (*(_DWORD *)(v21 + 116) & 8) == 0 && !*(_QWORD *)(v21 + 224) )
      {
LABEL_17:
        if ( v9 )
        {
          DEC_SHARE_REF_CNT(v9);
        }
        goto LABEL_19;
      }
      v12 = *(_QWORD *)(v21 + 160);
      *(_WORD *)(v21 + 102) &= ~0x200u;
      if ( v12 )
      {
        v13 = Gre::Base::Globals(v10);
        v25 = 0LL;
        v22 = 0LL;
        v23 = 0;
        v26 = 0;
        v24 = v13;
        UnexpectedThreadTerminationHandler<DCOBJ>::UnexpectedThreadTerminationHandler<DCOBJ>(v27);
        XDCOBJ::vLock((XDCOBJ *)&v22, v12, v14);
        UnexpectedThreadTerminationHandler<APIDCOBJ>::UnexpectedThreadTerminationHandler<APIDCOBJ>(v28);
        v15 = v22;
        v29 = 1;
        if ( v22 )
        {
          if ( *((_WORD *)v22 + 6) != 1 )
          {
            MicrosoftTelemetryAssertTriggeredNoArgsKM((__int64)v22);
            v15 = v22;
            if ( *((_WORD *)v22 + 6) != 1 )
            {
              XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v22);
              v15 = 0LL;
              v22 = 0LL;
            }
          }
          if ( v15 )
          {
            v8 = DC::bReset(v15);
          }
        }
        if ( v29 )
        {
          XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v22);
        }
        v22 = 0LL;
        PopThreadGuardedObject((__int64)v28);
        XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v22);
        PopThreadGuardedObject((__int64)v27);
        if ( v8 )
        {
          if ( (*(_DWORD *)(v9 + 116) & 8) != 0 )
          {
            v17 = *(__int64 (__fastcall **)(struct _SURFOBJ *, __int64, void *))(v11 + 3472);
            v8 = 0;
            if ( v17 )
            {
              v18 = (struct _SURFOBJ *)(v9 + 24);
              if ( v17 == MulStartDxInterop )
              {
                started = MulStartDxInterop(v18, a2, a3);
              }
              else
              {
                started = v17(v18, a2, a3);
              }
              *(_DWORD *)(v9 + 116) |= 0x200u;
              v8 = started;
            }
          }
        }
      }
    }
    v9 = v21;
    goto LABEL_17;
  }
  return 0LL;
}
