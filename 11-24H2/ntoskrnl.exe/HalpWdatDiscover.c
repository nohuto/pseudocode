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
  unsigned __int64 v11; // rcx
  int v12; // ecx
  int v14; // [rsp+38h] [rbp-D0h] BYREF
  int v15; // [rsp+3Ch] [rbp-CCh] BYREF
  unsigned int v16; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v17; // [rsp+48h] [rbp-C0h] BYREF
  _QWORD v18[11]; // [rsp+50h] [rbp-B8h] BYREF
  int v19; // [rsp+A8h] [rbp-60h]
  int v20; // [rsp+ACh] [rbp-5Ch]
  __int64 v21; // [rsp+B0h] [rbp-58h]
  int v22; // [rsp+BCh] [rbp-4Ch]
  int v23; // [rsp+D0h] [rbp-38h]
  int v24; // [rsp+D4h] [rbp-34h]
  int v25; // [rsp+D8h] [rbp-30h] BYREF
  char *v26; // [rsp+E0h] [rbp-28h]
  unsigned int v27; // [rsp+E8h] [rbp-20h]
  unsigned int v28; // [rsp+ECh] [rbp-1Ch]
  unsigned int v29; // [rsp+F0h] [rbp-18h]
  __int128 v30; // [rsp+148h] [rbp+40h] BYREF

  v16 = 0;
  v15 = 0;
  memset_0(v18, 0, 0x88uLL);
  memset_0(&v25, 0, 0x70uLL);
  v17 = 0x9000000001LL;
  v30 = 0LL;
  AcpiTable = 0LL;
  LOBYTE(v14) = 0;
  if ( !HalpIsMicrosoftCompatibleHvLoaded()
    || !HalpHvCpuManager
    || (HviGetHardwareFeatures((__int64)&v30), (v30 & 0x2000000) == 0) )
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
  v26 = v1;
  v9 = HalpWdatProcessWdrtInternalData((__int64)v1, &v25, &v15, &v14);
  v3 = v14;
  if ( v9 >= 0 )
  {
    if ( !(_BYTE)v14 )
    {
      return 0LL;
    }
    v6 = v29;
    v5 = v28;
    v4 = v27;
    v7 = v15;
LABEL_15:
    if ( v6 && v4 >= v5 )
    {
      v22 = 163872;
      if ( (int)HalpWdatExecuteActionBeforeInitialize(32, i, &v16, (__int64)AcpiTable, v2) >= 0 && v16 == 1 )
      {
        v22 = 426016;
        HalpWdatExecuteActionBeforeInitialize(33, v10, 0LL, (__int64)AcpiTable, v2);
      }
      v11 = v6 * (unsigned __int64)v4 / 0x3E8;
      if ( v11 > 0x12C436C73CE5LL )
      {
        v20 = 64;
LABEL_26:
        v18[2] = 0LL;
        v18[10] = 0LL;
        v24 = 0;
        v18[0] = HalpWdatInitialize;
        v18[3] = HalpWdatArmTimer;
        v18[4] = HalpWdatStop;
        v21 = 894000LL;
        v19 = v7;
        v23 = 13;
        HalpTimerRegister((__int64)&v17, 0LL);
        goto LABEL_27;
      }
      i = 894000 * v11;
      v12 = 63;
      v20 = 63;
      do
      {
        if ( (1LL << v12) - 1 < i )
        {
          break;
        }
        --v12;
      }
      while ( v12 );
      v20 = v12;
      if ( v12 )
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
