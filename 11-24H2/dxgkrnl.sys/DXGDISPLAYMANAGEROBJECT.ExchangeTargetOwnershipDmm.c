/*
 * XREFs of ?ExchangeTargetOwnershipDmm@DXGDISPLAYMANAGEROBJECT@@CAJPEBVDXGTARGETENTRY@@PEAV1@1_NW4_D3DKMT_DISPLAY_TARGET_USAGE@@@Z
 * Callers:
 *     ?AcquireTargetOwnership@DXGDISPLAYMANAGEROBJECT@@QEAAJU_LUID@@I_NW4_D3DKMT_DISPLAY_TARGET_USAGE@@@Z
 *     ?Invalidate@DXGDISPLAYMANAGEROBJECT@@QEAAXXZ
 *     ?ReleaseTargetOwnership@DXGDISPLAYMANAGEROBJECT@@QEAAJU_LUID@@I@Z
 *     ?TransferTargetOwnership@DXGDISPLAYMANAGEROBJECT@@QEAAJU_LUID@@IPEAV1@@Z
 * Callees:
 *     ??0COREACCESS@@QEAA@QEAVDXGADAPTER@@_N@Z
 *     ??1COREACCESS@@QEAA@XZ
 *     ?AccessCheckTargetPolicy@DXGDISPLAYMANAGEROBJECT@@SAJW4_D3DKMT_DISPLAY_TARGET_USAGE@@_N@Z
 *     ?AcquireShared@COREACCESS@@QEAAXPEBD@Z
 *     ?Assign@DXGADAPTER_REFERENCE@@QEAAXPEAVDXGADAPTER@@@Z
 *     ?AssignByLuid@DXGADAPTER_REFERENCE@@QEAA_NAEBU_LUID@@@Z
 *     ?DmmGetTargetUsage@@YA?AW4_D3DKMT_DISPLAY_TARGET_USAGE@@PEAVDXGADAPTER@@IPEA_N@Z
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     __security_check_cookie
 *     DmmDoForSpecifiedTarget__lambda_533853168684940ab58800475a78e255___
 */

__int64 __fastcall DXGDISPLAYMANAGEROBJECT::ExchangeTargetOwnershipDmm(
        struct _LUID *a1,
        __int64 a2,
        __int64 a3,
        char a4,
        int a5)
{
  struct _LUID v5; // rbx
  struct DXGADAPTER *v10; // rsi
  unsigned int v12; // edi
  int LowPart; // edx
  int TargetUsage; // eax
  int v15; // eax
  unsigned int v16; // edx
  int v17; // eax
  char v18[8]; // [rsp+30h] [rbp-61h] BYREF
  struct _LUID v19; // [rsp+38h] [rbp-59h] BYREF
  struct DXGADAPTER *v20[2]; // [rsp+40h] [rbp-51h] BYREF
  __int64 v21; // [rsp+50h] [rbp-41h] BYREF
  __int64 v22; // [rsp+58h] [rbp-39h] BYREF
  __int64 *v23[2]; // [rsp+60h] [rbp-31h] BYREF
  _BYTE v24[64]; // [rsp+70h] [rbp-21h] BYREF

  v5 = a1[3];
  v20[0] = 0LL;
  v19 = v5;
  DXGADAPTER_REFERENCE::AssignByLuid((DXGADAPTER_REFERENCE *)v20, &v19);
  v10 = v20[0];
  if ( !v20[0] )
  {
    WdLogSingleEntry2(3LL, v19.HighPart, v5.LowPart);
    WdLogGlobalForLineNumber = 799;
    return 3221226021LL;
  }
  COREACCESS::COREACCESS((COREACCESS *)v24, v20[0]);
  COREACCESS::AcquireShared((COREACCESS *)v24, 0LL);
  if ( a2 )
  {
    if ( *((_DWORD *)v10 + 50) != 1 )
    {
      WdLogSingleEntry2(3LL, v19.HighPart, v19.LowPart);
      WdLogGlobalForLineNumber = 810;
      COREACCESS::~COREACCESS((COREACCESS *)v24);
      DXGADAPTER_REFERENCE::Assign(v20, 0LL);
      return 3221226021LL;
    }
    v5.LowPart = v19.LowPart;
    v10 = v20[0];
  }
  if ( *((_QWORD *)v10 + 396) )
  {
    if ( a4 && a2 )
    {
      LowPart = a1[4].LowPart;
      v18[0] = 0;
      TargetUsage = DmmGetTargetUsage((__int64)v10, LowPart, v18);
      if ( TargetUsage != a5 )
      {
        WdLogSingleEntry4(3LL, v19.HighPart, v5.LowPart, a1[4].LowPart, a5);
        WdLogGlobalForLineNumber = 830;
        v12 = -1073741267;
        goto LABEL_19;
      }
      v15 = DXGDISPLAYMANAGEROBJECT::AccessCheckTargetPolicy(TargetUsage, v18[0]);
      v12 = v15;
      if ( v15 < 0 )
      {
        WdLogSingleEntry4(3LL, v19.HighPart, v5.LowPart, a1[4].LowPart, v15);
        WdLogGlobalForLineNumber = 837;
        goto LABEL_19;
      }
    }
    v16 = a1[4].LowPart;
    v23[0] = &v21;
    v22 = a3;
    v23[1] = &v22;
    v21 = a2;
    v17 = DmmDoForSpecifiedTarget__lambda_533853168684940ab58800475a78e255_(v10, v16, v23);
    v12 = v17;
    if ( v17 >= 0 )
    {
      v12 = 0;
    }
    else
    {
      WdLogSingleEntry1(3LL, v17);
      WdLogGlobalForLineNumber = 845;
    }
    goto LABEL_19;
  }
  WdLogSingleEntry2(3LL, v19.HighPart, v5.LowPart);
  WdLogGlobalForLineNumber = 816;
  v12 = -1073741275;
LABEL_19:
  COREACCESS::~COREACCESS((COREACCESS *)v24);
  DXGADAPTER_REFERENCE::Assign(v20, 0LL);
  return v12;
}
