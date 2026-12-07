/*
 * XREFs of QueryPPMForRegisterList
 * Callers:
 *     InitMeasRegisters
 *     InitPkgIdleStateStats
 * Callees:
 *     Feature_Servicing_IntelPpmNvlDiagnostics__private_IsEnabledDeviceUsageNoInline
 *     Feature_Servicing_IntelPpmWclDiagnostics__private_IsEnabledDeviceUsageNoInline
 *     GetCPUFamilyAndModel
 */

__int64 __fastcall QueryPPMForRegisterList(_QWORD *a1)
{
  unsigned int v2; // r12d
  unsigned int v3; // r14d
  char *v4; // rdi
  unsigned int v5; // edx
  _WORD *v6; // rcx
  unsigned int i; // r8d
  _DWORD *Pool2; // rax
  _DWORD *v10; // rsi
  signed __int64 v11; // rax
  __int64 v12; // rcx
  char v14[56]; // [rsp+20h] [rbp-38h] BYREF
  __int16 v15; // [rsp+68h] [rbp+10h] BYREF
  unsigned __int64 v16; // [rsp+78h] [rbp+20h]

  v15 = 0;
  v14[0] = 0;
  v2 = 0;
  v3 = 0;
  v4 = 0LL;
  GetCPUFamilyAndModel(&v15, v14);
  if ( !(unsigned int)Feature_Servicing_IntelPpmWclDiagnostics__private_IsEnabledDeviceUsageNoInline()
    && v15 == 6
    && v14[0] == -43
    || !(unsigned int)Feature_Servicing_IntelPpmNvlDiagnostics__private_IsEnabledDeviceUsageNoInline()
    && v15 == 18
    && ((v14[0] - 1) & 0xFD) == 0 )
  {
    return (unsigned int)-1073741637;
  }
  v5 = 0;
  v6 = &unk_140018632;
  while ( v15 != *(v6 - 1) || (unsigned __int8)v14[0] != *v6 )
  {
    ++v5;
    v6 += 12;
    if ( v5 >= 0x3A )
    {
      goto LABEL_13;
    }
  }
  v3 = *((unsigned __int16 *)&IntelPPMSocInfo + 12 * v5 + 4);
  v4 = (char *)*((_QWORD *)&IntelPPMSocInfo + 3 * v5 + 2);
  v2 = *((_DWORD *)&IntelPPMSocInfo + 6 * v5 + 1);
LABEL_13:
  if ( v5 == 58 || !v3 || !v4 )
  {
    return (unsigned int)-1073741637;
  }
  if ( a1 )
  {
    for ( i = 0; i < v3; ++i )
    {
      v16 = __readmsr(*(_DWORD *)&v4[32 * i + 8]);
    }
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 32 * v3 + 16, (ULONG)1919119952);
    v10 = Pool2;
    if ( !Pool2 )
    {
      return (unsigned int)-1073741670;
    }
    Pool2[2] = v3;
    *(_QWORD *)Pool2 = v2;
    v11 = (char *)Pool2 - v4;
    v12 = v3;
    do
    {
      *(_OWORD *)&v4[v11 + 16] = *(_OWORD *)v4;
      *(_OWORD *)&v4[v11 + 32] = *((_OWORD *)v4 + 1);
      v4 += 32;
      --v12;
    }
    while ( v12 );
    *a1 = v10;
  }
  return 0;
}
