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

void __fastcall CDwmNotifyBatch::DecrementCounter(CDwmNotifyBatch *this, HWND a2)
{
  __int64 v2; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // rbp
  int v7; // esi
  int v8; // edi
  __int64 v9; // rbx
  void *v10; // rax
  CDwmNotifyBatch *v11; // [rsp+30h] [rbp+8h] BYREF

  v11 = this;
  v2 = HMValidateHandleNoSecure((int)a2, 1);
  if ( v2 )
  {
    if ( *(char *)(*(_QWORD *)(v2 + 40) + 19LL) >= 0 )
    {
      v11 = 0LL;
      if ( CWindowProp::GetProp<CDwmWindowNotifyBatchProp>(v2, (__int64 *)&v11) )
      {
        v5 = (__int64)v11;
        if ( (*((_DWORD *)v11 + 7))-- == 1 )
        {
          v7 = *(_DWORD *)(v5 + 36);
          v8 = *(_DWORD *)(v5 + 32);
          v9 = **(_QWORD **)(v5 + 16);
          v10 = (void *)ReferenceDwmApiPort(v4, v3);
          DwmAsyncWindowNotifyBatchEnd(v10, v9, v8, v7);
          *(_DWORD *)(v5 + 32) = 0;
          *(_DWORD *)(v5 + 36) = 0;
        }
      }
    }
  }
}
