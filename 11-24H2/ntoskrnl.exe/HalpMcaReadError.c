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
  __int64 v13; // rcx
  __int64 v14; // rdx
  int v15; // eax
  __int64 v16; // r11
  char CpuVendor; // al
  unsigned __int64 v18; // rdx
  char v19; // r8
  char v20; // r9
  char v21; // r10
  unsigned __int64 v22; // rcx
  unsigned __int64 v23; // rcx
  __int64 v24; // rdx
  __int64 v25; // rcx
  char v26; // al
  char v28; // [rsp+38h] [rbp-31h]
  __int16 v29; // [rsp+3Ch] [rbp-2Dh] BYREF
  int v30; // [rsp+40h] [rbp-29h]
  int v31; // [rsp+44h] [rbp-25h]
  unsigned int v32; // [rsp+48h] [rbp-21h]
  __int64 v33; // [rsp+50h] [rbp-19h]
  __int64 v34; // [rsp+58h] [rbp-11h]
  __int128 v35; // [rsp+60h] [rbp-9h] BYREF
  __int64 v36; // [rsp+70h] [rbp+7h]
  __int64 v37; // [rsp+78h] [rbp+Fh] BYREF
  int *v38; // [rsp+80h] [rbp+17h]

  v5 = 0;
  v34 = a4;
  v38 = a3;
  v36 = 0LL;
  v6 = -1;
  v33 = (__int64)a2;
  v31 = a1;
  v7 = 0LL;
  v29 = 0;
  v8 = 0;
  v30 = 1;
  v28 = 0;
  v35 = 0LL;
  if ( !HalpMcaNumberOfBanks )
  {
    v9 = __readmsr(0x179u);
    HalpMcaNumberOfBanks = v9;
  }
  v32 = (unsigned __int8)HalpMcaNumberOfBanks;
  memset_0(a2, 0, 0x4A8uLL);
  v10 = 0;
  v11 = 2;
  while ( 1 )
  {
    if ( v10 >= v32 )
    {
      goto LABEL_35;
    }
    v37 = 0LL;
    MsrStatus = HalpWheaReadMsrStatus(a5, v10, (__int64)&v37);
    v14 = MsrStatus;
    if ( MsrStatus >= 0 )
    {
LABEL_40:
      LODWORD(v16) = 1;
      goto LABEL_41;
    }
    *(_QWORD *)&v35 = MsrStatus;
    v15 = v31;
    BYTE8(v35) = HalpMcaRecoverySupported;
    v36 = a5;
    HIDWORD(v35) = v10;
    v29 = 0;
    if ( v31 != 16 )
    {
      break;
    }
    HalpMcaReadErrorUncorrected((__int64)&v35, (__int64)&v29);
    if ( !(_BYTE)v29 )
    {
      goto LABEL_40;
    }
    HalpMcaPopulateErrorData(a5, v10, v35, v34, v33, v30);
    LODWORD(v16) = 1;
    ++v30;
    if ( (!HIBYTE(v29) || !v8) && !v28 )
    {
      v6 = v10;
      v7 = v35;
      if ( HIBYTE(v29) )
      {
        v8 = 1;
      }
      else
      {
        v28 = 1;
      }
    }
LABEL_41:
    v10 += v16;
  }
  LODWORD(v16) = 1;
  if ( v31 == 1 )
  {
    CpuVendor = HalpGetCpuVendor(v13, v14);
    v22 = v18 >> 61;
    if ( CpuVendor == (_BYTE)v16 )
    {
      if ( ((unsigned __int8)v22 & (unsigned __int8)v16) == 0 )
      {
        if ( v21 && (v18 & 0x100000000000LL) != 0 )
        {
          v20 = v16;
        }
        goto LABEL_30;
      }
      if ( v21 && (v18 & 0x200000000000000LL) == 0 )
      {
        goto LABEL_29;
      }
    }
    else
    {
      v23 = v16 & v22;
      if ( CpuVendor == 2 )
      {
        if ( !v23 )
        {
LABEL_30:
          v19 = v16;
          goto LABEL_33;
        }
        if ( v21 && (v18 & 0x300000000000000LL) == 0 )
        {
LABEL_29:
          v20 = v16;
          goto LABEL_30;
        }
      }
      else if ( !v23 )
      {
        v19 = v16;
      }
    }
LABEL_33:
    if ( v19 )
    {
      v6 = v10;
      v8 = v20;
      v7 = v18;
LABEL_35:
      v15 = v31;
      goto LABEL_36;
    }
    goto LABEL_41;
  }
  if ( v31 != 17 )
  {
    goto LABEL_41;
  }
  v6 = v10;
  v7 = v14;
LABEL_36:
  if ( v6 == -1 )
  {
    return (unsigned int)-1073741275;
  }
  else
  {
    if ( v15 != 16 )
    {
      HalpMcaStuckErrorCheck(v6, v7, a5);
    }
    HalpMcaPopulateErrorData(a5, v6, v7, v34, v33, 0);
    v26 = HalpGetCpuVendor(v25, v24);
    if ( (v7 & 0x2000000000000000LL) != 0 )
    {
      v11 = v8 == 0;
    }
    else if ( v26 == 1 && HalpMcaRecoverySupported && v8 )
    {
      v11 = 0;
    }
    *v38 = v11;
  }
  return v5;
}
