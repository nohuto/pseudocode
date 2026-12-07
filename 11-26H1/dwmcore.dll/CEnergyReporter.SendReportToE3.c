/*
 * XREFs of ?SendReportToE3@CEnergyReporter@@AEAAXXZ
 * Callers:
 *     ?ProcessComposition@CComposition@@QEAAXXZ
 * Callees:
 *     ?AcquireExclusive@CReadWriteLock@@QEAAXXZ
 *     ?AddMultipleAndSet@?$DynArray@U_CIT_SI_COMPOSITOR_PROCESS_INFO@@$0A@@@QEAAJPEFBU_CIT_SI_COMPOSITOR_PROCESS_INFO@@I@Z
 *     ?EnumerateChangedProcessAttributions@CProcessAttributionManager@@AEAAXAEAVCProcessAttributionObserver@@PEAXV?$function@$$A6AXPEAXK_KPEBGW4ProcessAttributionFlags@@AEBUProcessAttributionResourceCounters@@@Z@std@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     std::_Func_impl_no_alloc__CEnergyReporter::SendReportToE3_::_2_::_lambda_1__void_void___unsigned_long_unsigned___int64_unsigned_short_const___enum_ProcessAttributionFlags_ProcessAttributionResourceCounters_const_&_::_Move
 */

void __fastcall CEnergyReporter::SendReportToE3(CEnergyReporter *this)
{
  __int64 v1; // rdi
  CProcessAttributionManager::Record ***v3; // rbx
  _QWORD *v4; // rdx
  int v5; // ebx
  __int64 v6; // rcx
  int v7; // eax
  int v8; // eax
  _QWORD v9[7]; // [rsp+20h] [rbp-88h] BYREF
  _QWORD *v10; // [rsp+58h] [rbp-50h]
  _QWORD v11[7]; // [rsp+60h] [rbp-48h] BYREF
  _QWORD *v12; // [rsp+98h] [rbp-10h]

  v1 = *((_QWORD *)this + 6);
  v9[0] = off_1802E04A8;
  v12 = 0LL;
  v10 = v9;
  v3 = *(CProcessAttributionManager::Record ****)(v1 + 8);
  v12 = std::_Func_impl_no_alloc__CEnergyReporter::SendReportToE3_::_2_::_lambda_1__void_void___unsigned_long_unsigned___int64_unsigned_short_const___enum_ProcessAttributionFlags_ProcessAttributionResourceCounters_const___::_Move(
          (__int64)v9,
          v11);
  CProcessAttributionManager::EnumerateChangedProcessAttributions(v3, v1, (__int64)this, (__int64)v11);
  if ( v10 )
  {
    v4 = v9;
    LOBYTE(v4) = v10 != v9;
    (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v10 + 32LL))(v10, v4);
  }
  if ( *((_DWORD *)this + 10) )
  {
    v5 = 0;
    CReadWriteLock::AcquireExclusive((RTL_SRWLOCK *)this + 7);
    if ( *((_BYTE *)this + 80) )
    {
      if ( *((_BYTE *)this + 81) )
      {
        if ( stru_1803F7800.LastCoveredRound < SharedUserData.TelemetryCoverageRound
          && !EtwCheckCoverage(&stru_1803F7800) )
        {
          NtSetInformationProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, ProcessTelemetryCoverage, &stru_1803F7800, 0x18u);
        }
      }
      else if ( *((_DWORD *)this + 28) >= 0xFFFFu )
      {
        v5 = -2147467259;
      }
      else
      {
        v5 = DynArray<_CIT_SI_COMPOSITOR_PROCESS_INFO,0>::AddMultipleAndSet(
               (__int64)this + 88,
               *((const void **)this + 2),
               *((_DWORD *)this + 10));
      }
    }
    else
    {
      v6 = *((_QWORD *)this + 11);
      *((_QWORD *)this + 11) = *((_QWORD *)this + 2);
      v7 = *((_DWORD *)this + 9);
      *((_QWORD *)this + 2) = v6;
      LODWORD(v6) = *((_DWORD *)this + 27);
      *((_DWORD *)this + 27) = v7;
      v8 = *((_DWORD *)this + 10);
      *((_DWORD *)this + 9) = v6;
      LODWORD(v6) = *((_DWORD *)this + 28);
      *((_DWORD *)this + 28) = v8;
      *((_DWORD *)this + 10) = v6;
      SubmitThreadpoolWork(*((PTP_WORK *)this + 9));
      *((_BYTE *)this + 80) = 1;
    }
    *((_DWORD *)this + 16) = 0;
    ReleaseSRWLockExclusive((PSRWLOCK)this + 7);
    if ( v5 < 0
      && ProcessInformation.LastCoveredRound < SharedUserData.TelemetryCoverageRound
      && !EtwCheckCoverage(&ProcessInformation) )
    {
      NtSetInformationProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, ProcessTelemetryCoverage, &ProcessInformation, 0x18u);
    }
    *((_DWORD *)this + 10) = 0;
  }
}
