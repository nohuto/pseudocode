/*
 * XREFs of ?_CalculateN@@YANIIKPEAVIUASession@@@Z @ 0x18004B3C4
 * Callers:
 *     ?_Calculate_r0@CUACount@@IEAAMXZ @ 0x18004AAE0 (-_Calculate_r0@CUACount@@IEAAMXZ.c)
 *     ?_CheckUpdateNMax@CUADBLog@@IEAAJPEBGPEAVCUACount@@@Z @ 0x18004AD58 (-_CheckUpdateNMax@CUADBLog@@IEAAJPEBGPEAVCUACount@@@Z.c)
 * Callees:
 *     ?GetTotalLaunches@CUASession@@UEAAIXZ @ 0x18004B540 (-GetTotalLaunches@CUASession@@UEAAIXZ.c)
 *     ?GetTotalUserTime@CUASession@@UEAAKXZ @ 0x18004B550 (-GetTotalUserTime@CUASession@@UEAAKXZ.c)
 *     ?GetTotalSwitches@CUASession@@UEAAIXZ @ 0x18004B560 (-GetTotalSwitches@CUASession@@UEAAIXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

double __fastcall _CalculateN(int a1, int a2, int a3, struct IUASession *a4)
{
  unsigned int (__fastcall *v8)(CUASession *__hidden); // rax
  unsigned int TotalUserTime; // eax
  int v10; // edi
  unsigned int (__fastcall *v11)(CUASession *__hidden); // rax
  unsigned int TotalSwitches; // eax
  float v13; // xmm6_4
  float v14; // xmm7_4
  unsigned int (__fastcall *v15)(CUASession *__hidden); // rax
  unsigned int TotalLaunches; // eax
  float v17; // xmm6_4

  v8 = *(unsigned int (__fastcall **)(CUASession *__hidden))(*(_QWORD *)a4 + 56LL);
  if ( v8 == CUASession::GetTotalUserTime )
    TotalUserTime = CUASession::GetTotalUserTime(a4);
  else
    TotalUserTime = v8(a4);
  v10 = 1;
  if ( TotalUserTime )
    v10 = (*(__int64 (__fastcall **)(struct IUASession *))(*(_QWORD *)a4 + 56LL))(a4);
  v11 = *(unsigned int (__fastcall **)(CUASession *__hidden))(*(_QWORD *)a4 + 40LL);
  if ( v11 == CUASession::GetTotalSwitches )
    TotalSwitches = CUASession::GetTotalSwitches(a4);
  else
    TotalSwitches = v11(a4);
  v13 = (float)v10;
  if ( TotalSwitches )
    v14 = v13 / (float)(*(int (__fastcall **)(struct IUASession *))(*(_QWORD *)a4 + 40LL))(a4);
  else
    v14 = 0.0;
  v15 = *(unsigned int (__fastcall **)(CUASession *__hidden))(*(_QWORD *)a4 + 24LL);
  if ( v15 == CUASession::GetTotalLaunches )
    TotalLaunches = CUASession::GetTotalLaunches(a4);
  else
    TotalLaunches = v15(a4);
  if ( TotalLaunches )
    v17 = v13 / (float)(*(int (__fastcall **)(struct IUASession *))(*(_QWORD *)a4 + 24LL))(a4);
  else
    v17 = 0.0;
  return (float)((float)((float)((float)a1 * v17) + (float)a3) + (float)((float)a2 * v14));
}
