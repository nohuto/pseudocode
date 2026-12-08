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

__int64 __fastcall PspProcessOpen(__int64 a1, char a2, __int64 a3, __int64 a4, int *a5, __int64 a6)
{
  bool IsParentProcess; // al
  unsigned int v10; // r10d
  int *v11; // rbx
  unsigned int v12; // ecx
  int v14; // edx
  int v15; // [rsp+48h] [rbp+20h] BYREF

  v15 = 0;
  Feature_ID51912085__private_IsEnabledPreCheck();
  IsParentProcess = PspIsParentProcess(a3, a4);
  v11 = a5;
  v12 = v10 & 0xFFFFFFFE;
  if ( !IsParentProcess )
  {
    v12 = v10;
  }
  if ( (v12 & *a5) != 0 && PsTestProtectedProcessIncompatibility(a2, (PS_PROTECTION *)a3, (PS_PROTECTION *)a4) )
  {
    return 3221225506LL;
  }
  if ( (unsigned int)Feature_OutsideInProtection__private_IsEnabledDeviceUsageNoInline()
    && (SeComputeMandatoryDeniedAccess((void *)a4, a2, *v11, &v15) < 0 || (*v11 & v15) != 0) )
  {
    if ( PspBreakOnDeniedProcessOpen )
    {
      __debugbreak();
    }
    return 3221225920LL;
  }
  if ( *(_QWORD *)(a4 + 1600) && !*(_QWORD *)(a3 + 1600) && a2 && (~DWORD2(xmmword_140F06740) & *v11) != 0 )
  {
    return 3221225506LL;
  }
  v14 = *v11;
  if ( (*v11 & 1) != 0 && a2 == 1 && (*(_DWORD *)(a4 + 1532) & 0x8000000) != 0 )
  {
    return 3221225506LL;
  }
  if ( (*v11 & 0x28) == 40 || (*v11 & 0x400) != 0 )
  {
    v14 |= 0x1000u;
    *v11 = v14;
  }
  if ( (v14 & 0x200) != 0 )
  {
    *v11 = v14 | 0x2000;
  }
  return 0LL;
}
