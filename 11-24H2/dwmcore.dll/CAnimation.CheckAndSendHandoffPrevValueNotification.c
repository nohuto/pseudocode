/*
 * XREFs of ?CheckAndSendHandoffPrevValueNotification@CAnimation@@AEAAXXZ
 * Callers:
 *     ?GetAnimationValue@CAnimationInterpolator@@QEAA_N_JPEAMPEA_N@Z
 *     ?UpdateAnimateValues@CAnimation@@UEAA_NXZ
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CAnimation::CheckAndSendHandoffPrevValueNotification(CAnimation *this)
{
  __int64 v2; // rax
  float v3; // xmm0_4
  __int64 v4; // [rsp+20h] [rbp-38h]
  __int64 v5; // [rsp+38h] [rbp-20h]
  _QWORD v6[3]; // [rsp+40h] [rbp-18h] BYREF

  if ( !*((_BYTE *)this + 298) && *((_DWORD *)this + 72) && *((_DWORD *)this + 71) )
  {
    v2 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(*((_QWORD *)this + 3) + 6432LL) + 72LL))(
           *(_QWORD *)(*((_QWORD *)this + 3) + 6432LL),
           1LL);
    if ( v2 )
    {
      v3 = *((float *)this + 70);
      v6[0] = *((unsigned int *)this + 72);
      v6[1] = *((unsigned int *)this + 71);
      LOWORD(v4) = 1;
      CoreUICallSend(v2, (__int64)v6, 2LL, 1LL, v4, (__int64)&unk_180343EF0, COERCE__INT64(v3), v5);
    }
    *((_BYTE *)this + 298) = 1;
  }
}
