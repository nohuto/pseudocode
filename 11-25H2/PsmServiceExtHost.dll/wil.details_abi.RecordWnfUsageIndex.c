/*
 * XREFs of ?RecordWnfUsageIndex@details_abi@wil@@YAXPEBU__WIL__WNF_STATE_NAME@@_KAEBVRawUsageIndex@12@@Z
 * Callers:
 *     ?Record@UsageIndexes@details_abi@wil@@QEAAXXZ
 * Callees:
 *     ??0RawUsageIndex@details_abi@wil@@QEAA@GGW4CountSize@12@G0@Z
 *     ?Iterate@RawUsageIndex@details_abi@wil@@QEBA_NV?$function@$$A6A_NPEAX_K01I@Z@wistd@@@Z
 *     ?MemoryFree@@YAXPEAX@Z
 *     ?NtStatusToHr@details@wil@@YAJJ@Z
 *     ?SetBuffer@RawUsageIndex@details_abi@wil@@QEAAXPEAX_K1@Z
 *     ?WriteWnfUsageBuffer@details_abi@wil@@YA_NPEBU__WIL__WNF_STATE_NAME@@KAEAVRawUsageIndex@12@@Z
 *     __security_check_cookie
 *     _alloca_probe
 *     wil_details_NtQueryWnfStateData
 */

void __fastcall wil::details_abi::RecordWnfUsageIndex(
        wil::details_abi *this,
        const struct __WIL__WNF_STATE_NAME *a2,
        __int64 a3,
        const struct wil::details_abi::RawUsageIndex *a4)
{
  unsigned __int64 v4; // rsi
  wil::details_abi *v5; // r15
  wil::details_abi *v7; // rdi
  __int64 v8; // rdx
  __int64 v9; // r8
  unsigned int WnfStateData; // ebx
  unsigned int v11; // eax
  char v12; // bl
  struct wil::details_abi::RawUsageIndex *v13; // r9
  void *v14; // rcx
  void *v15; // rcx
  __int64 v16; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v17; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v18; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v19; // [rsp+50h] [rbp-B0h]
  unsigned int *v20; // [rsp+60h] [rbp-A0h]
  unsigned int v21[12]; // [rsp+70h] [rbp-90h] BYREF
  void *v22; // [rsp+A0h] [rbp-60h]
  char v23; // [rsp+A9h] [rbp-57h]
  _BYTE v24[8]; // [rsp+B0h] [rbp-50h] BYREF
  void **v25; // [rsp+B8h] [rbp-48h] BYREF
  __int128 v26; // [rsp+C0h] [rbp-40h]
  unsigned int *v27; // [rsp+D0h] [rbp-30h]
  void ***v28; // [rsp+120h] [rbp+20h]
  char v29[4096]; // [rsp+130h] [rbp+30h] BYREF

  v4 = 0LL;
  v5 = (wil::details_abi *)((char *)this + 8 * (_QWORD)a2);
  v18 = 0LL;
  v7 = this;
  while ( 1 )
  {
    wil::details_abi::RawUsageIndex::RawUsageIndex(
      (__int64)v21,
      *(_WORD *)a3,
      *(_WORD *)(a3 + 2),
      *(_BYTE *)(a3 + 4),
      *(_WORD *)(a3 + 6),
      *(_BYTE *)(a3 + 8));
    WnfStateData = wil_details_NtQueryWnfStateData(
                     (__int64)v7,
                     v8,
                     v9,
                     (__int64)&v16 + 4,
                     (__int64)v29,
                     (__int64)&v16,
                     4096LL);
    wil::details::NtStatusToHr((wil::details *)WnfStateData);
    if ( WnfStateData )
    {
      v11 = 0;
      v16 = 0LL;
    }
    else
    {
      v11 = v16;
    }
    wil::details_abi::RawUsageIndex::SetBuffer((wil::details_abi::RawUsageIndex *)v21, v29, v11, (const char *)0x1000);
    if ( v23 )
    {
      break;
    }
    v17 = 0LL;
    *(_QWORD *)&v19 = &v17;
    *((_QWORD *)&v19 + 1) = &v18;
    v20 = v21;
    v25 = &wistd::__function::__func<_lambda_8db0ce862824541f40dfb767113f1e28_,bool (void *,unsigned __int64,void *,unsigned __int64,unsigned int)>::`vftable';
    v28 = &v25;
    v26 = v19;
    v27 = v21;
    v12 = wil::details_abi::RawUsageIndex::Iterate(a3, (__int64)v24);
    if ( wil::details_abi::WriteWnfUsageBuffer(
           v7,
           (const struct __WIL__WNF_STATE_NAME *)HIDWORD(v16),
           (__int64)v21,
           v13) )
    {
      v7 = (wil::details_abi *)((char *)v7 + 8);
      v18 = v17;
    }
    else
    {
      ++v4;
      v12 = 0;
    }
    v14 = v22;
    v22 = 0LL;
    if ( v14 )
    {
      MemoryFree(v14);
    }
    if ( v12 || v7 >= v5 || v4 >= 0x32 )
    {
      return;
    }
  }
  v15 = v22;
  v22 = 0LL;
  if ( v15 )
  {
    MemoryFree(v15);
  }
}
