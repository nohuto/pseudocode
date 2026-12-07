/*
 * XREFs of ?DecrementCounter@CDwmNotifyBatch@@IEAAXPEAUHWND__@@@Z
 * Callers:
 *     ??0CDwmSwpNotifyBatch@@QEAA@PEAUtagSMWP@@@Z
 *     _lambda_d3317ad6738a121a75864f2401651563_::_lambda_invoker_cdecl_
 *     _lambda_d8af0bc767968272ab227b7dacb99926_::_lambda_invoker_cdecl_
 * Callees:
 *     ??$GetProp@VCDwmWindowNotifyBatchProp@@@CWindowProp@@SAHPEBUtagWND@@PEAPEAVCDwmWindowNotifyBatchProp@@@Z
 *     DwmAsyncWindowNotifyBatchEnd
 *     HMValidateHandleNoSecure
 */

void __fastcall CDwmNotifyBatch::DecrementCounter(CDwmNotifyBatch *this, __int64 a2)
{
  HWND v2; // rcx
  __int64 v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rbp
  int v8; // esi
  int v9; // edi
  __int64 v10; // rbx
  void *v11; // rax
  CDwmNotifyBatch *v12; // [rsp+30h] [rbp+8h] BYREF

  v12 = this;
  v2 = (HWND)a2;
  LOBYTE(a2) = 1;
  v3 = HMValidateHandleNoSecure((__int64)v2, a2);
  if ( v3 )
  {
    if ( *(char *)(*(_QWORD *)(v3 + 40) + 19LL) >= 0 )
    {
      v12 = 0LL;
      if ( CWindowProp::GetProp<CDwmWindowNotifyBatchProp>(v3, (__int64 *)&v12) )
      {
        v6 = (__int64)v12;
        if ( (*((_DWORD *)v12 + 7))-- == 1 )
        {
          v8 = *(_DWORD *)(v6 + 36);
          v9 = *(_DWORD *)(v6 + 32);
          v10 = **(_QWORD **)(v6 + 16);
          v11 = (void *)ReferenceDwmApiPort(v5, v4);
          DwmAsyncWindowNotifyBatchEnd(v11, v10, v9, v8);
          *(_DWORD *)(v6 + 32) = 0;
          *(_DWORD *)(v6 + 36) = 0;
        }
      }
    }
  }
}
