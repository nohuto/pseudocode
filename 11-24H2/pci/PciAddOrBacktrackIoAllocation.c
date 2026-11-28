/*
 * XREFs of PciAddOrBacktrackIoAllocation @ 0x140084C80
 * Callers:
 *     PciIoArbiter_AddAllocation @ 0x140050E60 (PciIoArbiter_AddAllocation.c)
 *     PciIoArbiter_BacktrackAllocation @ 0x140051C90 (PciIoArbiter_BacktrackAllocation.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x140034470 (_guard_dispatch_icall.c)
 */

char __fastcall PciAddOrBacktrackIoAllocation(__int64 a1, __int64 a2, void (*a3)(void))
{
  __int128 v3; // xmm1
  __int64 v4; // rax
  __int128 v8; // xmm1
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // rcx
  __int16 v11; // dx
  unsigned __int64 v12; // rdi
  unsigned __int64 v13; // rdx
  _OWORD v15[4]; // [rsp+20h] [rbp-50h] BYREF
  __int128 v16; // [rsp+60h] [rbp-10h]

  v3 = *(_OWORD *)(a2 + 16);
  LOBYTE(v4) = *(_BYTE *)(a2 + 72) & 0xC;
  v15[0] = *(_OWORD *)a2;
  v15[1] = v3;
  v8 = *(_OWORD *)(a2 + 48);
  v15[2] = *(_OWORD *)(a2 + 32);
  v15[3] = v8;
  v16 = *(_OWORD *)(a2 + 64);
  if ( (_BYTE)v4 == 12 && *(_QWORD *)a2 < 0xFFFFuLL )
  {
    v9 = *(_QWORD *)(a2 + 8);
    v10 = *(_QWORD *)&v15[0];
    while ( v10 < v9 && v10 < 0xFFFF )
    {
      if ( v9 - v10 < 0xFF )
        *((_QWORD *)&v15[0] + 1) = v9;
      else
        *((_QWORD *)&v15[0] + 1) = v10 + 255;
      LOBYTE(v4) = ((__int64 (__fastcall *)(__int64, _OWORD *))a3)(a1, v15);
      v9 = *(_QWORD *)(a2 + 8);
      v10 = *(_QWORD *)&v15[0] + 1024LL;
      *(_QWORD *)&v15[0] += 1024LL;
    }
  }
  else
  {
    a3();
    v4 = *(_QWORD *)(a2 + 40);
    v11 = *(_WORD *)(*(_QWORD *)(v4 + 40) + 4LL);
    if ( (v11 & 0xC) != 0 )
    {
      if ( (v11 & 0x20) == 0 )
        BYTE2(v16) |= 0x10u;
      LOWORD(v4) = -(v11 & 4);
      v12 = (-(__int64)((v11 & 4) != 0) & 0xFFFFFFFFFFFFF400uLL) + 4096;
      while ( 1 )
      {
        v13 = v12 + *(_QWORD *)&v15[0];
        *(_QWORD *)&v15[0] = v13;
        if ( v13 > 0xFFFF )
          break;
        *((_QWORD *)&v15[0] + 1) = v13 + *(_QWORD *)(*(_QWORD *)(a2 + 40) + 16LL) - 1LL;
        LOBYTE(v4) = ((__int64 (__fastcall *)(__int64, _OWORD *))a3)(a1, v15);
      }
    }
  }
  return v4;
}
