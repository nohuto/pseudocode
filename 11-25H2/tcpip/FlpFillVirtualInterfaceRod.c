/*
 * XREFs of FlpFillVirtualInterfaceRod @ 0x14019ED00
 * Callers:
 *     FlEnumerateAllVirtualInterfaces @ 0x14019C370 (FlEnumerateAllVirtualInterfaces.c)
 *     FlGetAllVirtualInterfaceParameters @ 0x14019C710 (FlGetAllVirtualInterfaceParameters.c)
 * Callees:
 *     NetioGetNextActiveProcessor @ 0x1400EE3E0 (NetioGetNextActiveProcessor.c)
 */

bool __fastcall FlpFillVirtualInterfaceRod(__int64 a1, __int64 a2, __int64 a3)
{
  int v5; // eax
  _QWORD *v6; // rdx
  __int64 v7; // r9
  __int64 v8; // rcx
  bool result; // al
  int v10; // [rsp+38h] [rbp+10h] BYREF

  v10 = -1;
  if ( a2 )
    v5 = *(_DWORD *)(a2 + 80);
  else
    v5 = *(_DWORD *)(a3 + 96);
  *(_DWORD *)a1 = v5;
  while ( 1 )
  {
    result = NetioGetNextActiveProcessor(&v10);
    if ( !result )
      break;
    v6 = (_QWORD *)(a1 + 16);
    v7 = 10LL;
    v8 = *(_QWORD *)(a3 + 272) + ((__int64)v10 << 7);
    *(_DWORD *)(a1 + 4) += *(_DWORD *)v8;
    *(_DWORD *)(a1 + 8) += *(_DWORD *)(v8 + 4);
    do
    {
      *v6 += *(_QWORD *)((char *)v6 + v8 - a1 - 8);
      ++v6;
      --v7;
    }
    while ( v7 );
    *(_QWORD *)(a1 + 104) += *(_QWORD *)(v8 + 88);
    *(_QWORD *)(a1 + 96) += *(_QWORD *)(v8 + 96);
    *(_QWORD *)(a1 + 112) += *(_QWORD *)(v8 + 104);
    *(_QWORD *)(a1 + 120) += *(_QWORD *)(v8 + 112);
    *(_QWORD *)(a1 + 128) += *(_QWORD *)(v8 + 120);
  }
  return result;
}
