/*
 * XREFs of InetChecksumDatagramAf
 * Callers:
 *     TcpValidateReceive
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall InetChecksumDatagramAf(_QWORD *a1, _QWORD *a2, unsigned int a3)
{
  unsigned int v4; // edi
  __int64 v5; // rcx
  _QWORD *v8; // rax
  _DWORD *v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  int v12; // eax
  int v13; // eax
  __int64 result; // rax
  int v15; // eax
  __int64 v16; // rax
  __int64 v17; // r8
  __int64 v18; // r10
  __int64 v19; // r14
  __int64 *v20; // rcx
  __int64 v21; // rax
  __int64 v22; // r11
  int v23; // ecx
  __int64 (__fastcall *v24)(__int64); // rax
  __int64 v25; // [rsp+20h] [rbp-48h]
  _QWORD v26[4]; // [rsp+30h] [rbp-38h] BYREF
  int v27; // [rsp+50h] [rbp-18h]
  int v28; // [rsp+54h] [rbp-14h]
  unsigned int v29; // [rsp+58h] [rbp-10h]
  int v30; // [rsp+5Ch] [rbp-Ch]

  v4 = 0;
  v5 = a2[1];
  v30 = 0;
  v8 = (_QWORD *)WfpNblInfoGet(v5);
  if ( v8 )
  {
    if ( v8 != MmBadPointer )
    {
      v9 = (_DWORD *)v8[3];
      if ( v9 )
      {
        if ( (*v9 & 0x100000) != 0 )
        {
          return 0xFFFFLL;
        }
      }
    }
  }
  v10 = a1[4];
  v11 = a2[1];
  v12 = *(_DWORD *)(v10 + 16);
  if ( v12 == 6 )
  {
    v13 = *(_DWORD *)(v11 + 144);
    if ( (v13 & 8) != 0 )
    {
      return 0xFFFFLL;
    }
    if ( (v13 & 1) == 0 )
    {
      goto LABEL_12;
    }
    return 0LL;
  }
  if ( v12 == 17 )
  {
    v15 = *(_DWORD *)(v11 + 144);
    if ( (v15 & 0x10) != 0 )
    {
      return 0xFFFFLL;
    }
    if ( (v15 & 2) != 0 )
    {
      return 0LL;
    }
  }
LABEL_12:
  v16 = a2[4];
  v17 = a1[5];
  v18 = a2[3];
  v26[0] = v17;
  v19 = *(_QWORD *)(v11 + 8);
  v26[1] = v19;
  v26[2] = v18;
  v20 = *(__int64 **)(v16 + 16);
  v21 = a1[6];
  v22 = *v20;
  v26[3] = *v20;
  v23 = *(_DWORD *)(v10 + 16);
  v27 = v23;
  v29 = a3;
  v28 = 0;
  v24 = *(__int64 (__fastcall **)(__int64))(v21 + 8);
  if ( v24 != IpNlpChecksumDatagram )
  {
    return v24((__int64)v26);
  }
  if ( v18 && v23 != 1 )
  {
    LODWORD(v25) = v23;
    v4 = NetioPhComputePseudoHeaderChecksum(
           v18,
           v22,
           *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)v17 + 16LL) + 6LL),
           a3,
           v25);
  }
  if ( v19 )
  {
    LOWORD(result) = NetioPhChecksumIpDatagramWithInitialChecksum(v19, a3, v4);
  }
  else
  {
    LOWORD(result) = v4 + HIWORD(v4) + ((unsigned int)((unsigned __int16)v4 + HIWORD(v4)) >> 16);
  }
  return (unsigned __int16)result;
}
