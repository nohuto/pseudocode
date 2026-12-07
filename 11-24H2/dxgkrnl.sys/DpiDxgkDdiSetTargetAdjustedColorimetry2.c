/*
 * XREFs of DpiDxgkDdiSetTargetAdjustedColorimetry2
 * Callers:
 *     DpiSetTargetAdjustedColorimetry2
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     McTemplateK0pqq_EtwWriteTransfer
 */

__int64 __fastcall DpiDxgkDdiSetTargetAdjustedColorimetry2(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5)
{
  __int64 v6; // rdi
  __int128 v9; // xmm1
  int v10; // eax
  __int64 (__fastcall *v11)(__int64, _BYTE *); // rax
  int v12; // eax
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // rbx
  __int64 v17; // rax
  __int64 v19; // [rsp+20h] [rbp-60h]
  __int64 v20; // [rsp+28h] [rbp-58h]
  _BYTE v21[56]; // [rsp+30h] [rbp-50h] BYREF
  int v22; // [rsp+68h] [rbp-18h]

  v6 = (unsigned int)a3;
  if ( *(_QWORD *)(a1 + 1312) )
  {
    if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
    {
      McTemplateK0pqq_EtwWriteTransfer(a1, &EventEnterDdiSetTargetAdjustedColorimetry, a3, a2, a3, 0);
    }
    v9 = *(_OWORD *)(a4 + 16);
    v10 = *(_DWORD *)(a4 + 48);
    memset(v21, 0, sizeof(v21));
    *(_DWORD *)&v21[52] = v10;
    v22 = a5;
    v11 = *(__int64 (__fastcall **)(__int64, _BYTE *))(a1 + 1312);
    *(_DWORD *)v21 = v6;
    *(_OWORD *)&v21[4] = *(_OWORD *)a4;
    *(_OWORD *)&v21[36] = *(_OWORD *)(a4 + 32);
    *(_OWORD *)&v21[20] = v9;
    v12 = v11(a2, v21);
    v16 = v12;
    if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
    {
      LODWORD(v20) = v12;
      LODWORD(v19) = v6;
      McTemplateK0pqq_EtwWriteTransfer(v14, &EventExitDdiSetTargetAdjustedColorimetry, v15, a2, v19, v20);
    }
    v17 = WdLogNewEntry5_WdTrace(v14, v13);
    *(_QWORD *)(v17 + 24) = a1;
    *(_QWORD *)(v17 + 32) = v6;
    *(_QWORD *)(v17 + 40) = v16;
    *(_OWORD *)(v17 + 48) = 0LL;
    WdLogGlobalForLineNumber = 961;
  }
  else
  {
    LODWORD(v16) = -1073741637;
  }
  return (unsigned int)v16;
}
