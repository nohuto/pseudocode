/*
 * XREFs of MiZeroInParallelWorker
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     KeSignalGate
 *     memset_0
 *     MiAssignDefaultChannel
 *     MiCreateUltraThreadContext
 *     MiDeleteUltraThreadContext
 *     MiRevertProcessorMove
 *     MiZeroChainWorker
 *     MiZeroMoveToProcessor
 */

void __fastcall MiZeroInParallelWorker(__int64 a1)
{
  __int64 v2; // rdi
  unsigned int v3; // r9d
  __int64 v4; // r15
  unsigned __int8 v5; // al
  char v6; // r9
  __int64 v7; // r10
  unsigned __int64 v8; // rsi
  unsigned int v9; // r14d
  __int64 v10; // rcx
  bool v11; // zf
  __int64 v12; // [rsp+28h] [rbp-89h] BYREF
  int v13; // [rsp+30h] [rbp-81h]
  int v14; // [rsp+34h] [rbp-7Dh]
  __int128 v15; // [rsp+38h] [rbp-79h] BYREF
  __int128 v16; // [rsp+48h] [rbp-69h]
  _BYTE v17[128]; // [rsp+58h] [rbp-59h] BYREF

  v14 = 0;
  v15 = 0LL;
  v16 = 0LL;
  memset_0(v17, 0, sizeof(v17));
  v2 = *(_QWORD *)(a1 + 32);
  v3 = *(_DWORD *)(v2 + 88);
  v4 = *(unsigned int *)(v2 + 40);
  if ( v3 == -1 )
  {
    v3 = *(_DWORD *)(*((_QWORD *)&KiProcessorBlock + KeGetCurrentThread()->IdealProcessor) + 34644LL);
  }
  v5 = MiAssignDefaultChannel(v3);
  v13 = ((2 * (v6 & 0x3F | 0x380)) | v5 & 1) << 8;
  v12 = v7 + 34640;
  v8 = (unsigned __int64)v17 & -(__int64)((unsigned int)MiCreateUltraThreadContext(
                                                          (__int64)v17,
                                                          (__int64)&v12,
                                                          15,
                                                          (*(_DWORD *)(v2 + 16) >> 1) & 4) != 0);
  MiZeroMoveToProcessor(a1, (__int64)&v15);
  v9 = 0;
  while ( v9 < (unsigned int)v4 )
  {
    if ( *(_QWORD *)(a1 + 112) != a1 + 112
      && !*(_DWORD *)(a1 + 96)
      && !_InterlockedCompareExchange((volatile signed __int32 *)(a1 + 96), 1, 0) )
    {
      MiZeroChainWorker(v2, a1, (__int64 *)v16, v8);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v2 + 108), 0xFFFFFFFF) == 1 )
      {
        KeSignalGate((volatile signed __int32 *)(v2 + 120));
        break;
      }
    }
    v10 = a1 + 128;
    ++v9;
    v11 = a1 == v2 + (v4 << 7) + 40;
    a1 = v2 + 168;
    if ( !v11 )
    {
      a1 = v10;
    }
  }
  MiRevertProcessorMove((__int64)&v15);
  if ( v8 )
  {
    MiDeleteUltraThreadContext(v8);
  }
}
