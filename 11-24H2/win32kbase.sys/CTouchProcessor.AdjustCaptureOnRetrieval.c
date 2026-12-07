/*
 * XREFs of ?AdjustCaptureOnRetrieval@CTouchProcessor@@QEAAXUtagINPUTDEST@@I_KHHHHI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CInputDest@@QEAA@AEBUtagINPUTDEST@@@Z
 *     ??1CInputDest@@QEAA@XZ
 *     ?ReferenceAndThreadLock@CRefUnRefPointerMsgId@@QEAAXXZ
 *     ?ReleasePointerCapture@CTouchProcessor@@AEAAH_KH@Z
 *     ?SetPointerExplicitCapture@CTouchProcessor@@AEAAH_KAEBVCInputDest@@HH@Z
 *     ?SetPointerImplicitCapture@CTouchProcessor@@AEAAH_KAEBVCInputDest@@HH@Z
 *     ?ThreadUnlockAndUnReference@CRefUnRefPointerMsgId@@QEAAXXZ
 *     __security_check_cookie
 *     HMAssignmentUnlock
 */

void __fastcall CTouchProcessor::AdjustCaptureOnRetrieval(
        PERESOURCE *a1,
        const struct tagINPUTDEST *a2,
        int a3,
        __int64 a4,
        int a5,
        int a6,
        int a7,
        int a8,
        int a9)
{
  __int64 v10; // rax
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 v18; // rdx
  __int64 v19; // r8
  _QWORD v20[4]; // [rsp+30h] [rbp-B1h] BYREF
  char v21; // [rsp+50h] [rbp-91h]
  PERESOURCE *v22; // [rsp+58h] [rbp-89h]
  _BYTE v23[80]; // [rsp+60h] [rbp-81h] BYREF
  __int64 v24; // [rsp+B0h] [rbp-31h] BYREF
  int v25; // [rsp+BCh] [rbp-25h]

  v21 = 0;
  v10 = a4;
  if ( a4 == -1 )
  {
    v10 = 0LL;
  }
  v20[0] = v10;
  v22 = a1 + 4;
  ExEnterCriticalRegionAndAcquireResourceExclusive(a1[4]);
  CRefUnRefPointerMsgId::ReferenceAndThreadLock((CRefUnRefPointerMsgId *)v20, v14, v15);
  if ( a6 )
  {
LABEL_4:
    if ( a8 && a6 && (a9 == 594 || a9 == 583) )
    {
      CTouchProcessor::ReleasePointerCapture(a1, a4, a7);
    }
    goto LABEL_5;
  }
  if ( (a3 & 0x10000) == 0 )
  {
    if ( a9 == 593 )
    {
      CInputDest::CInputDest((CInputDest *)v23, a2);
      CTouchProcessor::SetPointerExplicitCapture(a1, a4, (const struct CInputDest *)v23, a5, a7);
      CInputDest::~CInputDest((CInputDest *)v23, v18, v19);
      goto LABEL_5;
    }
    goto LABEL_4;
  }
  CInputDest::CInputDest((CInputDest *)v23, a2);
  CTouchProcessor::SetPointerImplicitCapture(a1, a4, (const struct CInputDest *)v23, a5, a7);
  if ( v25 )
  {
    HMAssignmentUnlock(&v24, v16, v17);
  }
LABEL_5:
  CRefUnRefPointerMsgId::ThreadUnlockAndUnReference((CRefUnRefPointerMsgId *)v20);
  ExReleaseResourceAndLeaveCriticalRegion(*v22);
}
