/*
 * XREFs of FlpChecksumCsoNbl
 * Callers:
 *     FlpPrepareSendNblsForFlush
 * Callees:
 *     __chkstk_0
 *     __security_check_cookie
 *     BLFlushBatchOpContextEx
 *     memset
 *     SegLibDeferredChecksumPacket
 */

__int64 __fastcall FlpChecksumCsoNbl(__int64 a1, __int16 a2, unsigned __int8 a3, unsigned __int16 a4)
{
  __int64 v8; // rbx
  __int64 v9; // rax
  unsigned int v10; // esi
  unsigned __int64 v11; // rax
  void *v12; // rsp
  bool v13; // cf
  _NET_BUFFER *i; // rbx
  __int64 result; // rax
  _QWORD v16[12]; // [rsp+30h] [rbp+0h] BYREF

  memset(v16, 0, sizeof(v16));
  v8 = qword_140228018;
  v9 = qword_140228018;
  if ( a2 == 2 )
  {
    v9 = qword_140228338;
  }
  v10 = 4;
  if ( v9 && *(_BYTE *)(v9 + 48) )
  {
    v10 = *(_DWORD *)(v9 + 16);
  }
  if ( a2 == 2 )
  {
    v8 = qword_140228338;
  }
  v11 = 24LL * v10 + 15;
  if ( v11 <= 24 * (unsigned __int64)v10 )
  {
    v11 = 0xFFFFFFFFFFFFFF0LL;
  }
  v12 = alloca(v11 & 0xFFFFFFFFFFFFFFF0uLL);
  LODWORD(v16[0]) = -267522035;
  HIDWORD(v16[1]) = KeGetCurrentProcessorNumberEx(0LL);
  BYTE4(v16[0]) = 0;
  v16[3] = 0LL;
  v13 = *(_QWORD *)(v8 + 32) != 0LL;
  v16[2] = 1LL;
  memset(&v16[6], 0, 20);
  HIDWORD(v16[5]) = 0;
  LOBYTE(v16[5]) = 0;
  LODWORD(v16[1]) = v13 ? 4 : 0;
  v16[4] = &v16[7];
  if ( v16 )
  {
    HIDWORD(v16[8]) = v10;
    v16[9] = v16;
  }
  else
  {
    HIDWORD(v16[8]) = 0;
    v16[9] = 0LL;
  }
  v16[10] = v8;
  for ( i = *(_NET_BUFFER **)(a1 + 8); i; i = (_NET_BUFFER *)i->Link.Alignment )
  {
    result = SegLibDeferredChecksumPacket(
               (__int64)v16,
               i,
               *(_QWORD *)(a1 + 144),
               a3,
               a4,
               (*(_DWORD *)(a1 + 144) & 2) != 0);
    if ( (int)result < 0 )
    {
      return result;
    }
  }
  *(_QWORD *)(a1 + 144) = 0LL;
  BLFlushBatchOpContextEx((__int64)v16, 0LL, 1);
  return 0LL;
}
