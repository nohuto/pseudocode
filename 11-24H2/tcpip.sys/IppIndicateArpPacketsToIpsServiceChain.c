/*
 * XREFs of IppIndicateArpPacketsToIpsServiceChain
 * Callers:
 *     Ipv4FlcReceiveNeighborAdvertisement
 *     Ipv4FlcReceiveNeighborSolicitation
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     IppCompleteIpsReceiveContext
 *     Ipv4AddressType
 *     memset
 */

void __fastcall IppIndicateArpPacketsToIpsServiceChain(
        _LIST_ENTRY *a1,
        char a2,
        __int64 a3,
        const UCHAR *a4,
        IN_ADDR *a5,
        char a6,
        _QWORD *a7)
{
  _QWORD *v8; // r13
  KIRQL v11; // r14
  KIRQL v12; // r15
  int v13; // edi
  _BYTE *v14; // r9
  unsigned __int64 v15; // rcx
  unsigned __int16 v16; // dx
  _LIST_ENTRY *Flink; // r12
  unsigned __int16 v18; // r8
  _LIST_ENTRY *v19; // rbx
  _LIST_ENTRY *v20; // r14
  _LIST_ENTRY *v21; // r12
  _BYTE *v22; // rcx
  _QWORD *v23; // r10
  KIRQL v24; // [rsp+60h] [rbp-A0h]
  KIRQL CurrentIrql; // [rsp+61h] [rbp-9Fh]
  __int128 v27; // [rsp+78h] [rbp-88h] BYREF
  __int64 v28; // [rsp+88h] [rbp-78h]
  _LIST_ENTRY *v29; // [rsp+90h] [rbp-70h]
  _LIST_ENTRY *Blink; // [rsp+98h] [rbp-68h]
  _LIST_ENTRY *v31; // [rsp+A0h] [rbp-60h]
  _QWORD *v32; // [rsp+A8h] [rbp-58h]
  _BYTE v33[968]; // [rsp+B0h] [rbp-50h] BYREF

  v8 = a7;
  v29 = a1;
  LOBYTE(v28) = 0;
  v32 = a7;
  v27 = 0LL;
  memset(v33, 0, 0x3C4uLL);
  CurrentIrql = KeGetCurrentIrql();
  v11 = CurrentIrql;
  v24 = CurrentIrql;
  v12 = CurrentIrql;
  if ( a2 )
  {
    v13 = 1;
    if ( !*(_DWORD *)a4 )
    {
      v13 = 9;
    }
  }
  else
  {
    v13 = 4;
    if ( a6 )
    {
      v13 = 2;
    }
  }
  if ( a4 && a5 && Ipv4AddressType(a4) == NlatUnicast && *(_DWORD *)a4 == a5->S_un.S_addr )
  {
    v13 |= 0x10u;
  }
  if ( CurrentIrql < 2u )
  {
    v12 = KfRaiseIrql(2u);
    v24 = v12;
  }
  v14 = &v33[48];
  v15 = *a7;
  Blink = a1->Blink;
  v16 = -1;
  Flink = Blink[6].Flink;
  v18 = 0;
  v31 = Flink;
  v19 = Flink->Flink;
  *(_QWORD *)&v33[8] = v29;
  *(_QWORD *)&v33[96] = 0x800000000LL;
  *(_DWORD *)v33 = 1918062665;
  *(_QWORD *)&v33[16] = 0LL;
  *(_QWORD *)&v33[24] = &v33[48];
  *(_DWORD *)&v33[32] = 0xFFFF;
  *(_DWORD *)&v33[36] = 0x100000;
  v33[40] = 4;
  *(_DWORD *)&v33[44] = v13;
  *(_QWORD *)&v33[952] = a4;
  *(_QWORD *)&v33[48] = 0LL;
  *(_QWORD *)&v33[944] = a3;
  *(_QWORD *)&v33[960] = a5;
  *(_QWORD *)&v33[56] = v15;
  *(_OWORD *)&v33[64] = v15;
  *(_OWORD *)&v33[80] = 0LL;
  if ( v19 != Flink )
  {
    do
    {
      v20 = v19[1].Flink;
      if ( v20[5].Flink[1].Blink )
      {
        v21 = Blink;
        while ( 1 )
        {
          *(_WORD *)&v33[32] = ++v16;
          if ( v16 > v18 )
          {
            break;
          }
          v22 = &v14[56 * v16];
          v23 = v22 + 8;
          if ( *((_QWORD *)v22 + 1) && (v22[52] & 4) == 0 && !*((_DWORD *)v22 + 12) )
          {
            v27 = *(_OWORD *)v22;
            v28 = *((_QWORD *)v22 + 2);
            *v23 = 0LL;
            *((_QWORD *)v22 + 2) = v23;
            if ( *((_QWORD *)&v27 + 1) )
            {
              ((void (__fastcall *)(_LIST_ENTRY *, _BYTE *, _LIST_ENTRY *, _QWORD, _LIST_ENTRY *, __int128 *, __int64, const UCHAR *, IN_ADDR *, int))v20[5].Flink[1].Blink)(
                v20[5].Blink,
                v33,
                v21->Flink->Flink,
                LODWORD(v21->Blink),
                v19[1].Blink,
                &v27,
                a3,
                a4,
                a5,
                v13);
            }
            v18 = *(_WORD *)&v33[34];
            v16 = *(_WORD *)&v33[32];
            v14 = *(_BYTE **)&v33[24];
          }
        }
        v18 = *(_WORD *)&v33[36];
        v16 = -1;
        Flink = v31;
        *(_WORD *)&v33[32] = -1;
        *(_WORD *)&v33[34] = *(_WORD *)&v33[36];
      }
      v19 = v19->Flink;
    }
    while ( v19 != Flink );
    v11 = CurrentIrql;
    v12 = v24;
    v8 = v32;
  }
  IppCompleteIpsReceiveContext((__int64)v33, v8);
  if ( v11 < 2u )
  {
    KeLowerIrql(v12);
  }
}
