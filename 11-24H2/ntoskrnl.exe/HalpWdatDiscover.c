/*
 * XREFs of HalpWdatDiscover
 * Callers:
 *     HalpTimerRegisterBuiltinPluginsCommon
 * Callees:
 *     __security_check_cookie
 *     HalpIsMicrosoftCompatibleHvLoaded
 *     HalpTimerRegister
 *     HalpWdatExecuteActionBeforeInitialize
 *     HalpWdatProcessWdrtInternalData
 *     HalSocGetAcpiTable
 *     HviGetHardwareFeatures
 *     memset_0
 */

__int64 HalpWdatDiscover()
{
  char *AcpiTable; // rbx
  char *v1; // rax
  __int64 v2; // rdi
  char v3; // si
  unsigned int v4; // r15d
  unsigned int v5; // r8d
  unsigned int v6; // r12d
  int v7; // r14d
  unsigned __int64 i; // rdx
  int v9; // eax
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // r9
  unsigned __int64 v13; // rcx
  int v14; // ecx
  int v16; // [rsp+38h] [rbp-D0h] BYREF
  int v17; // [rsp+3Ch] [rbp-CCh] BYREF
  unsigned int v18; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v19; // [rsp+48h] [rbp-C0h] BYREF
  _QWORD v20[11]; // [rsp+50h] [rbp-B8h] BYREF
  int v21; // [rsp+A8h] [rbp-60h]
  int v22; // [rsp+ACh] [rbp-5Ch]
  __int64 v23; // [rsp+B0h] [rbp-58h]
  int v24; // [rsp+BCh] [rbp-4Ch]
  int v25; // [rsp+D0h] [rbp-38h]
  int v26; // [rsp+D4h] [rbp-34h]
  int v27; // [rsp+D8h] [rbp-30h] BYREF
  char *v28; // [rsp+E0h] [rbp-28h]
  unsigned int v29; // [rsp+E8h] [rbp-20h]
  unsigned int v30; // [rsp+ECh] [rbp-1Ch]
  unsigned int v31; // [rsp+F0h] [rbp-18h]
  __int128 v32; // [rsp+148h] [rbp+40h] BYREF

  v18 = 0;
  v17 = 0;
  memset_0(v20, 0, 0x88uLL);
  memset_0(&v27, 0, 0x70uLL);
  v19 = 0x9000000001LL;
  v32 = 0LL;
  AcpiTable = 0LL;
  LOBYTE(v16) = 0;
  if ( !HalpIsMicrosoftCompatibleHvLoaded()
    || !HalpHvCpuManager
    || (HviGetHardwareFeatures((__int64)&v32), (v32 & 0x2000000) == 0) )
  {
    AcpiTable = HalSocGetAcpiTable(1413563479);
  }
  v1 = HalSocGetAcpiTable(1414677591);
  v2 = (__int64)v1;
  if ( AcpiTable )
  {
    if ( (AcpiTable[60] & 1) != 0 )
    {
      v3 = 1;
      v4 = *((_DWORD *)AcpiTable + 13);
      v5 = *((_DWORD *)AcpiTable + 14);
      v6 = *((_DWORD *)AcpiTable + 12);
      v7 = (*((_DWORD *)AcpiTable + 16) << 6) + 112;
      for ( i = 0LL; (unsigned int)i < *((_DWORD *)AcpiTable + 16); i = (unsigned int)(i + 1) )
      {
        if ( AcpiTable[24 * i + 68] == 6 )
        {
          goto LABEL_15;
        }
      }
      goto LABEL_28;
    }
    return 0LL;
  }
  if ( !v1 )
  {
    return 0LL;
  }
  v28 = v1;
  v9 = HalpWdatProcessWdrtInternalData((__int64)v1, &v27, &v17, &v16);
  v3 = v16;
  if ( v9 >= 0 )
  {
    if ( !(_BYTE)v16 )
    {
      return 0LL;
    }
    v6 = v31;
    v5 = v30;
    v4 = v29;
    v7 = v17;
LABEL_15:
    if ( v6 && v4 >= v5 )
    {
      v24 = 163872;
      if ( (int)HalpWdatExecuteActionBeforeInitialize(32, i, &v18, (__int64)AcpiTable, v2) >= 0 && v18 == 1 )
      {
        v24 = 426016;
        HalpWdatExecuteActionBeforeInitialize(33, v10, 0LL, (__int64)AcpiTable, v2);
      }
      v13 = v6 * (unsigned __int64)v4 / 0x3E8;
      if ( v13 > 0x12C436C73CE5LL )
      {
        v22 = 64;
LABEL_26:
        v20[2] = 0LL;
        v20[10] = 0LL;
        v26 = 0;
        v20[0] = HalpWdatInitialize;
        v20[3] = HalpWdatArmTimer;
        v20[4] = HalpWdatStop;
        v23 = 894000LL;
        v21 = v7;
        v25 = 13;
        HalpTimerRegister((__int64)&v19, 0LL, v11, v12);
        goto LABEL_27;
      }
      i = 894000 * v13;
      v14 = 63;
      v22 = 63;
      do
      {
        if ( (1LL << v14) - 1 < i )
        {
          break;
        }
        --v14;
      }
      while ( v14 );
      v22 = v14;
      if ( v14 )
      {
        goto LABEL_26;
      }
    }
  }
LABEL_27:
  if ( v3 )
  {
LABEL_28:
    HalpWdatExecuteActionBeforeInitialize(11, i, 0LL, (__int64)AcpiTable, v2);
  }
  return 0LL;
}
