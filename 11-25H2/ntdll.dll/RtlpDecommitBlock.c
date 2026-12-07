/*
 * XREFs of RtlpDecommitBlock
 * Callers:
 *     RtlpCollectFreeBlocks
 * Callees:
 *     DbgPrint
 *     RtlGetCurrentServiceSessionId
 *     RtlpLogHeapContractEvent
 *     RtlpLogHeapDecommit
 *     RtlpSecMemFreeVirtualMemory
 */

int __fastcall RtlpDecommitBlock(__int64 a1, __int64 a2)
{
  __int64 v4; // rdx
  unsigned __int64 v5; // rax
  char *v6; // rcx
  NTSTATUS v7; // edi
  unsigned __int8 *v8; // rdi
  _BYTE *v9; // rcx
  __int64 v10; // rcx
  _BYTE *v11; // rcx
  unsigned __int8 *v12; // rdi
  _BYTE *v13; // rcx
  _DWORD *v14; // r8
  unsigned __int64 v15; // rdx
  __int64 v17; // [rsp+60h] [rbp+20h] BYREF
  char *v18; // [rsp+68h] [rbp+28h] BYREF

  v4 = *(unsigned __int16 *)(a2 + 8);
  *(_BYTE *)(a2 + 10) &= 0xF8u;
  *(_BYTE *)(a2 + 15) = 0;
  if ( (*(_BYTE *)(a1 + 112) & 0x40) != 0 )
  {
    v14 = (_DWORD *)(a2 + 32);
    v15 = (unsigned __int64)(16 * v4 - 32) >> 2;
    if ( v15 )
    {
      if ( ((unsigned __int8)v14 & 4) != 0 )
      {
        --v15;
        *v14 = -17891602;
        v14 = (_DWORD *)(a2 + 36);
      }
      memset64(v14, 0xFEEEFEEEFEEEFEEEuLL, v15 >> 1);
      if ( (v15 & 1) != 0 )
      {
        v14[v15 - 1] = -17891602;
      }
    }
    *(_BYTE *)(a2 + 10) |= 4u;
  }
  v5 = RtlpHeapKey ^ *(_QWORD *)(a1 + 360);
  if ( !v5 )
  {
    v6 = (char *)((a2 + 4159) & 0xFFFFFFFFFFFFF000uLL);
    v18 = v6;
    if ( v6 == (char *)(a2 + 80) )
    {
      v6 += 4096;
      v18 = v6;
    }
    v5 = (a2 + 16 * (*(unsigned __int16 *)(a2 + 8) - 2LL)) & 0xFFFFFFFFFFFFF000uLL;
    if ( v5 > (unsigned __int64)v6 )
    {
      v17 = v5 - (_QWORD)v6;
      v7 = RtlpSecMemFreeVirtualMemory((__int64)v6, (PVOID *)&v18, (ULONG_PTR *)&v17, 0x4000u);
      if ( v7 < 0 )
      {
        if ( NtCurrentPeb()->Ldr )
        {
          DbgPrint("HEAP[%wZ]: ", &NtCurrentPeb()->Ldr->InLoadOrderModuleList.Flink[5].Blink);
        }
        else
        {
          DbgPrint("HEAP: ");
        }
        LODWORD(v5) = DbgPrint(
                        "RtlpHeapFreeVirtualMemory failed %lx for heap %p (base %p, size %Ix)\n",
                        v7,
                        (const void *)a1,
                        v18,
                        v17);
      }
      else
      {
        v8 = (_BYTE *)(&SharedUserData + 896);
        if ( RtlGetCurrentServiceSessionId() )
        {
          v9 = (char *)NtCurrentPeb()->SharedData + 550;
        }
        else
        {
          v9 = (_BYTE *)(&SharedUserData + 896);
        }
        if ( *v9 && (NtCurrentPeb()->TracingFlags & 1) != 0 )
        {
          RtlpLogHeapDecommit(a1, (__int64)v18, v17, 7);
        }
        v10 = v17 + *(_QWORD *)(a1 + 672);
        ++*(_DWORD *)(a1 + 636);
        ++*(_DWORD *)(a1 + 668);
        ++*(_DWORD *)(a1 + 652);
        *(_QWORD *)(a1 + 672) = v10;
        if ( RtlGetCurrentServiceSessionId() )
        {
          v11 = (char *)NtCurrentPeb()->SharedData + 550;
        }
        else
        {
          v11 = (_BYTE *)(&SharedUserData + 896);
        }
        if ( *v11 && (NtCurrentPeb()->TracingFlags & 1) != 0 )
        {
          if ( RtlGetCurrentServiceSessionId() )
          {
            v8 = (unsigned __int8 *)NtCurrentPeb()->SharedData + 550;
          }
          RtlpLogHeapContractEvent(a1, (__int64)v18, v17, 16LL * *(_QWORD *)(a1 + 192), 0, 0LL, (HANDLE)*v8);
        }
        LODWORD(v5) = RtlGetCurrentServiceSessionId();
        v12 = (_BYTE *)(&SharedUserData + 906);
        if ( (_DWORD)v5 )
        {
          v5 = (unsigned __int64)NtCurrentPeb();
          v13 = (_BYTE *)(*(_QWORD *)(v5 + 144) + 560LL);
        }
        else
        {
          v13 = (_BYTE *)(&SharedUserData + 906);
        }
        if ( *v13 )
        {
          if ( RtlGetCurrentServiceSessionId() )
          {
            v12 = (unsigned __int8 *)NtCurrentPeb()->SharedData + 560;
          }
          LODWORD(v5) = RtlpLogHeapContractEvent(
                          a1,
                          (__int64)v18,
                          v17,
                          16LL * *(_QWORD *)(a1 + 192),
                          0,
                          0LL,
                          (HANDLE)*v12);
        }
        *(_BYTE *)(a2 + 10) &= 0x13u;
        *(_BYTE *)(a2 + 10) |= 8u;
      }
    }
  }
  if ( *(_DWORD *)(a1 + 124) )
  {
    *(_BYTE *)(a2 + 11) = *(_BYTE *)(a2 + 8) ^ *(_BYTE *)(a2 + 9) ^ *(_BYTE *)(a2 + 10);
    LODWORD(v5) = *(_DWORD *)(a1 + 136);
    *(_DWORD *)(a2 + 8) ^= v5;
  }
  return v5;
}
