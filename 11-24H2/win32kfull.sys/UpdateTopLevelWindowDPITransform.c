/*
 * XREFs of UpdateTopLevelWindowDPITransform
 * Callers:
 *     UpdateWindowMonitor
 *     xxxCreateWindowEx
 * Callees:
 *     GetMonitorTransform
 *     memset_0
 *     ResetWindowTransform
 */

void __fastcall UpdateTopLevelWindowDPITransform(const struct tagWND *a1, __int64 a2)
{
  _OWORD *v4; // rax
  __int128 v5; // xmm1
  __int128 v6; // xmm0
  __int128 v7; // xmm1
  _OWORD v8[4]; // [rsp+20h] [rbp-48h] BYREF

  if ( (*(_DWORD *)(*((_QWORD *)a1 + 5) + 288LL) & 0xF) != 2
    && (memset_0(v8, 0, sizeof(v8)), (unsigned int)GetMonitorTransform(a2, a1, (__int64)v8))
    && ((v4 = (_OWORD *)*((_QWORD *)a1 + 27)) != 0LL
     || (v4 = (_OWORD *)Win32AllocPoolWithQuotaZInit(64LL, 2020438869LL), (*((_QWORD *)a1 + 27) = v4) != 0LL)) )
  {
    v5 = v8[1];
    *v4 = v8[0];
    v6 = v8[2];
    v4[1] = v5;
    v7 = v8[3];
    v4[2] = v6;
    v4[3] = v7;
  }
  else
  {
    ResetWindowTransform((__int64)a1);
  }
}
