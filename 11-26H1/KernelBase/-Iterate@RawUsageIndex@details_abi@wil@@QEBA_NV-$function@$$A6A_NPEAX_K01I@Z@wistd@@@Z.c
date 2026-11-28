/*
 * XREFs of ?Iterate@RawUsageIndex@details_abi@wil@@QEBA_NV?$function@$$A6A_NPEAX_K01I@Z@wistd@@@Z @ 0x180076F0C
 * Callers:
 *     ?RecordWnfUsageIndex@details_abi@wil@@YAXPEBU__WIL__WNF_STATE_NAME@@_KAEBVRawUsageIndex@12@@Z @ 0x180078210 (-RecordWnfUsageIndex@details_abi@wil@@YAXPEBU__WIL__WNF_STATE_NAME@@_KAEBVRawUsageIndex@12@@Z.c)
 * Callees:
 *     ??1?$function@$$A6AJAEAV?$vector_nothrow@Uchange_sequence@fc@@@fc@@PEA_K@Z@wistd@@QEAA@XZ @ 0x1800069CC (--1-$function@$$A6AJAEAV-$vector_nothrow@Uchange_sequence@fc@@@fc@@PEA_K@Z@wistd@@QEAA@XZ.c)
 *     ??R?$function@$$A6A_NPEAX_K01I@Z@wistd@@QEBA_NPEAX_K01I@Z @ 0x180076A18 (--R-$function@$$A6A_NPEAX_K01I@Z@wistd@@QEBA_NPEAX_K01I@Z.c)
 *     ?Read@UsageIndexProperty@details_abi@wil@@QEAA_NAEAPEAEPEAE@Z @ 0x1800774B8 (-Read@UsageIndexProperty@details_abi@wil@@QEAA_NAEAPEAEPEAE@Z.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

char __fastcall wil::details_abi::RawUsageIndex::Iterate(__int64 a1, __int64 a2)
{
  unsigned __int8 *v2; // rax
  char v5; // di
  unsigned int i; // ebx
  __int64 v8; // [rsp+28h] [rbp-58h]
  unsigned __int8 *v9; // [rsp+30h] [rbp-50h] BYREF
  __int64 v10; // [rsp+38h] [rbp-48h] BYREF
  unsigned __int16 v11; // [rsp+40h] [rbp-40h]
  __int128 v12; // [rsp+48h] [rbp-38h]
  __int16 v13; // [rsp+58h] [rbp-28h] BYREF
  char v14; // [rsp+5Ah] [rbp-26h]
  unsigned int v15; // [rsp+5Ch] [rbp-24h]
  unsigned __int16 v16; // [rsp+60h] [rbp-20h]
  __int128 v17; // [rsp+68h] [rbp-18h]

  v2 = (unsigned __int8 *)(*(_QWORD *)(a1 + 24) + 10LL);
  v15 = 0;
  v9 = v2;
  v13 = *(_WORD *)(a1 + 2);
  v14 = *(_BYTE *)(a1 + 4);
  v16 = 0;
  LOWORD(v10) = *(_WORD *)(a1 + 6);
  BYTE2(v10) = *(_BYTE *)(a1 + 8);
  v17 = 0LL;
  HIDWORD(v10) = 0;
  v11 = 0;
  v5 = 1;
  v12 = 0LL;
  while ( wil::details_abi::UsageIndexProperty::Read(
            (wil::details_abi::UsageIndexProperty *)&v13,
            &v9,
            *(unsigned __int8 **)(a1 + 32)) )
  {
    for ( i = 0;
          i < v15
       && wil::details_abi::UsageIndexProperty::Read(
            (wil::details_abi::UsageIndexProperty *)&v10,
            &v9,
            *(unsigned __int8 **)(a1 + 32));
          ++i )
    {
      LODWORD(v8) = HIDWORD(v10);
      if ( !(unsigned __int8)wistd::function<bool (void *,unsigned __int64,void *,unsigned __int64,unsigned int)>::operator()(
                               a2,
                               *((__int64 *)&v17 + 1),
                               v16,
                               *((__int64 *)&v12 + 1),
                               v11,
                               v8,
                               v9,
                               v10) )
      {
        v5 = 0;
        goto LABEL_9;
      }
    }
  }
LABEL_9:
  wistd::function<long (fc::vector_nothrow<fc::change_sequence> &,unsigned __int64 *)>::~function<long (fc::vector_nothrow<fc::change_sequence> &,unsigned __int64 *)>(a2);
  return v5;
}
