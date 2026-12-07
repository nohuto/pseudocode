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
 *     ?wil_details_GetNtDllProcedureAddress@@YAP6A_JXZPEBD@Z
 *     ?WriteWnfUsageBuffer@details_abi@wil@@YA_NPEBU__WIL__WNF_STATE_NAME@@KAEAVRawUsageIndex@12@@Z
 *     __security_check_cookie
 *     _alloca_probe
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall wil::details_abi::RecordWnfUsageIndex(
        wil::details_abi *this,
        const struct __WIL__WNF_STATE_NAME *a2,
        __int64 a3,
        const struct wil::details_abi::RawUsageIndex *a4)
{
  unsigned __int64 v4; // r14
  wil::details_abi *v5; // r15
  wil::details_abi *v7; // rbx
  __int64 (*NtDllProcedureAddress)(void); // rax
  unsigned int v9; // edi
  unsigned int v10; // eax
  char v11; // di
  struct wil::details_abi::RawUsageIndex *v12; // r9
  void *v13; // rcx
  void *v14; // rcx
  int v15; // [rsp+40h] [rbp-C0h] BYREF
  _DWORD v16[3]; // [rsp+44h] [rbp-BCh] BYREF
  __int64 v17; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v18[12]; // [rsp+60h] [rbp-A0h] BYREF
  void *v19; // [rsp+90h] [rbp-70h]
  char v20; // [rsp+99h] [rbp-67h]
  _BYTE v21[8]; // [rsp+A0h] [rbp-60h] BYREF
  _QWORD v22[15]; // [rsp+A8h] [rbp-58h] BYREF
  char v23[4096]; // [rsp+120h] [rbp+20h] BYREF

  v4 = 0LL;
  v5 = (wil::details_abi *)((char *)this + 8 * (_QWORD)a2);
  v17 = 0LL;
  v7 = this;
  while ( 1 )
  {
    wil::details_abi::RawUsageIndex::RawUsageIndex(
      (__int64)v18,
      *(_WORD *)a3,
      *(_WORD *)(a3 + 2),
      *(_BYTE *)(a3 + 4),
      *(_WORD *)(a3 + 6),
      *(_BYTE *)(a3 + 8));
    NtDllProcedureAddress = (__int64 (*)(void))g_wil_details_pfnNtQueryWnfStateData;
    v16[0] = 0;
    v15 = 4096;
    if ( g_wil_details_pfnNtQueryWnfStateData
      || (NtDllProcedureAddress = wil_details_GetNtDllProcedureAddress("NtQueryWnfStateData"),
          (g_wil_details_pfnNtQueryWnfStateData = (__int64)NtDllProcedureAddress) != 0) )
    {
      v9 = ((__int64 (__fastcall *)(wil::details_abi *, _QWORD, _QWORD, _DWORD *, char *, int *))NtDllProcedureAddress)(
             v7,
             0LL,
             0LL,
             v16,
             v23,
             &v15);
    }
    else
    {
      v9 = -1073741511;
    }
    wil::details::NtStatusToHr((wil::details *)v9);
    if ( v9 )
    {
      v10 = 0;
      v15 = 0;
      v16[0] = 0;
    }
    else
    {
      v10 = v15;
    }
    wil::details_abi::RawUsageIndex::SetBuffer((wil::details_abi::RawUsageIndex *)v18, v23, v10, (const char *)0x1000);
    if ( v20 )
    {
      break;
    }
    *(_QWORD *)&v16[1] = 0LL;
    v22[0] = &wistd::__function::__func<_lambda_8db0ce862824541f40dfb767113f1e28_,bool (void *,unsigned __int64,void *,unsigned __int64,unsigned int)>::`vftable';
    v22[1] = &v16[1];
    v22[2] = &v17;
    v22[3] = v18;
    v22[13] = v22;
    v11 = wil::details_abi::RawUsageIndex::Iterate(a3, (__int64)v21);
    if ( wil::details_abi::WriteWnfUsageBuffer(v7, (const struct __WIL__WNF_STATE_NAME *)v16[0], (__int64)v18, v12) )
    {
      v7 = (wil::details_abi *)((char *)v7 + 8);
      v17 = *(_QWORD *)&v16[1];
    }
    else
    {
      ++v4;
      v11 = 0;
    }
    v13 = v19;
    v19 = 0LL;
    if ( v13 )
    {
      MemoryFree(v13);
    }
    if ( v11 || v7 >= v5 || v4 >= 0x32 )
    {
      return;
    }
  }
  v14 = v19;
  v19 = 0LL;
  if ( v14 )
  {
    MemoryFree(v14);
  }
}
