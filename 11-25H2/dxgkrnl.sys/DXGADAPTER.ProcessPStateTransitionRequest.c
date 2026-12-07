/*
 * XREFs of ?ProcessPStateTransitionRequest@DXGADAPTER@@QEAAXXZ
 * Callers:
 *     ?DxgkpProcessPowerPStateWork@@YAXPEAX@Z
 * Callees:
 *     ?DdiSetPowerPState@DXGADAPTER@@QEAAJKK@Z
 *     McTemplateK0pqtq_EtwWriteTransfer
 */

void __fastcall DXGADAPTER::ProcessPStateTransitionRequest(DXGADAPTER *this, __int64 a2, __int64 a3)
{
  unsigned int v3; // edi
  __int64 v5; // rcx
  unsigned __int32 v6; // esi
  __int64 v7; // rdx
  __int64 v8; // rbp
  __int64 v9; // [rsp+20h] [rbp-28h]
  __int64 v10; // [rsp+28h] [rbp-20h]
  __int64 v11; // [rsp+30h] [rbp-18h]

  v3 = 0;
  _InterlockedExchange((volatile __int32 *)this + 1171, 0);
  if ( *((_DWORD *)this + 1120) )
  {
    do
    {
      v5 = 248LL * v3;
      v6 = _InterlockedExchange((volatile __int32 *)(*((_QWORD *)this + 559) + v5 + 244), -1);
      if ( v6 != -1 )
      {
        v7 = *((_QWORD *)this + 559);
        v8 = *(unsigned int *)(v7 + v5 + 144);
        if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x20000) != 0 )
        {
          LODWORD(v11) = v6;
          LODWORD(v10) = *(_DWORD *)(v7 + v5 + 192);
          LODWORD(v9) = *(_DWORD *)(v7 + v5 + 144);
          McTemplateK0pqtq_EtwWriteTransfer(v5, &Dxgk_SetPowerPState, a3, this, v9, v10, v11);
        }
        if ( (int)DXGADAPTER::DdiSetPowerPState(this, v8, v6) < 0 )
        {
          WdLogSingleEntry2(3LL, v8, v6);
          WdLogGlobalForLineNumber = 3016;
        }
      }
      ++v3;
    }
    while ( v3 < *((_DWORD *)this + 1120) );
  }
}
