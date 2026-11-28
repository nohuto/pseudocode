/*
 * XREFs of FlpInitializeFlsIndicationContext @ 0x140129890
 * Callers:
 *     FlpFlsInterceptReceivePackets @ 0x14012974C (FlpFlsInterceptReceivePackets.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall FlpInitializeFlsIndicationContext(
        __int64 a1,
        _QWORD *a2,
        __int16 a3,
        char a4,
        char a5,
        char a6,
        int a7,
        __int64 a8)
{
  __int64 v8; // rax
  char v10; // r8
  char v11; // cl
  __int64 result; // rax

  v8 = *(_QWORD *)(a1 + 72);
  *(_DWORD *)a8 = 1767066694;
  *(_QWORD *)(a8 + 8) = a1;
  *(_BYTE *)(a8 + 16) = a5 & 1;
  if ( !a4 || (v10 = 32, *(_DWORD *)(v8 + 944)) )
    v10 = 0;
  *(_DWORD *)(a8 + 20) = a7;
  *(_BYTE *)(a8 + 16) = v10 | a5 & 1 | (a3 != -31011 ? 0 : 0x10) | (a3 != 2054 ? 0 : 8) | (2 * (a6 & 1 | (2 * (a4 & 1))));
  *(_OWORD *)(a8 + 400) = 0LL;
  *(_QWORD *)(a8 + 416) = 0LL;
  *(_DWORD *)(a8 + 424) = 0;
  *(_OWORD *)(a8 + 360) = 0LL;
  *(_OWORD *)(a8 + 376) = 0LL;
  *(_QWORD *)(a8 + 392) = 0LL;
  *(_QWORD *)(a8 + 368) = 0LL;
  *(_QWORD *)(a8 + 376) = a8 + 368;
  if ( *a2 )
  {
    *(_QWORD *)(a8 + 368) = *a2;
    *(_QWORD *)(a8 + 376) = a2[1];
    *a2 = 0LL;
    a2[1] = a2;
  }
  v11 = *(_BYTE *)(a8 + 392) ^ (a4 ^ *(_BYTE *)(a8 + 392)) & 1;
  *(_DWORD *)(a8 + 24) = 0x80000;
  result = a8 + 40;
  *(_BYTE *)(a8 + 392) = v11;
  *(_QWORD *)(a8 + 32) = a8 + 40;
  return result;
}
