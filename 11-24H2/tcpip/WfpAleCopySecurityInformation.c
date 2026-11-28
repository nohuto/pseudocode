/*
 * XREFs of WfpAleCopySecurityInformation @ 0x1400EE190
 * Callers:
 *     InitializeEndpointContextFromParentContext @ 0x14004D124 (InitializeEndpointContextFromParentContext.c)
 * Callees:
 *     WfpAleIncrementWaitRefEx @ 0x1400CBD70 (WfpAleIncrementWaitRefEx.c)
 */

__int64 __fastcall WfpAleCopySecurityInformation(_QWORD *a1, _QWORD *a2)
{
  __int64 v2; // rax
  _QWORD *v4; // r11
  volatile signed __int32 v5; // edx
  volatile signed __int32 v6; // edx
  __int64 result; // rax
  volatile signed __int32 *v8; // [rsp+30h] [rbp+8h]
  volatile signed __int32 *v9; // [rsp+30h] [rbp+8h]

  v2 = a1[62];
  v4 = a1;
  if ( v2 )
  {
    WfpAleIncrementWaitRefEx(v2 + 32, 1);
    a2[62] = v4[62];
  }
  v8 = (volatile signed __int32 *)(v4[61] + 32LL);
  do
    v5 = *v8;
  while ( v5 != _InterlockedCompareExchange(v8, (v5 + 4) ^ ((unsigned __int8)(v5 + 4) ^ (unsigned __int8)*v8) & 3, *v8) );
  a2[61] = v4[61];
  v9 = (volatile signed __int32 *)(v4[60] + 72LL);
  do
    v6 = *v9;
  while ( v6 != _InterlockedCompareExchange(v9, (v6 + 4) ^ ((unsigned __int8)(v6 + 4) ^ (unsigned __int8)*v9) & 3, *v9) );
  result = v4[60];
  a2[60] = result;
  return result;
}
