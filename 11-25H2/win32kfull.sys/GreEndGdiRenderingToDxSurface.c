/*
 * XREFs of GreEndGdiRenderingToDxSurface
 * Callers:
 *     NtGdiEndGdiRendering
 * Callees:
 *     ??$GreReleaseSemaphoreCommon@$00P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??0?$SEMOBJSHARED@$00@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     _guard_dispatch_icall
 */

__int64 __fastcall GreEndGdiRenderingToDxSurface(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v6; // r14d
  struct Gre::Base::SESSION_GLOBALS *v8; // rax
  __int64 v9; // rdx
  unsigned int v10; // ebx
  __int64 v11; // rcx
  __int64 v12; // rax
  int v13; // edx
  __int64 (__fastcall *v15)(__int64, _QWORD, __int64, __int64); // rax
  _OWORD v16[2]; // [rsp+30h] [rbp-48h] BYREF
  __int64 v17; // [rsp+50h] [rbp-28h]
  __int64 v18; // [rsp+90h] [rbp+18h] BYREF

  v6 = a2;
  if ( a3 )
  {
    LOBYTE(a2) = 1;
    GreDxgkEnableUnorderedWaitsForDevice((unsigned int)a3, a2);
  }
  v8 = Gre::Base::Globals((Gre::Base *)a1);
  SEMOBJSHARED<1>::SEMOBJSHARED<1>(&v18, v8);
  memset(v16, 0, sizeof(v16));
  PushThreadGuardedObject(
    (__int64)v16,
    (__int64)v16,
    (__int64)UnexpectedThreadTerminationHandler<COLORTRANSFORMOBJ>::OnUnexpectedThreadTerminationStatic);
  LOBYTE(v9) = 5;
  v10 = 0;
  v17 = HmgShareLockCheck(a1, v9);
  v11 = v17;
  if ( !v17 || (a1 & 0x800000) != 0 )
  {
    goto LABEL_11;
  }
  if ( !(unsigned int)GreGetObjectOwner(a1, 5LL) )
  {
    goto LABEL_10;
  }
  v11 = v17;
  if ( !v17 )
  {
    goto LABEL_13;
  }
  v12 = *(_QWORD *)(v17 + 48);
  v13 = *(_DWORD *)(v17 + 116) & 8;
  if ( v13 || *(_QWORD *)(v17 + 224) )
  {
    v10 = 1;
    *(_WORD *)(v17 + 102) |= 0x200u;
    if ( v13 )
    {
      v15 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64))(v12 + 3480);
      v10 = 0;
      if ( v15 )
      {
        v10 = v15(v11 + 24, v6, a4, a3);
      }
    }
LABEL_10:
    v11 = v17;
  }
LABEL_11:
  if ( v11 )
  {
    DEC_SHARE_REF_CNT(v11);
  }
LABEL_13:
  PopThreadGuardedObject((__int64)v16);
  GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreSharedInternal, v18);
  return v10;
}
