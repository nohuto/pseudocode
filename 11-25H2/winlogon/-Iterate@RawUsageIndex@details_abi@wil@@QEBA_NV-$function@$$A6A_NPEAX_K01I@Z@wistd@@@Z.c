/*
 * XREFs of ?Iterate@RawUsageIndex@details_abi@wil@@QEBA_NV?$function@$$A6A_NPEAX_K01I@Z@wistd@@@Z @ 0x140033B9C
 * Callers:
 *     ?RecordWnfUsageIndex@details_abi@wil@@YAXPEBU__WIL__WNF_STATE_NAME@@_KAEBVRawUsageIndex@12@@Z @ 0x14000728C (-RecordWnfUsageIndex@details_abi@wil@@YAXPEBU__WIL__WNF_STATE_NAME@@_KAEBVRawUsageIndex@12@@Z.c)
 *     ?Record@UsageIndexes@details_abi@wil@@QEAAXXZ @ 0x140008758 (-Record@UsageIndexes@details_abi@wil@@QEAAXXZ.c)
 * Callees:
 *     ??1?$function@$$A6AJPEAG_KPEA_K@Z@wistd@@QEAA@XZ @ 0x14000A0CC (--1-$function@$$A6AJPEAG_KPEA_K@Z@wistd@@QEAA@XZ.c)
 *     ?Read@UsageIndexProperty@details_abi@wil@@QEAA_NAEAPEAEPEAE@Z @ 0x140033DA0 (-Read@UsageIndexProperty@details_abi@wil@@QEAA_NAEAPEAEPEAE@Z.c)
 *     memcpy_s_0 @ 0x14006BC78 (memcpy_s_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1400B1010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

char __fastcall wil::details_abi::RawUsageIndex::Iterate(__int64 a1, __int64 a2)
{
  unsigned __int16 v2; // r13
  char v3; // r12
  char *v6; // rdi
  unsigned int v7; // eax
  unsigned __int64 v8; // r14
  char *v9; // rbx
  unsigned __int16 v10; // ax
  __int64 v11; // rcx
  __int64 v13; // [rsp+40h] [rbp-39h] BYREF
  char *v14; // [rsp+48h] [rbp-31h] BYREF
  __int64 v15; // [rsp+50h] [rbp-29h] BYREF
  __int64 v16; // [rsp+58h] [rbp-21h] BYREF
  unsigned __int16 v17; // [rsp+60h] [rbp-19h]
  char v18; // [rsp+62h] [rbp-17h]
  int v19; // [rsp+64h] [rbp-15h] BYREF
  unsigned __int16 v20; // [rsp+68h] [rbp-11h] BYREF
  __int128 v21; // [rsp+70h] [rbp-9h]
  __int16 v22; // [rsp+80h] [rbp+7h] BYREF
  char v23; // [rsp+82h] [rbp+9h]
  unsigned int v24; // [rsp+84h] [rbp+Bh]
  unsigned __int16 v25; // [rsp+88h] [rbp+Fh]
  __int128 v26; // [rsp+90h] [rbp+17h]
  int Destination; // [rsp+E0h] [rbp+67h] BYREF
  int i; // [rsp+F0h] [rbp+77h]
  void *Source; // [rsp+F8h] [rbp+7Fh] BYREF

  v2 = *(_WORD *)(a1 + 6);
  v3 = *(_BYTE *)(a1 + 8);
  Source = (void *)(*(_QWORD *)(a1 + 24) + 10LL);
  v22 = *(_WORD *)(a1 + 2);
  v23 = *(_BYTE *)(a1 + 4);
  v24 = 0;
  v25 = 0;
  v19 = 0;
  v20 = 0;
  v26 = 0LL;
  v17 = v2;
  v18 = v3;
  v21 = 0LL;
LABEL_2:
  while ( wil::details_abi::UsageIndexProperty::Read(
            (wil::details_abi::UsageIndexProperty *)&v22,
            (unsigned __int8 **)&Source,
            *(unsigned __int8 **)(a1 + 32)) )
  {
    v6 = (char *)Source;
    v7 = 0;
    for ( i = 0; v7 < v24; ++i )
    {
      v8 = *(_QWORD *)(a1 + 32);
      v9 = v6;
      if ( v3 == 1 )
      {
        v9 = v6 + 2;
        if ( (unsigned __int64)(v6 + 2) > v8 )
          goto LABEL_2;
        LOWORD(Destination) = 0;
        *(_QWORD *)&v21 = v6;
        memcpy_s_0(&Destination, 2uLL, v6, 2uLL);
        v19 = (unsigned __int16)Destination;
      }
      else if ( v3 == 2 )
      {
        v9 = v6 + 4;
        if ( (unsigned __int64)(v6 + 4) > v8 )
          goto LABEL_2;
        *(_QWORD *)&v21 = v6;
        memcpy_s_0(&v19, 4uLL, v6, 4uLL);
        v3 = v18;
        v2 = v17;
      }
      v10 = v2;
      v20 = v2;
      if ( !v2 )
      {
        if ( (unsigned __int64)(v9 + 2) > v8 )
          goto LABEL_2;
        memcpy_s_0(&v20, 2uLL, v9, 2uLL);
        v10 = v20;
        v9 += 2;
        v3 = v18;
        v2 = v17;
      }
      v6 = &v9[v10];
      if ( (unsigned __int64)v6 > v8 )
        break;
      Destination = v19;
      v13 = v10;
      v11 = *(_QWORD *)(a2 + 112);
      v15 = v25;
      v16 = *((_QWORD *)&v26 + 1);
      *((_QWORD *)&v21 + 1) = v9;
      Source = &v9[v10];
      v14 = v9;
      if ( !v11 )
        __fastfail(7u);
      if ( !(*(unsigned __int8 (__fastcall **)(__int64, __int64 *, __int64 *, char **, __int64 *, int *))(*(_QWORD *)v11 + 32LL))(
              v11,
              &v16,
              &v15,
              &v14,
              &v13,
              &Destination) )
      {
        wistd::function<long (unsigned short *,unsigned __int64,unsigned __int64 *)>::~function<long (unsigned short *,unsigned __int64,unsigned __int64 *)>(a2);
        return 0;
      }
      v7 = i + 1;
    }
  }
  wistd::function<long (unsigned short *,unsigned __int64,unsigned __int64 *)>::~function<long (unsigned short *,unsigned __int64,unsigned __int64 *)>(a2);
  return 1;
}
