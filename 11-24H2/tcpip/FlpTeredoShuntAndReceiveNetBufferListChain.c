/*
 * XREFs of FlpTeredoShuntAndReceiveNetBufferListChain @ 0x14003AB40
 * Callers:
 *     FlReceiveNetBufferListChainCalloutRoutine @ 0x140039EC0 (FlReceiveNetBufferListChainCalloutRoutine.c)
 * Callees:
 *     FlpLogPacketDiscardWithType @ 0x14003B370 (FlpLogPacketDiscardWithType.c)
 *     FlpDereferenceInterface @ 0x1400FF174 (FlpDereferenceInterface.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 */

void __fastcall FlpTeredoShuntAndReceiveNetBufferListChain(__int64 a1, __int64 **a2, int a3)
{
  int v3; // ebx
  __int64 *v7; // r14
  char v8; // r15
  _BYTE *DataBuffer; // rax
  __int64 *v10; // rax
  __int64 **v11; // rax
  __int64 *v12; // rax
  __int64 v13; // rbx
  __int64 v14; // rdx
  __int64 v15; // [rsp+40h] [rbp-C8h] BYREF
  __int64 *v16; // [rsp+48h] [rbp-C0h] BYREF
  __int64 *v17; // [rsp+50h] [rbp-B8h] BYREF
  __int64 *v18; // [rsp+58h] [rbp-B0h] BYREF
  char Storage[96]; // [rsp+60h] [rbp-A8h] BYREF

  v3 = 0;
  if ( Fl6tTeredoShuntReadWrite && !*(_DWORD *)(a1 + 312) )
  {
    v7 = *a2;
    v16 = &v15;
    v18 = (__int64 *)&v17;
    v15 = 0LL;
    v17 = 0LL;
    if ( v7 )
    {
      do
      {
        v8 = 0;
        DataBuffer = NdisGetDataBuffer((PNET_BUFFER)v7[1], 0x52u, Storage, 2u, 0);
        if ( DataBuffer
          && DataBuffer[14] == 69
          && DataBuffer[23] == 17
          && *((_WORD *)DataBuffer + 18) == 0xD80D
          && (DataBuffer[42] & 0xF0) == 0x60
          && (unsigned __int8)(DataBuffer[48] - 58) > 1u )
        {
          v10 = v16;
          v8 = 1;
          ++v3;
        }
        else
        {
          v10 = v18;
        }
        *v10 = (__int64)v7;
        v11 = &v18;
        if ( v8 )
          v11 = &v16;
        *v11 = v7;
        v12 = v7;
        v7 = (__int64 *)*v7;
        *v12 = 0LL;
      }
      while ( v7 );
      if ( v3 )
      {
        if ( FlTeredoInterface )
        {
          _InterlockedIncrement((volatile signed __int32 *)(FlTeredoInterface + 48));
          v13 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD, int, int))(*(_QWORD *)(FlTeredoInterface + 32)
                                                                                       + 432LL))(
                  a1,
                  FlTeredoInterface,
                  v15,
                  0LL,
                  v3,
                  a3);
          FlpDereferenceInterface(FlTeredoInterface);
          *v18 = v13;
        }
        else
        {
          FlpLogPacketDiscardWithType(0, v15, 1, v3, 8, 0, MEMORY[0xCC], -536854519);
          LOBYTE(v14) = KeGetCurrentIrql() >= 2u;
          NetioDereferenceNetBufferListChain(v15, v14);
        }
      }
    }
    *a2 = v17;
  }
}
