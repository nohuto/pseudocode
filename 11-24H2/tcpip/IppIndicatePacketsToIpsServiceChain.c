/*
 * XREFs of IppIndicatePacketsToIpsServiceChain @ 0x1400E9828
 * Callers:
 *     IppReceivePackets @ 0x14000C378 (IppReceivePackets.c)
 *     IppInjectIpsPackets @ 0x1400E93A4 (IppInjectIpsPackets.c)
 *     IppIndicatePrevalidatedPacketsToIpsServiceChain @ 0x1400E967C (IppIndicatePrevalidatedPacketsToIpsServiceChain.c)
 * Callees:
 *     IppCompleteIpsReceiveContext @ 0x14000CC30 (IppCompleteIpsReceiveContext.c)
 *     IppPrepareIpsReceiveContext @ 0x14000CEE0 (IppPrepareIpsReceiveContext.c)
 *     IppFindIpsClientInServiceChain @ 0x14009ECD4 (IppFindIpsClientInServiceChain.c)
 *     IppGroupFragmentsForIpsnpi @ 0x1400EF340 (IppGroupFragmentsForIpsnpi.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 *     memset @ 0x1401B78C0 (memset.c)
 */

void __fastcall IppIndicatePacketsToIpsServiceChain(
        __int64 a1,
        __int64 *a2,
        unsigned __int64 a3,
        _OWORD *a4,
        char a5,
        int a6)
{
  _OWORD *v6; // rbx
  __int64 *v8; // r13
  __int64 v10; // rax
  _QWORD *v11; // r12
  _QWORD *v12; // rdi
  __int64 v13; // rax
  __int64 v14; // r15
  __int64 v15; // r11
  _DWORD *v16; // r12
  _QWORD *v17; // r14
  int v18; // r12d
  __int64 v19; // rdx
  _QWORD *v20; // rsi
  __int128 v21; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD *v22; // [rsp+60h] [rbp-A0h]
  _OWORD *v23; // [rsp+68h] [rbp-98h]
  _QWORD *v24; // [rsp+70h] [rbp-90h]
  int v25[2]; // [rsp+80h] [rbp-80h]
  _QWORD *v26; // [rsp+88h] [rbp-78h]
  __int64 *v27; // [rsp+90h] [rbp-70h]
  _OWORD v28[61]; // [rsp+A0h] [rbp-60h] BYREF

  v27 = a2;
  v6 = a4;
  LOBYTE(v22) = 0;
  v23 = a4;
  v8 = a2;
  v21 = 0LL;
  memset(v28, 0, 0x3C4uLL);
  v24 = *(_QWORD **)(a1 + 8);
  v10 = *v24;
  v11 = (_QWORD *)v24[12];
  v26 = v11;
  v12 = (_QWORD *)*v11;
  *(_QWORD *)v25 = *(_QWORD *)(v10 + 40);
  if ( v6 )
  {
    v19 = *((_QWORD *)v6 + 2);
    if ( v19 )
      v12 = (_QWORD *)*IppFindIpsClientInServiceChain(v11, v19);
  }
  else
  {
    v13 = *v8;
    *((_QWORD *)&v28[1] + 1) = &v28[3];
    v6 = v28;
    HIDWORD(v28[2]) = a6;
    *(_QWORD *)&v28[6] = 0x800000000LL;
    v23 = v28;
    LODWORD(v28[0]) = 1918062665;
    *((_QWORD *)&v28[0] + 1) = a1;
    *(_QWORD *)&v28[1] = 0LL;
    *(_QWORD *)&v28[2] = 0x1000000000FFFFLL;
    BYTE8(v28[2]) = 0;
    v28[5] = 0LL;
    *(_QWORD *)&v28[3] = 0LL;
    *((_QWORD *)&v28[3] + 1) = v13;
    v28[4] = a3;
  }
  if ( v12 != v11 )
  {
    do
    {
      v14 = v12[2];
      if ( IppPrepareIpsReceiveContext((__int64)v6, (__int64)&v21) )
      {
        v16 = v24;
        do
        {
          if ( a5 == (_BYTE)v15 && *(_BYTE *)(v14 + 62) != (_BYTE)v15 && (*((_BYTE *)v6 + 40) & 2) == 0 )
          {
            v17 = (_QWORD *)*((_QWORD *)&v21 + 1);
            v18 = v25[0];
            *((_QWORD *)&v21 + 1) = 0LL;
            v22 = (_QWORD *)&v21 + 1;
            do
            {
              v20 = v17;
              v17 = (_QWORD *)*v17;
              *v20 = 0LL;
              if ( !(unsigned __int8)IppGroupFragmentsForIpsnpi(v18) )
              {
                *v22 = v20;
                v22 = v20;
              }
            }
            while ( v17 );
            v6 = v23;
            v15 = 0LL;
            v16 = v24;
          }
          if ( *((_QWORD *)&v21 + 1) != v15 )
            (*(void (__fastcall **)(_QWORD, _OWORD *, _QWORD, _QWORD, _DWORD, _QWORD, __int128 *, int))(*(_QWORD *)(v14 + 80) + 16LL))(
              *(_QWORD *)(v14 + 88),
              v6,
              **(unsigned int **)v16,
              *(unsigned int *)(*(_QWORD *)v16 + 20LL),
              v16[2],
              v12[3],
              &v21,
              a6);
        }
        while ( IppPrepareIpsReceiveContext((__int64)v6, (__int64)&v21) );
        v11 = v26;
      }
      if ( *(_BYTE *)(v14 + 62) != (_BYTE)v15 )
        *((_BYTE *)v6 + 40) |= 2u;
      v12 = (_QWORD *)*v12;
    }
    while ( v12 != v11 );
    v8 = v27;
  }
  IppCompleteIpsReceiveContext((__int64)v6, v8);
}
