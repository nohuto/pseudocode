/*
 * XREFs of HalpMcaReadError
 * Callers:
 *     HalpCmcPollProcessor
 *     HalpHandlePreviousMcaErrorsOnProcessor
 *     HalpMceHandlerCore
 * Callees:
 *     __security_check_cookie
 *     HalpGetCpuVendor
 *     HalpMcaPopulateErrorData
 *     HalpMcaReadErrorUncorrected
 *     HalpMcaStuckErrorCheck
 *     HalpWheaReadMsrStatus
 *     memset_0
 */

__int64 __fastcall HalpMcaReadError(int a1, void *a2, int *a3, __int64 a4, __int64 a5)
{
  unsigned int v5; // esi
  unsigned int v6; // r12d
  __int64 v7; // rbx
  char v8; // r13
  unsigned __int64 v9; // rax
  unsigned int v10; // r15d
  int v11; // r14d
  __int64 MsrStatus; // rax
  __int64 v13; // rdx
  int v14; // eax
  __int64 v15; // r11
  unsigned __int8 CpuVendor; // al
  unsigned __int64 v17; // rdx
  char v18; // r8
  char v19; // r9
  char v20; // r10
  unsigned __int64 v21; // rcx
  unsigned __int64 v22; // rcx
  unsigned __int8 v23; // al
  unsigned int v26; // [rsp+48h] [rbp-21h]
  __int128 v29; // [rsp+60h] [rbp-9h] BYREF
  __int64 v30; // [rsp+70h] [rbp+7h]
  __int64 v31; // [rsp+78h] [rbp+Fh]
  int *v32; // [rsp+80h] [rbp+17h]

  v5 = 0;
  v32 = a3;
  v30 = 0LL;
  v6 = -1;
  v7 = 0LL;
  v8 = 0;
  v29 = 0LL;
  if ( !HalpMcaNumberOfBanks )
  {
    v9 = __readmsr(0x179u);
    HalpMcaNumberOfBanks = v9;
  }
  v26 = (unsigned __int8)HalpMcaNumberOfBanks;
  memset_0(a2, 0, 0x4A8uLL);
  v10 = 0;
  v11 = 2;
  while ( 1 )
  {
    if ( v10 >= v26 )
    {
      goto LABEL_28;
    }
    v31 = 0LL;
    MsrStatus = HalpWheaReadMsrStatus(a5);
    v13 = MsrStatus;
    if ( MsrStatus >= 0 )
    {
      goto LABEL_33;
    }
    *(_QWORD *)&v29 = MsrStatus;
    v14 = a1;
    BYTE8(v29) = HalpMcaRecoverySupported;
    v30 = a5;
    HIDWORD(v29) = v10;
    if ( a1 == 16 )
    {
      HalpMcaReadErrorUncorrected((__int64)&v29);
LABEL_33:
      LODWORD(v15) = 1;
      goto LABEL_34;
    }
    LODWORD(v15) = 1;
    if ( a1 != 1 )
    {
      break;
    }
    CpuVendor = HalpGetCpuVendor();
    v21 = v17 >> 61;
    if ( CpuVendor == (_BYTE)v15 )
    {
      if ( ((unsigned __int8)v21 & (unsigned __int8)v15) == 0 )
      {
        if ( v20 && (v17 & 0x100000000000LL) != 0 )
        {
          v19 = v15;
        }
        goto LABEL_23;
      }
      if ( v20 && (v17 & 0x200000000000000LL) == 0 )
      {
        goto LABEL_22;
      }
    }
    else
    {
      v22 = v15 & v21;
      if ( CpuVendor == 2 )
      {
        if ( !v22 )
        {
          goto LABEL_23;
        }
        if ( v20 && (v17 & 0x300000000000000LL) == 0 )
        {
LABEL_22:
          v19 = v15;
LABEL_23:
          v18 = v15;
        }
      }
      else if ( !v22 )
      {
        v18 = v15;
      }
    }
    if ( v18 )
    {
      v6 = v10;
      v8 = v19;
      v7 = v17;
LABEL_28:
      v14 = a1;
      goto LABEL_29;
    }
LABEL_34:
    v10 += v15;
  }
  if ( a1 != 17 )
  {
    goto LABEL_34;
  }
  v6 = v10;
  v7 = v13;
LABEL_29:
  if ( v6 == -1 )
  {
    return (unsigned int)-1073741275;
  }
  else
  {
    if ( v14 != 16 )
    {
      HalpMcaStuckErrorCheck(v6, v7, a5);
    }
    HalpMcaPopulateErrorData(a5, v6, v7, a4, (__int64)a2, 0);
    v23 = HalpGetCpuVendor();
    if ( (v7 & 0x2000000000000000LL) != 0 )
    {
      v11 = v8 == 0;
    }
    else if ( v23 == 1 && HalpMcaRecoverySupported && v8 )
    {
      v11 = 0;
    }
    *v32 = v11;
  }
  return v5;
}
