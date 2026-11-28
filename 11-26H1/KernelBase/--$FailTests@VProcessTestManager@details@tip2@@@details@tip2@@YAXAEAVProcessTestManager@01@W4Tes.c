/*
 * XREFs of ??$FailTests@VProcessTestManager@details@tip2@@@details@tip2@@YAXAEAVProcessTestManager@01@W4TestKnownFailureReason@@AEBV?$vector@UTestIdentifier@details@tip2@@U?$allocator@UTestIdentifier@details@tip2@@@details_abi@3@@std@@@Z @ 0x180105094
 * Callers:
 *     ?TestFailRemaining@ProcessTestManager@details@tip2@@QEAAXW4TestKnownFailureReason@@@Z @ 0x180109C2C (-TestFailRemaining@ProcessTestManager@details@tip2@@QEAAXW4TestKnownFailureReason@@@Z.c)
 *     ?TestFailExpired@ProcessTestManager@details@tip2@@QEAA_NAEBUExpiredTestContext@23@@Z @ 0x1801784B0 (-TestFailExpired@ProcessTestManager@details@tip2@@QEAA_NAEBUExpiredTestContext@23@@Z.c)
 * Callees:
 *     ?TestOpen@ProcessTestManager@details@tip2@@QEAAPEAUHTIPTEST__@@IW4TestRetrievalOptions@@PEAU_GUID@@AEAUTestInfo@TestInfo_ODR_guard@@@Z @ 0x180077CDC (-TestOpen@ProcessTestManager@details@tip2@@QEAAPEAUHTIPTEST__@@IW4TestRetrievalOptions@@PEAU_GUI.c)
 *     ?TestQueryData@ProcessTestManager@details@tip2@@QEAAHPEAUHTIPTEST__@@W4TestQueryOptions@@IAEAUTestInfo@TestInfo_ODR_guard@@@Z @ 0x1800D1734 (-TestQueryData@ProcessTestManager@details@tip2@@QEAAHPEAUHTIPTEST__@@W4TestQueryOptions@@IAEAUTe.c)
 *     TestReport @ 0x180120F50 (TestReport.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

void __fastcall tip2::details::FailTests<tip2::details::ProcessTestManager>(_RTL_SRWLOCK *a1, __int16 a2, __int64 *a3)
{
  __int64 v3; // rdi
  __int64 i; // rbx
  int v7; // edx
  PRTL_SRWLOCK *v8; // rax
  __int128 v9; // xmm0
  __int128 v10; // [rsp+30h] [rbp-99h] BYREF
  __int128 v11; // [rsp+40h] [rbp-89h]
  __int128 v12; // [rsp+50h] [rbp-79h]
  __int128 v13; // [rsp+60h] [rbp-69h] BYREF
  _DWORD v14[5]; // [rsp+70h] [rbp-59h] BYREF
  __int128 v15; // [rsp+84h] [rbp-45h]
  int v16; // [rsp+94h] [rbp-35h]
  char v17; // [rsp+98h] [rbp-31h]
  __int16 v18; // [rsp+9Ah] [rbp-2Fh]
  __int64 v19; // [rsp+A8h] [rbp-21h]
  int v20; // [rsp+B0h] [rbp-19h]
  __int64 v21; // [rsp+B8h] [rbp-11h]

  v3 = a3[1];
  for ( i = *a3; i != v3; i += 20LL )
  {
    v7 = *(_DWORD *)i;
    v13 = *(_OWORD *)(i + 4);
    v10 = 0LL;
    v11 = 0LL;
    v12 = 0LL;
    v8 = (PRTL_SRWLOCK *)tip2::details::ProcessTestManager::TestOpen((__int64)a1, v7, 0x200000, &v13, (__int64)&v10);
    if ( a2 != 16407 || (HIDWORD(v12) & 0x80000) == 0 )
    {
      if ( v8 )
      {
        if ( (unsigned int)tip2::details::ProcessTestManager::TestQueryData(a1, v8, 2) )
        {
          memset_0(v14, 0, 0x80uLL);
          v9 = *(_OWORD *)(i + 4);
          v14[0] = *(_DWORD *)i;
          v16 = DWORD1(v11);
          v14[4] = HIDWORD(v12);
          v19 = v12;
          v20 = DWORD2(v12);
          v21 = *((_QWORD *)&v11 + 1);
          v15 = v9;
          v17 = 3;
          v18 = a2;
          TestReport((struct TipReportingInfo *)v14);
        }
      }
    }
  }
}
