/*
 * XREFs of ?RecordWnfUsageIndex@details_abi@wil@@YAXPEBU__WIL__WNF_STATE_NAME@@_KAEBVRawUsageIndex@12@@Z @ 0x1800656D0
 * Callers:
 *     ?Record@UsageIndexes@details_abi@wil@@QEAAXXZ @ 0x1800655C0 (-Record@UsageIndexes@details_abi@wil@@QEAAXXZ.c)
 * Callees:
 *     ?WriteWnfUsageBuffer@details_abi@wil@@YA_NPEBU__WIL__WNF_STATE_NAME@@KAEAVRawUsageIndex@12@@Z @ 0x180063E50 (-WriteWnfUsageBuffer@details_abi@wil@@YA_NPEBU__WIL__WNF_STATE_NAME@@KAEAVRawUsageIndex@12@@Z.c)
 *     ?Iterate@RawUsageIndex@details_abi@wil@@QEBA_NV?$function@$$A6A_NPEAX_K01I@Z@wistd@@@Z @ 0x180063EE8 (-Iterate@RawUsageIndex@details_abi@wil@@QEBA_NV-$function@$$A6A_NPEAX_K01I@Z@wistd@@@Z.c)
 *     ?NtStatusToHr@details@wil@@YAJJ@Z @ 0x1800658F0 (-NtStatusToHr@details@wil@@YAJJ@Z.c)
 *     ?SetBuffer@RawUsageIndex@details_abi@wil@@QEAAXPEAX_K1@Z @ 0x18006594C (-SetBuffer@RawUsageIndex@details_abi@wil@@QEAAXPEAX_K1@Z.c)
 *     FreeEnvironmentStringsW @ 0x180065AA0 (FreeEnvironmentStringsW.c)
 *     __chkstk_1 @ 0x1801993B3 (__chkstk_1.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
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
  unsigned int v8; // edx
  char v9; // cl
  __int64 v10; // rax
  unsigned int v11; // ebx
  int v12; // edx
  ULONG v13; // eax
  char v14; // bl
  struct wil::details_abi::RawUsageIndex *v15; // r9
  WCHAR *v16; // rcx
  WCHAR *v17; // rcx
  __int128 v18; // [rsp+30h] [rbp-D0h]
  _BYTE v19[8]; // [rsp+50h] [rbp-B0h] BYREF
  void **v20; // [rsp+58h] [rbp-A8h] BYREF
  __int128 v21; // [rsp+60h] [rbp-A0h]
  unsigned int *v22; // [rsp+70h] [rbp-90h]
  void ***v23; // [rsp+C0h] [rbp-40h]
  ULONG BufferSize; // [rsp+C8h] [rbp-38h] BYREF
  ULONG ChangeStamp; // [rsp+CCh] [rbp-34h] BYREF
  __int64 v26; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v27; // [rsp+D8h] [rbp-28h] BYREF
  unsigned int v28; // [rsp+E0h] [rbp-20h] BYREF
  char v29; // [rsp+E4h] [rbp-1Ch]
  __int16 v30; // [rsp+E6h] [rbp-1Ah]
  char v31; // [rsp+E8h] [rbp-18h]
  __int64 v32; // [rsp+F0h] [rbp-10h]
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
    v8 = *(unsigned __int16 *)(a3 + 6);
    v9 = *(_BYTE *)(a3 + 8);
    v28 = *(_DWORD *)a3;
    v29 = *(_BYTE *)(a3 + 4);
    v30 = v8;
    v31 = v9;
    if ( (_WORD)v8 )
    {
      v10 = v8;
      if ( v9 == 1 )
      {
        v10 = v8 + 2LL;
      }
      else if ( v9 == 2 )
      {
        v10 = v8 + 4LL;
      }
      v32 = v10;
    }
    else
    {
      v32 = 0LL;
    }
    v33 = 0LL;
    penv = 0LL;
    v34 = 0LL;
    v36 = 0;
    v37 = 0;
    ChangeStamp = 0;
    BufferSize = 4096;
    v11 = NtQueryWnfStateData(v7, 0LL, 0LL, &ChangeStamp, Buffer, &BufferSize);
    wil::details::NtStatusToHr((wil::details *)v11, v12);
    if ( v11 )
    {
      v13 = 0;
      ChangeStamp = 0;
      BufferSize = 0;
    }
    else
    {
      v13 = BufferSize;
    }
    wil::details_abi::RawUsageIndex::SetBuffer((wil::details_abi::RawUsageIndex *)&v28, Buffer, v13, 0x1000uLL);
    if ( HIBYTE(v36) )
      break;
    v26 = 0LL;
    *(_QWORD *)&v18 = &v26;
    *((_QWORD *)&v18 + 1) = &v27;
    v20 = &wistd::__function::__func<_lambda_8db0ce862824541f40dfb767113f1e28_,bool (void *,unsigned __int64,void *,unsigned __int64,unsigned int)>::`vftable';
    v23 = &v20;
    v21 = v18;
    v22 = &v28;
    v14 = wil::details_abi::RawUsageIndex::Iterate(a3, (__int64)v19);
    if ( wil::details_abi::WriteWnfUsageBuffer(v7, ChangeStamp, (__int64)&v28, v15) )
    {
      ++v7;
      v27 = v26;
    }
    else
    {
      ++v5;
      v14 = 0;
    }
    v16 = penv;
    penv = 0LL;
    if ( v16 )
      FreeEnvironmentStringsW(v16);
    if ( v14 || v7 >= v4 || v5 >= 0x32 )
      return;
  }
  v17 = penv;
  penv = 0LL;
  if ( v17 )
    FreeEnvironmentStringsW(v17);
}
