/*
 * XREFs of ?RecordWnfUsageIndex@details_abi@wil@@YAXPEBU__WIL__WNF_STATE_NAME@@_KAEBVRawUsageIndex@12@@Z
 * Callers:
 *     ?Record@UsageIndexes@details_abi@wil@@QEAAXXZ
 * Callees:
 *     ??0RawUsageIndex@details_abi@wil@@QEAA@GGW4CountSize@12@G0@Z
 *     ?FreeProcessHeap@details@wil@@YAXPEAX@Z
 *     ?Iterate@RawUsageIndex@details_abi@wil@@QEBA_NV?$function@$$A6A_NPEAX_K01I@Z@wistd@@@Z
 *     ?NtStatusToHr@details@wil@@YAJJ@Z
 *     ?SetBuffer@RawUsageIndex@details_abi@wil@@QEAAXPEAX_K1@Z
 *     __security_check_cookie
 *     _alloca_probe
 *     wil_details_NtQueryWnfStateData
 *     wil_details_NtUpdateWnfStateData
 */

// Hidden C++ exception states: #wind=1
void __fastcall wil::details_abi::RecordWnfUsageIndex(
        wil::details_abi *this,
        const struct __WIL__WNF_STATE_NAME *a2,
        __int64 a3,
        const struct wil::details_abi::RawUsageIndex *a4)
{
  wil::details_abi *v5; // rdi
  wil::details_abi *v6; // r15
  unsigned __int64 v7; // rsi
  __int64 v8; // rdx
  __int64 v9; // r8
  unsigned int WnfStateData; // ebx
  unsigned int v11; // eax
  void *v12; // rdx
  void *v13; // rdx
  char v14; // bl
  __int64 v15; // r9
  int updated; // eax
  __int64 v17; // r9
  wil::details *v18; // rcx
  wil::details *v19; // rcx
  int v20; // [rsp+20h] [rbp-E0h]
  int v21; // [rsp+20h] [rbp-E0h]
  int v22; // [rsp+40h] [rbp-C0h] BYREF
  int v23; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v24; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v25; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE v26[24]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v27; // [rsp+78h] [rbp-88h]
  int v28; // [rsp+80h] [rbp-80h]
  wil::details *v29; // [rsp+90h] [rbp-70h]
  char v30; // [rsp+98h] [rbp-68h]
  char v31; // [rsp+99h] [rbp-67h]
  _BYTE v32[8]; // [rsp+A0h] [rbp-60h] BYREF
  _QWORD v33[15]; // [rsp+A8h] [rbp-58h] BYREF
  char v34[4096]; // [rsp+120h] [rbp+20h] BYREF

  v5 = this;
  v6 = (wil::details_abi *)((char *)this + 8 * (_QWORD)a2);
  v7 = 0LL;
  v25 = 0LL;
  while ( 1 )
  {
    wil::details_abi::RawUsageIndex::RawUsageIndex(
      (__int64)v26,
      *(_WORD *)a3,
      *(_WORD *)(a3 + 2),
      *(_BYTE *)(a3 + 4),
      *(_WORD *)(a3 + 6),
      *(_BYTE *)(a3 + 8));
    v22 = 0;
    v23 = 4096;
    WnfStateData = wil_details_NtQueryWnfStateData((__int64)v5, v8, v9, (__int64)&v22, (__int64)v34, (__int64)&v23);
    wil::details::NtStatusToHr((wil::details *)WnfStateData);
    if ( WnfStateData )
    {
      v11 = 0;
      v23 = 0;
      v22 = 0;
    }
    else
    {
      v11 = v23;
    }
    wil::details_abi::RawUsageIndex::SetBuffer((wil::details_abi::RawUsageIndex *)v26, v34, v11, (const char *)0x1000);
    if ( v31 )
    {
      break;
    }
    v24 = 0LL;
    v33[0] = &wistd::__function::__func<_lambda_8db0ce862824541f40dfb767113f1e28_,bool (void *,unsigned __int64,void *,unsigned __int64,unsigned int)>::`vftable';
    v33[1] = &v24;
    v33[2] = &v25;
    v33[3] = v26;
    v33[13] = v33;
    v14 = wil::details_abi::RawUsageIndex::Iterate(a3, (__int64)v32);
    if ( !v30 )
    {
      goto LABEL_11;
    }
    updated = wil_details_NtUpdateWnfStateData((__int64)v5, v27, v28 - (int)v27, v15, v20, v22, 1);
    if ( updated != -1073741823 )
    {
      if ( updated )
      {
        wil_details_NtUpdateWnfStateData((__int64)v5, v27, v28 - v27, v17, v21, 0, 0);
      }
LABEL_11:
      v5 = (wil::details_abi *)((char *)v5 + 8);
      v25 = v24;
      goto LABEL_12;
    }
    ++v7;
    v14 = 0;
LABEL_12:
    v18 = v29;
    v29 = 0LL;
    if ( v18 )
    {
      wil::details::FreeProcessHeap(v18, v13);
    }
    if ( v14 || v5 >= v6 || v7 >= 0x32 )
    {
      return;
    }
  }
  v19 = v29;
  v29 = 0LL;
  if ( v19 )
  {
    wil::details::FreeProcessHeap(v19, v12);
  }
}
