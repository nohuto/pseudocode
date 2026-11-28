/*
 * XREFs of ?Iterate@RawUsageIndex@details_abi@wil@@QEBA_NV?$function@$$A6A_NPEAX_K01I@Z@wistd@@@Z @ 0x180063EE8
 * Callers:
 *     ?RecordWnfUsageIndex@details_abi@wil@@YAXPEBU__WIL__WNF_STATE_NAME@@_KAEBVRawUsageIndex@12@@Z @ 0x1800656D0 (-RecordWnfUsageIndex@details_abi@wil@@YAXPEBU__WIL__WNF_STATE_NAME@@_KAEBVRawUsageIndex@12@@Z.c)
 * Callees:
 *     ??1?$function@$$A6AJAEAV?$vector_nothrow@Uchange_sequence@fc@@@fc@@PEA_K@Z@wistd@@QEAA@XZ @ 0x180063BC0 (--1-$function@$$A6AJAEAV-$vector_nothrow@Uchange_sequence@fc@@@fc@@PEA_K@Z@wistd@@QEAA@XZ.c)
 *     ??R?$function@$$A6A_NPEAX_K01I@Z@wistd@@QEBA_NPEAX_K01I@Z @ 0x180063BE8 (--R-$function@$$A6A_NPEAX_K01I@Z@wistd@@QEBA_NPEAX_K01I@Z.c)
 *     ?Read@UsageIndexProperty@details_abi@wil@@QEAA_NAEAPEAEPEAE@Z @ 0x180064654 (-Read@UsageIndexProperty@details_abi@wil@@QEAA_NAEAPEAEPEAE@Z.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

char __fastcall wil::details_abi::RawUsageIndex::Iterate(__int64 a1, __int64 a2)
{
  char v3; // bl
  unsigned int i; // edi
  __int64 v7; // [rsp+28h] [rbp-58h]
  unsigned __int8 *v8; // [rsp+30h] [rbp-50h] BYREF
  __int64 v9; // [rsp+38h] [rbp-48h] BYREF
  unsigned __int16 v10; // [rsp+40h] [rbp-40h]
  __int128 v11; // [rsp+48h] [rbp-38h]
  __int16 v12; // [rsp+58h] [rbp-28h] BYREF
  char v13; // [rsp+5Ah] [rbp-26h]
  unsigned int v14; // [rsp+5Ch] [rbp-24h]
  unsigned __int16 v15; // [rsp+60h] [rbp-20h]
  __int128 v16; // [rsp+68h] [rbp-18h]

  v8 = (unsigned __int8 *)(*(_QWORD *)(a1 + 24) + 10LL);
  v3 = 0;
  v12 = *(_WORD *)(a1 + 2);
  v13 = *(_BYTE *)(a1 + 4);
  LOWORD(v9) = *(_WORD *)(a1 + 6);
  BYTE2(v9) = *(_BYTE *)(a1 + 8);
  v14 = 0;
  v15 = 0;
  v16 = 0LL;
  HIDWORD(v9) = 0;
  v10 = 0;
  v11 = 0LL;
  while ( wil::details_abi::UsageIndexProperty::Read(
            (wil::details_abi::UsageIndexProperty *)&v12,
            &v8,
            *(unsigned __int8 **)(a1 + 32)) )
  {
    for ( i = 0;
          i < v14
       && wil::details_abi::UsageIndexProperty::Read(
            (wil::details_abi::UsageIndexProperty *)&v9,
            &v8,
            *(unsigned __int8 **)(a1 + 32));
          ++i )
    {
      LODWORD(v7) = HIDWORD(v9);
      if ( !(unsigned __int8)wistd::function<bool (void *,unsigned __int64,void *,unsigned __int64,unsigned int)>::operator()(
                               a2,
                               *((__int64 *)&v16 + 1),
                               v15,
                               *((__int64 *)&v11 + 1),
                               v10,
                               v7,
                               v8,
                               v9) )
        goto LABEL_9;
    }
  }
  v3 = 1;
LABEL_9:
  wistd::function<long (fc::vector_nothrow<fc::change_sequence> &,unsigned __int64 *)>::~function<long (fc::vector_nothrow<fc::change_sequence> &,unsigned __int64 *)>(a2);
  return v3;
}
