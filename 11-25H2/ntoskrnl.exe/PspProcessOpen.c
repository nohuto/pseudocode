/*
 * XREFs of PspProcessOpen
 * Callers:
 *     ObpIncrementHandleCountEx
 * Callees:
 *     Feature_ID51912085__private_IsEnabledPreCheck
 *     Feature_OutsideInProtection__private_IsEnabledDeviceUsageNoInline
 *     PspIsParentProcess
 *     PsTestProtectedProcessIncompatibility
 *     SeComputeMandatoryDeniedAccess
 */

__int64 __fastcall PspProcessOpen(__int64 a1, char a2, __int64 a3, __int64 a4, int *a5)
{
  bool IsParentProcess; // al
  unsigned int v9; // r10d
  int *v10; // rbx
  unsigned int v11; // ecx
  int v13; // edx
  int v14; // [rsp+48h] [rbp+20h] BYREF

  v14 = 0;
  Feature_ID51912085__private_IsEnabledPreCheck();
  IsParentProcess = PspIsParentProcess(a3, a4);
  v10 = a5;
  v11 = v9 & 0xFFFFFFFE;
  if ( !IsParentProcess )
  {
    v11 = v9;
  }
  if ( (v11 & *a5) != 0 && PsTestProtectedProcessIncompatibility(a2, (PS_PROTECTION *)a3, (PS_PROTECTION *)a4) )
  {
    return 3221225506LL;
  }
  if ( (unsigned int)Feature_OutsideInProtection__private_IsEnabledDeviceUsageNoInline()
    && (SeComputeMandatoryDeniedAccess((void *)a4, a2, *v10, &v14) < 0 || (*v10 & v14) != 0) )
  {
    if ( PspBreakOnDeniedProcessOpen )
    {
      __debugbreak();
    }
    return 3221225920LL;
  }
  if ( *(_QWORD *)(a4 + 1600) && !*(_QWORD *)(a3 + 1600) && a2 && (~DWORD2(xmmword_140F067C0) & *v10) != 0 )
  {
    return 3221225506LL;
  }
  v13 = *v10;
  if ( (*v10 & 1) != 0 && a2 == 1 && (*(_DWORD *)(a4 + 1532) & 0x8000000) != 0 )
  {
    return 3221225506LL;
  }
  if ( (*v10 & 0x28) == 40 || (*v10 & 0x400) != 0 )
  {
    v13 |= 0x1000u;
    *v10 = v13;
  }
  if ( (v13 & 0x200) != 0 )
  {
    *v10 = v13 | 0x2000;
  }
  return 0LL;
}
