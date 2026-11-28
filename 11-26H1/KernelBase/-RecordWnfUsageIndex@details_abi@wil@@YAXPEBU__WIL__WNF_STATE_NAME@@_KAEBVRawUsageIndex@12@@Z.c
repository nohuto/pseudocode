/*
 * XREFs of ?RecordWnfUsageIndex@details_abi@wil@@YAXPEBU__WIL__WNF_STATE_NAME@@_KAEBVRawUsageIndex@12@@Z @ 0x180078210
 * Callers:
 *     ?Record@UsageIndexes@details_abi@wil@@QEAAXXZ @ 0x1800780DC (-Record@UsageIndexes@details_abi@wil@@QEAAXXZ.c)
 * Callees:
 *     FreeEnvironmentStringsW @ 0x18003D880 (FreeEnvironmentStringsW.c)
 *     ?Iterate@RawUsageIndex@details_abi@wil@@QEBA_NV?$function@$$A6A_NPEAX_K01I@Z@wistd@@@Z @ 0x180076F0C (-Iterate@RawUsageIndex@details_abi@wil@@QEBA_NV-$function@$$A6A_NPEAX_K01I@Z@wistd@@@Z.c)
 *     ?NtStatusToHr@details@wil@@YAJJ@Z @ 0x180078424 (-NtStatusToHr@details@wil@@YAJJ@Z.c)
 *     ?SetBuffer@RawUsageIndex@details_abi@wil@@QEAAXPEAX_K1@Z @ 0x180078480 (-SetBuffer@RawUsageIndex@details_abi@wil@@QEAAXPEAX_K1@Z.c)
 *     ?WriteWnfUsageBuffer@details_abi@wil@@YA_NPEBU__WIL__WNF_STATE_NAME@@KAEAVRawUsageIndex@12@@Z @ 0x1800786A8 (-WriteWnfUsageBuffer@details_abi@wil@@YA_NPEBU__WIL__WNF_STATE_NAME@@KAEAVRawUsageIndex@12@@Z.c)
 *     ?GetSize@UsageIndexProperty@details_abi@wil@@QEBA_KXZ @ 0x180078998 (-GetSize@UsageIndexProperty@details_abi@wil@@QEBA_KXZ.c)
 *     __chkstk_1 @ 0x1801981B5 (__chkstk_1.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

void __fastcall wil::details_abi::RecordWnfUsageIndex(
        const WNF_STATE_NAME *this,
        const struct __WIL__WNF_STATE_NAME *a2,
        __int64 a3,
        const struct wil::details_abi::RawUsageIndex *a4)
{
  const WNF_STATE_NAME *v4; // r15
  unsigned __int64 v5; // r14
  const WNF_STATE_NAME *v7; // rdi
  __int16 v8; // cx
  char v9; // al
  unsigned int v10; // ebx
  int v11; // edx
  ULONG v12; // eax
  char v13; // bl
  struct wil::details_abi::RawUsageIndex *v14; // r9
  WCHAR *v15; // rcx
  WCHAR *v16; // rcx
  __int16 v17; // [rsp+30h] [rbp-D0h] BYREF
  char v18; // [rsp+32h] [rbp-CEh]
  int v19; // [rsp+34h] [rbp-CCh]
  __int16 v20; // [rsp+38h] [rbp-C8h]
  __int128 v21; // [rsp+40h] [rbp-C0h]
  _BYTE v22[8]; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD v23[14]; // [rsp+58h] [rbp-A8h] BYREF
  ULONG BufferSize; // [rsp+C8h] [rbp-38h] BYREF
  ULONG ChangeStamp; // [rsp+CCh] [rbp-34h] BYREF
  __int64 v26; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v27; // [rsp+D8h] [rbp-28h] BYREF
  unsigned int v28; // [rsp+E0h] [rbp-20h] BYREF
  char v29; // [rsp+E4h] [rbp-1Ch]
  __int16 v30; // [rsp+E6h] [rbp-1Ah]
  char v31; // [rsp+E8h] [rbp-18h]
  unsigned __int64 Size; // [rsp+F0h] [rbp-10h]
  __int64 v33; // [rsp+F8h] [rbp-8h]
  __int128 v34; // [rsp+100h] [rbp+0h]
  LPWCH penv; // [rsp+110h] [rbp+10h]
  __int16 v36; // [rsp+118h] [rbp+18h]
  char v37; // [rsp+11Ah] [rbp+1Ah]
  _BYTE Buffer[4096]; // [rsp+120h] [rbp+20h] BYREF

  v4 = &this[(_QWORD)a2];
  v5 = 0LL;
  v27 = 0LL;
  v7 = this;
  while ( 1 )
  {
    v8 = *(_WORD *)(a3 + 6);
    v28 = *(_DWORD *)a3;
    v29 = *(_BYTE *)(a3 + 4);
    v9 = *(_BYTE *)(a3 + 8);
    v31 = v9;
    v30 = v8;
    if ( v8 )
    {
      v17 = v8;
      v18 = v9;
      v21 = 0LL;
      v19 = 0;
      v20 = 0;
      Size = wil::details_abi::UsageIndexProperty::GetSize((wil::details_abi::UsageIndexProperty *)&v17);
    }
    else
    {
      Size = 0LL;
    }
    v33 = 0LL;
    penv = 0LL;
    v34 = 0LL;
    v36 = 0;
    v37 = 0;
    ChangeStamp = 0;
    BufferSize = 4096;
    v10 = NtQueryWnfStateData(v7, 0LL, 0LL, &ChangeStamp, Buffer, &BufferSize);
    wil::details::NtStatusToHr((wil::details *)v10, v11);
    if ( v10 )
    {
      v12 = 0;
      ChangeStamp = 0;
      BufferSize = 0;
    }
    else
    {
      v12 = BufferSize;
    }
    wil::details_abi::RawUsageIndex::SetBuffer((wil::details_abi::RawUsageIndex *)&v28, Buffer, v12, 0x1000uLL);
    if ( HIBYTE(v36) )
      break;
    v26 = 0LL;
    v23[0] = wistd::__function::Z::$$A6A_NPEAX131I::Z::__func<`wil::details_abi::RecordWnfUsageIndex'::`4'::_lambda_1_,AXPEBU__WIL__WNF_STATE_NAME,unsigned __int64,wil::details_abi::RawUsageIndex const &>::`vftable';
    v23[1] = &v26;
    v23[2] = &v27;
    v23[3] = &v28;
    v23[13] = v23;
    v13 = wil::details_abi::RawUsageIndex::Iterate(a3, (__int64)v22);
    if ( wil::details_abi::WriteWnfUsageBuffer(v7, ChangeStamp, (unsigned int)&v28, v14) )
    {
      ++v7;
      v27 = v26;
    }
    else
    {
      ++v5;
      v13 = 0;
    }
    v15 = penv;
    penv = 0LL;
    if ( v15 )
      FreeEnvironmentStringsW(v15);
    if ( v13 || v7 >= v4 || v5 >= 0x32 )
      return;
  }
  v16 = penv;
  penv = 0LL;
  if ( v16 )
    FreeEnvironmentStringsW(v16);
}
