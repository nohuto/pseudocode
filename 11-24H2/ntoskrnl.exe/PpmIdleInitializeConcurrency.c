/*
 * XREFs of PpmIdleInitializeConcurrency
 * Callers:
 *     PpmParkInitParkNode
 *     PpmParkRegisterParking
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExAllocatePool3
 *     Feature_PpmParkEx__private_IsEnabledDeviceUsageNoInline
 *     KeCountSetBitsAffinityEx
 *     KeFirstGroupAffinityEx
 *     KeRevertToUserGroupAffinityThread
 *     KeSetSystemGroupAffinityThread
 *     memmove
 *     PpmQueryTime
 */

__int64 __fastcall PpmIdleInitializeConcurrency(unsigned __int16 a1, unsigned __int16 *a2, _QWORD *a3, _DWORD *a4)
{
  int v4; // r15d
  int v8; // esi
  unsigned int GroupAffinity; // r14d
  _DWORD *Pool2; // rbx
  POOL_EXTENDED_PARAMETER ExtendedParameters; // [rsp+30h] [rbp-40h] BYREF
  _GROUP_AFFINITY Affinity; // [rsp+40h] [rbp-30h] BYREF
  _GROUP_AFFINITY PreviousAffinity; // [rsp+50h] [rbp-20h] BYREF

  v4 = a1;
  Affinity = 0LL;
  PreviousAffinity = 0LL;
  v8 = KeCountSetBitsAffinityEx(a2);
  if ( (unsigned int)Feature_PpmParkEx__private_IsEnabledDeviceUsageNoInline() )
  {
    GroupAffinity = 0;
  }
  else
  {
    GroupAffinity = KeFirstGroupAffinityEx((__int64)&Affinity, a2);
  }
  if ( a4 && v8 == a4[2] )
  {
    Pool2 = a4;
  }
  else
  {
    if ( (unsigned int)Feature_PpmParkEx__private_IsEnabledDeviceUsageNoInline() )
    {
      ExtendedParameters = 0LL;
      *(_BYTE *)&ExtendedParameters.0 = 3;
      *(_QWORD *)&ExtendedParameters.0 |= 0x100uLL;
      ExtendedParameters.PreferredNode = v4 | 0x80000000;
      Pool2 = ExAllocatePool3(POOL_FLAG_NON_PAGED, (unsigned int)(8 * v8 + 336), 'pMPP', &ExtendedParameters, 1u);
    }
    else
    {
      KeSetSystemGroupAffinityThread(&Affinity, &PreviousAffinity);
      Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)(8 * v8 + 336), 'pMPP');
      KeRevertToUserGroupAffinityThread(&PreviousAffinity);
    }
    if ( Pool2 )
    {
      *(_QWORD *)Pool2 = 0LL;
      Pool2[2] = v8;
      PpmQueryTime();
    }
    GroupAffinity = -1073741670;
  }
  *a3 = Pool2;
  return GroupAffinity;
}
