/*
 * XREFs of TcpUpdateSegmentationOffloadForTcb @ 0x1400796F0
 * Callers:
 *     TcpUpdatePathInfoTcb @ 0x1400AAB44 (TcpUpdatePathInfoTcb.c)
 * Callees:
 *     OlmQuerySegmentationOffloadSupport @ 0x140079758 (OlmQuerySegmentationOffloadSupport.c)
 */

__int64 __fastcall TcpUpdateSegmentationOffloadForTcb(__int64 a1)
{
  __int64 result; // rax
  unsigned int v3; // edx
  int v4; // [rsp+30h] [rbp-18h] BYREF
  int v5; // [rsp+34h] [rbp-14h] BYREF
  char v6; // [rsp+58h] [rbp+10h] BYREF
  char v7; // [rsp+60h] [rbp+18h] BYREF
  int v8; // [rsp+68h] [rbp+20h] BYREF

  v5 = 0;
  v4 = 0;
  v8 = 0;
  v7 = 0;
  v6 = 0;
  result = OlmQuerySegmentationOffloadSupport(
             a1,
             (unsigned int)&v5,
             (unsigned int)&v4,
             (unsigned int)&v8,
             (__int64)&v7,
             (__int64)&v6);
  v3 = *(_DWORD *)(a1 + 808) | 2;
  if ( (int)result < 0 )
    v3 = *(_DWORD *)(a1 + 808) & 0xFFFFFFFD;
  *(_DWORD *)(a1 + 808) = v3;
  return result;
}
