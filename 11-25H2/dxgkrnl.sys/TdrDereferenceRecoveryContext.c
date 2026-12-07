/*
 * XREFs of ?TdrDereferenceRecoveryContext@@YAXPEAU_TDR_RECOVERY_CONTEXT@@_N@Z
 * Callers:
 *     ??1CTDR_GDI_RESET_THREAD@@MEAA@XZ
 *     ?TdrCompleteRecoveryContext@@YAXPEAU_TDR_RECOVERY_CONTEXT@@_N1@Z
 *     ?TdrResetFromTimeoutWorkItem@@YAXPEAX@Z
 *     ?Worker@CTDR_SUBMIT_REPORT_THREAD@@MEAAXXZ
 * Callees:
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     ?Start@CVP_SYSTEM_THREAD@@QEAAJXZ
 *     ?TdrDeleteRecoveryContext@@YAXPEAU_TDR_RECOVERY_CONTEXT@@@Z
 *     TdrBugcheckOnTimeout
 */

void __fastcall TdrDereferenceRecoveryContext(struct _TDR_RECOVERY_CONTEXT *a1, char a2)
{
  _QWORD *Pool2; // rax
  NTSTATUS v4; // eax
  DXGADAPTER *v5; // rcx

  if ( a1 )
  {
    if ( *((_QWORD *)a1 + 356) && a2 )
    {
      Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x20uLL, 'RDTv');
      if ( !Pool2 )
      {
        TdrBugcheckOnTimeout(a1, -1073741801, 16);
      }
      Pool2[1] = 0LL;
      *((_DWORD *)Pool2 + 4) = 0;
      *Pool2 = &CTDR_SUBMIT_REPORT_THREAD::`vftable';
      Pool2[3] = a1;
      v4 = CVP_SYSTEM_THREAD::Start((HANDLE *)Pool2);
      if ( v4 < 0 )
      {
        TdrBugcheckOnTimeout(a1, v4, 17);
      }
      *((_BYTE *)a1 + 2920) = 1;
    }
    else if ( _InterlockedExchangeAdd((volatile signed __int32 *)a1 + 724, 0xFFFFFFFF) <= 1 )
    {
      v5 = (DXGADAPTER *)*((_QWORD *)a1 + 4);
      if ( v5 )
      {
        DXGADAPTER::ReleaseReference(v5);
        *((_QWORD *)a1 + 4) = 0LL;
      }
      TdrDeleteRecoveryContext(a1);
    }
  }
}
