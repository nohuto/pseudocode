/*
 * XREFs of ?Iterate@RawUsageIndex@details_abi@wil@@QEBA_NV?$function@$$A6A_NPEAX_K01I@Z@wistd@@@Z @ 0x180128AE8
 * Callers:
 *     ?RecordWnfUsageIndex@details_abi@wil@@YAXPEBU__WIL__WNF_STATE_NAME@@_KAEBVRawUsageIndex@12@@Z @ 0x180128838 (-RecordWnfUsageIndex@details_abi@wil@@YAXPEBU__WIL__WNF_STATE_NAME@@_KAEBVRawUsageIndex@12@@Z.c)
 * Callees:
 *     ??1?$function@$$A6A_NXZ@wistd@@QEAA@XZ @ 0x180037604 (--1-$function@$$A6A_NXZ@wistd@@QEAA@XZ.c)
 *     ?Read@UsageIndexProperty@details_abi@wil@@QEAA_NAEAPEAEPEAE@Z @ 0x18004F094 (-Read@UsageIndexProperty@details_abi@wil@@QEAA_NAEAPEAEPEAE@Z.c)
 *     ??R?$function@$$A6A_NPEAX_K01I@Z@wistd@@QEBA_NPEAX_K01I@Z @ 0x180128C70 (--R-$function@$$A6A_NPEAX_K01I@Z@wistd@@QEBA_NPEAX_K01I@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall wil::details_abi::RawUsageIndex::Iterate(__int64 a1, __int64 a2)
{
  char v4; // dl
  char v5; // bl
  char v6; // cl
  unsigned int i; // edi
  __int64 v9; // [rsp+28h] [rbp-21h]
  unsigned __int8 *v10; // [rsp+30h] [rbp-19h] BYREF
  __int64 v11; // [rsp+38h] [rbp-11h]
  __int64 v12; // [rsp+40h] [rbp-9h] BYREF
  __int16 v13; // [rsp+48h] [rbp-1h]
  __int128 v14; // [rsp+50h] [rbp+7h]
  __int16 v15; // [rsp+60h] [rbp+17h] BYREF
  char v16; // [rsp+62h] [rbp+19h]
  unsigned int v17; // [rsp+64h] [rbp+1Bh]
  unsigned __int16 v18; // [rsp+68h] [rbp+1Fh]
  __int128 v19; // [rsp+70h] [rbp+27h]

  v11 = a2;
  v10 = (unsigned __int8 *)(*(_QWORD *)(a1 + 24) + 10LL);
  v4 = *(_BYTE *)(a1 + 4);
  v15 = *(_WORD *)(a1 + 2);
  v16 = v4;
  v5 = 0;
  v17 = 0;
  v18 = 0;
  v19 = 0LL;
  v6 = *(_BYTE *)(a1 + 8);
  LOWORD(v12) = *(_WORD *)(a1 + 6);
  BYTE2(v12) = v6;
  HIDWORD(v12) = 0;
  v13 = 0;
  v14 = 0LL;
  while ( wil::details_abi::UsageIndexProperty::Read(
            (wil::details_abi::UsageIndexProperty *)&v15,
            &v10,
            *(unsigned __int8 **)(a1 + 32)) )
  {
    for ( i = 0;
          i < v17
       && wil::details_abi::UsageIndexProperty::Read(
            (wil::details_abi::UsageIndexProperty *)&v12,
            &v10,
            *(unsigned __int8 **)(a1 + 32));
          ++i )
    {
      LODWORD(v9) = HIDWORD(v12);
      if ( !(unsigned __int8)wistd::function<bool (void *,unsigned __int64,void *,unsigned __int64,unsigned int)>::operator()(
                               a2,
                               DWORD2(v19),
                               v18,
                               DWORD2(v14),
                               v13,
                               v9,
                               v10,
                               v11,
                               v12) )
        goto LABEL_4;
    }
  }
  v5 = 1;
LABEL_4:
  wistd::function<bool (void)>::~function<bool (void)>(a2);
  return v5;
}
