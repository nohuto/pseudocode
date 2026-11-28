/*
 * XREFs of UdpInitializeConfig @ 0x140156974
 * Callers:
 *     UdpInitializeAf @ 0x140158980 (UdpInitializeAf.c)
 * Callees:
 *     UdpUpdateGlobalParameters @ 0x140156BB4 (UdpUpdateGlobalParameters.c)
 *     UdpOffloadSetUro @ 0x1401570C8 (UdpOffloadSetUro.c)
 */

__int64 __fastcall UdpInitializeConfig(__int64 a1)
{
  ULONG MaximumProcessorCount; // eax
  __int64 Pool2; // rax
  __int64 v4; // rdx
  unsigned __int16 v6; // ax
  __int16 v7; // [rsp+70h] [rbp+8h] BYREF
  unsigned __int16 v8; // [rsp+78h] [rbp+10h] BYREF

  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  Pool2 = ExAllocatePool2(64LL, (unsigned __int64)MaximumProcessorCount << 7, 1315988565LL);
  *(_QWORD *)(a1 + 128) = Pool2;
  if ( !Pool2 )
    return 3221225495LL;
  v6 = *(_WORD *)(a1 + 24);
  LOBYTE(v4) = 1;
  *(_WORD *)(a1 + 136) = 0;
  v8 = v6;
  UdpOffloadSetUro(v6, v4);
  v7 = -1;
  if ( (int)NsiGetAllParameters(0LL, qword_140232688, 0LL, &v8, 2, &v7, 2, 0LL, 0, 0LL, 0) >= 0 )
    UdpUpdateGlobalParameters(a1, &v7);
  return 0LL;
}
