/*
 * XREFs of IoStartIoRateControl
 * Callers:
 *     PspIoRateEntryActivate
 * Callees:
 *     __security_check_cookie
 *     IopIoRateStartRateControl
 */

__int64 __fastcall IoStartIoRateControl(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  unsigned int v4; // r10d
  __int64 v7; // rdx
  __int64 v8; // r8
  _QWORD v11[16]; // [rsp+40h] [rbp-51h] BYREF

  v4 = *(_DWORD *)(a1 + 36);
  v11[0] = *(_QWORD *)a1;
  v11[3] = *(_QWORD *)(a1 + 16);
  v11[6] = *(_QWORD *)(a1 + 48);
  v11[9] = *(_QWORD *)(a1 + 96);
  v11[12] = *(_QWORD *)(a1 + 120);
  v11[1] = *(_QWORD *)(a1 + 8);
  v11[4] = *(_QWORD *)(a1 + 56);
  v11[7] = *(_QWORD *)(a1 + 64);
  v11[10] = *(_QWORD *)(a1 + 104);
  v11[13] = *(_QWORD *)(a1 + 128);
  v11[2] = *(_QWORD *)(a1 + 72);
  v11[5] = *(_QWORD *)(a1 + 80);
  v11[8] = *(_QWORD *)(a1 + 88);
  v11[11] = *(_QWORD *)(a1 + 112);
  v11[14] = *(_QWORD *)(a1 + 136);
  v7 = (v4 >> 1) & 1 | 2;
  if ( (v4 & 4) == 0 )
  {
    v7 = (v4 >> 1) & 1;
  }
  v8 = (unsigned int)v7 | 4;
  if ( (v4 & 8) == 0 )
  {
    v8 = (unsigned int)v7;
  }
  return IopIoRateStartRateControl((__int64)v11, v7, v8, a2, a3, a4);
}
