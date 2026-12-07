/*
 * XREFs of ?_CalculateN@@YANIIKPEAVIUASession@@@Z
 * Callers:
 *     ?_Calculate_r0@CUACount@@IEAAMXZ
 *     ?_CheckUpdateNMax@CUADBLog@@IEAAJPEBGPEAVCUACount@@@Z
 * Callees:
 *     ?GetTotalLaunches@CUASession@@UEAAIXZ
 *     ?GetTotalSwitches@CUASession@@UEAAIXZ
 *     ?GetTotalUserTime@CUASession@@UEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

double __fastcall _CalculateN(int a1, int a2, int a3, struct IUASession *a4)
{
  __int64 (__fastcall *v8)(CUASession *); // rax
  int TotalUserTime; // eax
  int v10; // edi
  __int64 (__fastcall *v11)(CUASession *); // rax
  int TotalSwitches; // eax
  float v13; // xmm6_4
  float v14; // xmm7_4
  __int64 (__fastcall *v15)(CUASession *); // rax
  int TotalLaunches; // eax
  float v17; // xmm6_4

  v8 = *(__int64 (__fastcall **)(CUASession *))(*(_QWORD *)a4 + 56LL);
  if ( v8 == CUASession::GetTotalUserTime )
  {
    TotalUserTime = CUASession::GetTotalUserTime(a4);
  }
  else
  {
    TotalUserTime = v8(a4);
  }
  v10 = 1;
  if ( TotalUserTime )
  {
    v10 = (*(__int64 (__fastcall **)(struct IUASession *))(*(_QWORD *)a4 + 56LL))(a4);
  }
  v11 = *(__int64 (__fastcall **)(CUASession *))(*(_QWORD *)a4 + 40LL);
  if ( v11 == CUASession::GetTotalSwitches )
  {
    TotalSwitches = CUASession::GetTotalSwitches(a4);
  }
  else
  {
    TotalSwitches = v11(a4);
  }
  v13 = (float)v10;
  if ( TotalSwitches )
  {
    v14 = v13 / (float)(*(int (__fastcall **)(struct IUASession *))(*(_QWORD *)a4 + 40LL))(a4);
  }
  else
  {
    v14 = 0.0;
  }
  v15 = *(__int64 (__fastcall **)(CUASession *))(*(_QWORD *)a4 + 24LL);
  if ( v15 == CUASession::GetTotalLaunches )
  {
    TotalLaunches = CUASession::GetTotalLaunches(a4);
  }
  else
  {
    TotalLaunches = v15(a4);
  }
  if ( TotalLaunches )
  {
    v17 = v13 / (float)(*(int (__fastcall **)(struct IUASession *))(*(_QWORD *)a4 + 24LL))(a4);
  }
  else
  {
    v17 = 0.0;
  }
  return (float)((float)((float)((float)a1 * v17) + (float)a3) + (float)((float)a2 * v14));
}
