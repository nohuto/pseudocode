/*
 * XREFs of FlpCoalesceMulticastSet
 * Callers:
 *     FlpMulticastListSet
 * Callees:
 *     FlpAllocateMemory
 *     McTemplateK0z_EtwWriteTransfer
 *     memmove
 */

char *__fastcall FlpCoalesceMulticastSet(__int64 a1, unsigned __int16 a2)
{
  unsigned __int16 v3; // r15
  int v4; // r13d
  char *Memory; // rbp
  __int64 v6; // r8
  int v7; // r14d
  int v8; // r12d
  unsigned int v9; // edi
  _QWORD *v10; // rbx
  _QWORD *v11; // rsi

  v3 = a2;
  v4 = a2;
  Memory = (char *)FlpAllocateMemory(*(_DWORD *)(a1 + 328) * (unsigned int)a2);
  if ( Memory )
  {
    v7 = *(_DWORD *)(a1 + 328);
    v8 = 0;
    v9 = 0;
    v10 = (_QWORD *)(a1 + 336);
    do
    {
      if ( !v7 )
      {
        break;
      }
      v11 = (_QWORD *)*v10;
      if ( (_QWORD *)*v10 != v10 )
      {
        do
        {
          memmove(&Memory[v8], v11 + 3, v3);
          v11 = (_QWORD *)*v11;
          v8 += v4;
          --v7;
        }
        while ( v11 != v10 );
        v3 = a2;
      }
      ++v9;
      v10 += 2;
    }
    while ( v9 < 0x1D );
    return Memory;
  }
  else
  {
    if ( unk_1402339C3 < 0 )
    {
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v6,
        L"multicast set (FLNG)");
    }
    return 0LL;
  }
}
