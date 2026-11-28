/*
 * XREFs of ?Refresh@TODSolarScheduler@@UEAAJXZ @ 0x18059C640
 * Callers:
 *     <none>
 * Callees:
 *     TryGetSolarLocation @ 0x18059C8EC (TryGetSolarLocation.c)
 */

__int64 __fastcall TODSolarScheduler::Refresh(TODSolarScheduler *this)
{
  __int64 v2; // xmm1_8
  __int128 v4; // [rsp+20h] [rbp-28h] BYREF
  __int64 v5; // [rsp+30h] [rbp-18h]

  TryGetSolarLocation(&v4);
  if ( (_BYTE)v5 )
  {
    v2 = v5;
    *(_OWORD *)((char *)this + 72) = v4;
    *((_QWORD *)this + 11) = v2;
  }
  return 0LL;
}
