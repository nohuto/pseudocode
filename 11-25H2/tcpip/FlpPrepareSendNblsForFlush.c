/*
 * XREFs of FlpPrepareSendNblsForFlush @ 0x1401A2150
 * Callers:
 *     FlpFlushPackets @ 0x140129F28 (FlpFlushPackets.c)
 * Callees:
 *     FlpChecksumCsoNbl @ 0x1401A135C (FlpChecksumCsoNbl.c)
 *     FlpInterfaceSupportsCso @ 0x1401A1F00 (FlpInterfaceSupportsCso.c)
 *     FlpReplaceNblInPacketChain @ 0x1401A25BC (FlpReplaceNblInPacketChain.c)
 *     FlpSegmentGsoNbl @ 0x1401A262C (FlpSegmentGsoNbl.c)
 *     McTemplateK0qqqzqqqqqqq_EtwWriteTransfer @ 0x1401A2990 (McTemplateK0qqqzqqqqqqq_EtwWriteTransfer.c)
 */

__int64 FlpPrepareSendNblsForFlush(__int64 a1, __int64 a2, __int64 a3, __int64 a4, ...)
{
  __int64 v4; // rsi
  _DWORD *v5; // r15
  __int64 v7; // rbx
  __int64 v8; // r12
  __int64 v9; // rax
  int v10; // r14d
  __int64 v11; // rax
  unsigned int v12; // eax
  int v13; // ecx
  bool v14; // zf
  int v15; // edx
  int v16; // edi
  __int64 v17; // rdx
  __int64 v18; // rax
  unsigned int v19; // eax
  __int64 v20; // rdx
  __int64 v21; // rax
  __int64 v22; // rax
  char v23; // r9
  unsigned __int16 v25; // [rsp+78h] [rbp-1h] BYREF
  __int64 v26; // [rsp+80h] [rbp+7h] BYREF
  __int64 v27; // [rsp+88h] [rbp+Fh] BYREF
  __int64 v28; // [rsp+90h] [rbp+17h]
  _DWORD *v32; // [rsp+F8h] [rbp+7Fh] BYREF
  va_list va; // [rsp+F8h] [rbp+7Fh]
  va_list va1; // [rsp+100h] [rbp+87h] BYREF

  va_start(va1, a4);
  va_start(va, a4);
  v32 = va_arg(va1, _DWORD *);
  v4 = *(_QWORD *)(a4 + 72);
  v5 = v32;
  v7 = *(_QWORD *)(a3 + 8);
  v8 = 0LL;
  v9 = *(_QWORD *)(v4 + 32);
  *v32 = 0;
  v10 = *(unsigned __int16 *)(v9 + 92);
  v11 = *(_QWORD *)(v4 + 1200);
  v28 = v11;
  if ( !v7 )
    return 0;
  while ( 1 )
  {
    if ( *(_QWORD *)(v7 + 120) != v11 )
      *(_QWORD *)(v7 + 120) = v11;
    v12 = *(_DWORD *)(v7 + 160);
    if ( v12 )
    {
      v13 = 2;
      if ( *(_BYTE *)(v4 + 1160) != 14 )
        v13 = 16;
      if ( (_WORD)v10 == 2 )
      {
        if ( (v12 & 0x40000000) != 0 )
          v14 = (v13 & *(_DWORD *)(v4 + 1320)) == 0;
        else
          v14 = (v13 & *(_DWORD *)(v4 + 1276)) == 0;
      }
      else
      {
        if ( v10 != 23 || (v12 & 0x40000000) == 0 )
        {
LABEL_15:
          v26 = 0LL;
          v16 = FlpSegmentGsoNbl(v7, (v12 >> 20) & 0x3FF, (__int64)&v26);
          if ( v16 < 0 )
          {
            v23 = 18;
            goto LABEL_42;
          }
          FlpReplaceNblInPacketChain(a3, v8, v7, v26);
          LOBYTE(v17) = (*(_BYTE *)(a2 + 16) & 2) != 0;
          v18 = NetioDereferenceNetBufferList(v7, v17);
          v7 = v26;
          if ( (*(_BYTE *)(a2 + 16) & 2) != 0 )
          {
            LODWORD(v18) = HIDWORD(KeGetPcr()[1].LockArray);
            ++*((_QWORD *)TcpipGlobalCounters + 40 * v18 + 36);
          }
          else
          {
            _InterlockedIncrement64((volatile signed __int64 *)TcpipGlobalInterlockedCounters + 36);
          }
          goto LABEL_36;
        }
        v14 = (v13 & *(_DWORD *)(v4 + 1332)) == 0;
      }
      if ( !v14 )
        goto LABEL_36;
      goto LABEL_15;
    }
    v19 = *(_DWORD *)(v7 + 320);
    if ( v19 )
    {
      if ( *(_BYTE *)(v4 + 1241) < 6u
        || ((_WORD)v10 != 2 || !*(_DWORD *)(v4 + 1428)) && (v10 != 23 || !*(_DWORD *)(v4 + 1440)) )
      {
        v27 = 0LL;
        v16 = FlpSegmentGsoNbl(v7, (v19 >> 20) & 0x3FF, (__int64)&v27);
        if ( v16 < 0 )
        {
          v23 = 19;
          goto LABEL_42;
        }
        FlpReplaceNblInPacketChain(a3, v8, v7, v27);
        LOBYTE(v20) = (*(_BYTE *)(a2 + 16) & 2) != 0;
        v21 = NetioDereferenceNetBufferList(v7, v20);
        v7 = v27;
        if ( (*(_BYTE *)(a2 + 16) & 2) != 0 )
        {
          LODWORD(v21) = HIDWORD(KeGetPcr()[1].LockArray);
          ++*((_QWORD *)TcpipGlobalCounters + 40 * v21 + 38);
        }
        else
        {
          _InterlockedIncrement64((volatile signed __int64 *)TcpipGlobalInterlockedCounters + 38);
        }
      }
      goto LABEL_36;
    }
    if ( !*(_QWORD *)(v7 + 144) )
      goto LABEL_36;
    LOBYTE(v32) = 0;
    v25 = 0;
    v16 = FlpInterfaceSupportsCso(v4, v10, (int *)(v7 + 144), v7, &v25, (_DWORD **)va);
    if ( v16 < 0 )
      break;
    if ( !(_BYTE)v32 )
    {
      v22 = FlpChecksumCsoNbl(v7, v10, *(_BYTE *)(v4 + 1160), v25);
      v16 = v22;
      if ( (int)v22 < 0 )
      {
        v23 = 20;
        goto LABEL_42;
      }
      if ( (*(_BYTE *)(a2 + 16) & 2) != 0 )
      {
        LODWORD(v22) = HIDWORD(KeGetPcr()[1].LockArray);
        ++*((_QWORD *)TcpipGlobalCounters + 40 * v22 + 39);
      }
      else
      {
        _InterlockedIncrement64((volatile signed __int64 *)TcpipGlobalInterlockedCounters + 39);
      }
    }
LABEL_36:
    ++*v5;
    v8 = v7;
    v7 = *(_QWORD *)v7;
    if ( !v7 )
      return 0;
    v11 = v28;
  }
  v23 = 21;
LABEL_42:
  if ( (byte_1402338B0 & 0x10) != 0 )
    McTemplateK0qqqzqqqqqqq_EtwWriteTransfer(
      a1 != 0 ? a1 + 20 : 0,
      v15,
      *(_QWORD *)(a2 + 8),
      3,
      v10,
      0,
      (a1 + 20) & -(__int64)(a1 != 0),
      *(_DWORD *)(*(_QWORD *)(a2 + 8) + 104LL),
      *(_DWORD *)(*(_QWORD *)(a2 + 8) + 96LL),
      *(_DWORD *)(*(_QWORD *)(a2 + 8) + 100LL),
      0,
      v23,
      v16,
      *(_DWORD *)(a4 + 96));
  *v5 = 0;
  return (unsigned int)v16;
}
