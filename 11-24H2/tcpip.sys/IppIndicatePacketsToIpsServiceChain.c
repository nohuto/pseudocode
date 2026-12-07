/*
 * XREFs of IppIndicatePacketsToIpsServiceChain
 * Callers:
 *     IppIndicatePrevalidatedPacketsToIpsServiceChain
 *     IppInjectIpsPackets
 *     IppReceivePackets
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     IppCompleteIpsReceiveContext
 *     IppFindIpsClientInServiceChain
 *     IppGroupFragmentsForIpsnpi
 *     IppPrepareIpsReceiveContext
 *     memset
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
  __int64 v14; // r13
  __int64 v15; // r15
  __int64 v16; // r11
  _DWORD *v17; // r12
  _QWORD *v18; // r14
  __int64 v19; // r12
  __int64 v20; // rdx
  _QWORD *v21; // rsi
  __int128 v22; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD *v23; // [rsp+60h] [rbp-A0h] BYREF
  _OWORD *v24; // [rsp+68h] [rbp-98h]
  _QWORD *v25; // [rsp+70h] [rbp-90h]
  int v26[2]; // [rsp+80h] [rbp-80h]
  _QWORD *v27; // [rsp+88h] [rbp-78h]
  __int64 *v28; // [rsp+90h] [rbp-70h]
  _OWORD v29[61]; // [rsp+A0h] [rbp-60h] BYREF

  v28 = a2;
  v6 = a4;
  LOBYTE(v23) = 0;
  v24 = a4;
  v8 = a2;
  v22 = 0LL;
  memset(v29, 0, 0x3C4uLL);
  v25 = *(_QWORD **)(a1 + 8);
  v10 = *v25;
  v11 = (_QWORD *)v25[12];
  v27 = v11;
  v12 = (_QWORD *)*v11;
  *(_QWORD *)v26 = *(_QWORD *)(v10 + 40);
  if ( v6 )
  {
    v20 = *((_QWORD *)v6 + 2);
    if ( v20 )
    {
      v12 = (_QWORD *)*IppFindIpsClientInServiceChain(v11, v20);
    }
  }
  else
  {
    v13 = *v8;
    *((_QWORD *)&v29[1] + 1) = &v29[3];
    v6 = v29;
    HIDWORD(v29[2]) = a6;
    *(_QWORD *)&v29[6] = 0x800000000LL;
    v24 = v29;
    LODWORD(v29[0]) = 1918062665;
    *((_QWORD *)&v29[0] + 1) = a1;
    *(_QWORD *)&v29[1] = 0LL;
    *(_QWORD *)&v29[2] = 0x1000000000FFFFLL;
    BYTE8(v29[2]) = 0;
    v29[5] = 0LL;
    *(_QWORD *)&v29[3] = 0LL;
    *((_QWORD *)&v29[3] + 1) = v13;
    v29[4] = a3;
  }
  if ( v12 != v11 )
  {
    v14 = a1;
    do
    {
      v15 = v12[2];
      if ( IppPrepareIpsReceiveContext((__int64)v6, (__int64)&v22) )
      {
        v17 = v25;
        do
        {
          if ( a5 == (_BYTE)v16 && *(_BYTE *)(v15 + 62) != (_BYTE)v16 && (*((_BYTE *)v6 + 40) & 2) == 0 )
          {
            v18 = (_QWORD *)*((_QWORD *)&v22 + 1);
            v19 = *(_QWORD *)v26;
            *((_QWORD *)&v22 + 1) = 0LL;
            v23 = (_QWORD *)&v22 + 1;
            do
            {
              v21 = v18;
              v18 = (_QWORD *)*v18;
              *v21 = 0LL;
              if ( !IppGroupFragmentsForIpsnpi(v19, v14, (__int64)v21, &v23) )
              {
                *v23 = v21;
                v23 = v21;
              }
            }
            while ( v18 );
            v6 = v24;
            v16 = 0LL;
            v17 = v25;
          }
          if ( *((_QWORD *)&v22 + 1) != v16 )
          {
            (*(void (__fastcall **)(_QWORD, _OWORD *, _QWORD, _QWORD, _DWORD, _QWORD, __int128 *, int))(*(_QWORD *)(v15 + 80) + 16LL))(
              *(_QWORD *)(v15 + 88),
              v6,
              **(unsigned int **)v17,
              *(unsigned int *)(*(_QWORD *)v17 + 20LL),
              v17[2],
              v12[3],
              &v22,
              a6);
          }
        }
        while ( IppPrepareIpsReceiveContext((__int64)v6, (__int64)&v22) );
        v11 = v27;
      }
      if ( *(_BYTE *)(v15 + 62) != (_BYTE)v16 )
      {
        *((_BYTE *)v6 + 40) |= 2u;
      }
      v12 = (_QWORD *)*v12;
    }
    while ( v12 != v11 );
    v8 = v28;
  }
  IppCompleteIpsReceiveContext((__int64)v6, v8);
}
