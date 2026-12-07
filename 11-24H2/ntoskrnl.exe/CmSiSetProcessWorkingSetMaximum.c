/*
 * XREFs of CmSiSetProcessWorkingSetMaximum
 * Callers:
 *     CmpInitializeRegistryProcess
 * Callees:
 *     __security_check_cookie
 *     CmpVolumeManagerLockContextListExclusive
 *     CmSiRWLockReleaseExclusive
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     MmAdjustWorkingSetSizeEx
 */

__int64 CmSiSetProcessWorkingSetMaximum()
{
  unsigned int v0; // ebx
  int v1; // eax
  _BYTE v3[8]; // [rsp+30h] [rbp-48h] BYREF
  _OWORD v4[3]; // [rsp+38h] [rbp-40h] BYREF

  memset(v4, 0, sizeof(v4));
  KiStackAttachProcess(*((_KPROCESS **)&CmpRegistryProcess + 1), 0, (__int64)v4);
  CmpVolumeManagerLockContextListExclusive(&xmmword_140EF7410);
  v0 = 0;
  v3[0] = 0;
  v1 = MmAdjustWorkingSetSizeEx(xmmword_140EF7420, 0x4000000uLL, 0, 1, 0, v3);
  if ( v1 < 0 )
  {
    v0 = v1;
  }
  else
  {
    *((_QWORD *)&xmmword_140EF7420 + 1) = 0x4000000LL;
  }
  CmSiRWLockReleaseExclusive((volatile signed __int64 *)&xmmword_140EF7410);
  KiUnstackDetachProcess((__int64)v4, 0);
  return v0;
}
