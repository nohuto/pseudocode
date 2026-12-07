/*
 * XREFs of GreGetBitmapDimension
 * Callers:
 *     NtGdiGetBitmapDimension
 * Callees:
 *     ??$GreReleaseSemaphoreCommon@$00P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??0?$SEMOBJSHARED@$00@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 */

__int64 __fastcall GreGetBitmapDimension(Gre::Base *a1, _QWORD *a2)
{
  unsigned int v4; // esi
  struct Gre::Base::SESSION_GLOBALS *v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rax
  __int64 v8; // rcx
  ULONG v10; // ecx
  _OWORD v11[2]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v12; // [rsp+40h] [rbp-18h]
  __int64 v13; // [rsp+70h] [rbp+18h] BYREF

  v4 = 0;
  v5 = Gre::Base::Globals(a1);
  SEMOBJSHARED<1>::SEMOBJSHARED<1>(&v13, v5);
  memset(v11, 0, sizeof(v11));
  PushThreadGuardedObject(
    (__int64)v11,
    (__int64)v11,
    (__int64)UnexpectedThreadTerminationHandler<COLORTRANSFORMOBJ>::OnUnexpectedThreadTerminationStatic);
  LOBYTE(v6) = 5;
  v7 = HmgShareLockCheck((__int64)a1, v6);
  v12 = v7;
  v8 = v7;
  if ( !v7 )
  {
    v10 = 6;
LABEL_7:
    EngSetLastError(v10);
    v8 = v12;
    goto LABEL_3;
  }
  if ( (*(_DWORD *)(v7 + 112) & 0x4000000) == 0 )
  {
    goto LABEL_3;
  }
  if ( !a2 )
  {
    v10 = 87;
    goto LABEL_7;
  }
  v4 = 1;
  *a2 = *(_QWORD *)(v7 + 152);
LABEL_3:
  if ( v8 )
  {
    DEC_SHARE_REF_CNT(v8);
  }
  PopThreadGuardedObject((__int64)v11);
  GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreSharedInternal, v13);
  return v4;
}
