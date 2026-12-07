/*
 * XREFs of ?GetPresentStatisticsDWM@CLegacyRemotingSwapChain@@UEAAJPEAUDXGI_FRAME_STATISTICS_DWM@@@Z
 * Callers:
 *     ?GetPresentStatistics@CLegacyRemotingSwapChain@@UEAAJPEAUDXGI_FRAME_STATISTICS@@@Z
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CLegacyRemotingSwapChain::GetPresentStatisticsDWM(
        CLegacyRemotingSwapChain *this,
        struct DXGI_FRAME_STATISTICS_DWM *a2)
{
  __int64 v3; // rcx
  signed __int32 v5; // eax
  unsigned __int32 v6; // ebx
  int v7; // r10d
  int v8; // r9d
  __int64 v9; // rcx
  __int64 v10; // r8
  __int128 v11; // rax
  __int128 v13; // [rsp+30h] [rbp-28h] BYREF
  __int64 v14; // [rsp+40h] [rbp-18h]

  v3 = *((_QWORD *)this + 12);
  v13 = 0LL;
  v14 = 0LL;
  v5 = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v3 + 40LL))(v3, &v13);
  v6 = v5;
  if ( v5 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v5, 0x6Du, 0LL);
  }
  else
  {
    v7 = DWORD1(v13);
    v8 = DWORD2(v13);
    *(_DWORD *)a2 = v13;
    v9 = v14;
    *((_QWORD *)a2 + 1) = v14;
    *((_QWORD *)a2 + 3) = v9;
    *((_DWORD *)a2 + 1) = v7;
    *((_DWORD *)a2 + 4) = v8;
    v10 = *((unsigned int *)this + 26);
    v11 = g_qpcFrequency.QuadPart * *((unsigned int *)this + 27);
    *((_DWORD *)a2 + 8) = 0;
    *((_DWORD *)a2 + 9) = v8;
    *((_QWORD *)a2 + 8) = v11 / v10;
    *((_DWORD *)a2 + 18) = 1;
    *((_QWORD *)a2 + 5) = v9;
    *((_DWORD *)a2 + 12) = v7;
    *((_QWORD *)a2 + 7) = v9;
    *((_QWORD *)a2 + 8) = g_qpcFrequency.QuadPart * *((unsigned int *)this + 27) / *((unsigned int *)this + 26);
  }
  return v6;
}
