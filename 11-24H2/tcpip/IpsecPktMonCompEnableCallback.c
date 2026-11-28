/*
 * XREFs of IpsecPktMonCompEnableCallback @ 0x14012F810
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall IpsecPktMonCompEnableCallback(__int64 a1)
{
  __int64 v1; // r8
  unsigned int v2; // edx
  __int64 result; // rax

  if ( (_QWORD)xmmword_14022E470 )
  {
    v1 = *(_QWORD *)(a1 + 8);
    v2 = *(unsigned __int8 *)(a1 + 16) ^ (*(_DWORD *)(v1 + 56) ^ *(unsigned __int8 *)(a1 + 16)) & 0xFFFFFFFE;
    *(_DWORD *)(v1 + 56) = v2;
    result = 2 * (unsigned int)*(unsigned __int8 *)(a1 + 17);
    *(_DWORD *)(v1 + 56) = result ^ (result ^ v2) & 0xFFFFFFFD;
  }
  return result;
}
