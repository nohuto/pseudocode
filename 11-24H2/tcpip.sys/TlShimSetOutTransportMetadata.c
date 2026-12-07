/*
 * XREFs of TlShimSetOutTransportMetadata
 * Callers:
 *     WfpTlShimInspectSendTcpDatagram
 * Callees:
 *     Ipv6AddressScope
 *     WfpAleInsertEndpoint
 */

_OWORD *__fastcall TlShimSetOutTransportMetadata(
        __int16 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        char a5,
        __int64 *a6,
        __int64 a7)
{
  bool v7; // zf
  __int64 v8; // rdi
  int v12; // eax
  signed __int64 inserted; // rax
  __int64 v14; // rcx
  signed __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // rbx
  unsigned int v18; // ebx
  int *v19; // r15
  int v20; // ecx
  int v21; // edx
  __int64 *v22; // rax
  _QWORD *v23; // rax
  PVOID v24; // rdx
  _OWORD *result; // rax
  _OWORD *v26; // r8
  SCOPE_LEVEL v27; // edx
  unsigned int v28; // eax
  unsigned int v29; // ecx
  __int64 v30; // [rsp+58h] [rbp+10h] BYREF

  v7 = *(_DWORD *)(a2 + 680) == 1;
  v8 = a7;
  v30 = 0LL;
  if ( v7 )
  {
    *(_DWORD *)(a7 + 4) |= 0x80000u;
  }
  v12 = *(_DWORD *)v8 | 0x400;
  *(_DWORD *)(v8 + 44) = a4;
  if ( a5 )
  {
    *(_DWORD *)(v8 + 4) |= 8u;
  }
  *(_DWORD *)v8 = v12 | 0x880;
  *(_DWORD *)(v8 + 80) = ***(_DWORD ***)(*(_QWORD *)a3 + 8LL);
  inserted = WfpAleInsertEndpoint(a2);
  if ( inserted )
  {
    *(_DWORD *)v8 |= 0x8000u;
    *(_QWORD *)(v8 + 112) = inserted;
    v14 = *(_QWORD *)(a2 + 544);
    if ( v14 )
    {
      v15 = WfpAleInsertEndpoint(v14);
      if ( v15 )
      {
        *(_DWORD *)v8 |= 0x4000000u;
        *(_QWORD *)(v8 + 192) = v15;
      }
    }
  }
  if ( !KfdAleAcquireFlowHandleForFlow(a2, 0LL, (__int64)&v30) )
  {
    v16 = v30;
    *(_DWORD *)v8 |= 2u;
    *(_QWORD *)(v8 + 32) = v16;
    KfdAleReleaseFlowHandleForFlow(a2);
  }
  v17 = *(_QWORD *)(a3 + 56);
  if ( !v17 )
  {
    v18 = *(_DWORD *)(a3 + 64);
    goto LABEL_23;
  }
  v18 = *(_DWORD *)(v17 + 8);
  if ( !v18 )
  {
    goto LABEL_23;
  }
  v19 = *(int **)(a3 + 8);
  if ( a1 != 23 )
  {
    v20 = *v19;
    if ( *v19 != -1 )
    {
      if ( (v20 & 0xF0) == 0xE0 )
      {
        if ( (v20 & 0xFFFFFF) != 0xE0 )
        {
          if ( (_WORD)v20 == 0xFFEF )
          {
            v21 = 4;
          }
          else
          {
            v21 = 14;
            if ( (_BYTE)v20 == 0xEF )
            {
              v21 = 5;
            }
          }
          goto LABEL_19;
        }
      }
      else if ( (_BYTE)v20 != 127 && (_WORD)v20 != 0xFEA9 )
      {
        v21 = 14;
        goto LABEL_19;
      }
    }
    v21 = 2;
LABEL_19:
    if ( v21 == 14 || (_BYTE)v20 == 127 )
    {
      v18 = 0;
    }
    if ( v18 >> 28 == v21 )
    {
      v18 &= 0xFFFFFFFu;
    }
    goto LABEL_23;
  }
  v27 = Ipv6AddressScope(*(const UCHAR **)(a3 + 8));
  if ( !*(_WORD *)v19
    && !*((_WORD *)v19 + 1)
    && !*((_WORD *)v19 + 2)
    && !*((_WORD *)v19 + 3)
    && !*((_WORD *)v19 + 4)
    && !*((_WORD *)v19 + 5)
    && !*((_WORD *)v19 + 6)
    && *((_WORD *)v19 + 7) == 256
    || v27 == ScopeLevelGlobal )
  {
    v18 = 0;
  }
  v28 = v18;
  v29 = v18;
  v18 &= 0xFFFFFFFu;
  if ( v28 >> 28 != v27 )
  {
    v18 = v29;
  }
LABEL_23:
  if ( v18 )
  {
    *(_DWORD *)v8 |= 0x20000u;
    *(_DWORD *)(v8 + 120) = v18;
  }
  v22 = a6;
  *a6 = a2;
  *(_QWORD *)(v8 + 8) = v22;
  v23 = (_QWORD *)WfpNblInfoGet(*(_QWORD *)(a3 + 48));
  v24 = v23;
  if ( !v23 || (v26 = MmBadPointer, v23 == MmBadPointer) )
  {
    result = MmBadPointer;
    if ( v24 != MmBadPointer )
    {
      return result;
    }
    v26 = MmBadPointer;
  }
  else
  {
    result = (_OWORD *)v23[1];
  }
  if ( result )
  {
    if ( result != v26 )
    {
      *(_OWORD *)(v8 + 368) = result[22];
    }
  }
  return result;
}
