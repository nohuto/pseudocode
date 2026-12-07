/*
 * XREFs of GreSetBitmapDimension
 * Callers:
 *     NtGdiSetBitmapDimension
 * Callees:
 *     ??$GreReleaseSemaphoreCommon@$00P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??0?$SEMOBJSHARED@$00@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 */

__int64 __fastcall GreSetBitmapDimension(Gre::Base *a1, unsigned int a2, unsigned int a3, _QWORD *a4)
{
  unsigned int v8; // edi
  struct Gre::Base::SESSION_GLOBALS *v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rax
  __int64 v12; // rcx
  __int64 v14; // [rsp+28h] [rbp-40h] BYREF
  _OWORD v15[2]; // [rsp+30h] [rbp-38h] BYREF
  __int64 v16; // [rsp+50h] [rbp-18h]

  v8 = 0;
  v9 = Gre::Base::Globals(a1);
  SEMOBJSHARED<1>::SEMOBJSHARED<1>(&v14, v9);
  memset(v15, 0, sizeof(v15));
  PushThreadGuardedObject(
    (__int64)v15,
    (__int64)v15,
    (__int64)UnexpectedThreadTerminationHandler<COLORTRANSFORMOBJ>::OnUnexpectedThreadTerminationStatic);
  LOBYTE(v10) = 5;
  v11 = HmgShareLockCheck((__int64)a1, v10);
  v16 = v11;
  v12 = v11;
  if ( !v11 )
  {
    EngSetLastError(6u);
LABEL_3:
    v12 = v16;
    goto LABEL_4;
  }
  if ( (*(_DWORD *)(v11 + 112) & 0x4000000) != 0 )
  {
    if ( a4 )
    {
      *a4 = *(_QWORD *)(v11 + 152);
    }
    v8 = 1;
    *(_QWORD *)(v11 + 152) = __PAIR64__(a3, a2);
    goto LABEL_3;
  }
LABEL_4:
  if ( v12 )
  {
    DEC_SHARE_REF_CNT(v12);
  }
  PopThreadGuardedObject((__int64)v15);
  GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreSharedInternal, v14);
  return v8;
}
