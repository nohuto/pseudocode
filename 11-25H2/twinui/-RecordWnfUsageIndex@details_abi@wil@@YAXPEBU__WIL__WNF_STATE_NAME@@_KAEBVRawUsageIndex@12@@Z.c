/*
 * XREFs of ?RecordWnfUsageIndex@details_abi@wil@@YAXPEBU__WIL__WNF_STATE_NAME@@_KAEBVRawUsageIndex@12@@Z @ 0x180090EB8
 * Callers:
 *     ?Record@UsageIndexes@details_abi@wil@@QEAAXXZ @ 0x180070508 (-Record@UsageIndexes@details_abi@wil@@QEAAXXZ.c)
 * Callees:
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x18001E404 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?SetBuffer@RawUsageIndex@details_abi@wil@@QEAAXPEAX_K1@Z @ 0x180091100 (-SetBuffer@RawUsageIndex@details_abi@wil@@QEAAXPEAX_K1@Z.c)
 *     ?Iterate@RawUsageIndex@details_abi@wil@@QEBA_NV?$function@$$A6A_NPEAX_K01I@Z@wistd@@@Z @ 0x18009123C (-Iterate@RawUsageIndex@details_abi@wil@@QEBA_NV-$function@$$A6A_NPEAX_K01I@Z@wistd@@@Z.c)
 *     ?WriteWnfUsageBuffer@details_abi@wil@@YA_NPEBU__WIL__WNF_STATE_NAME@@KAEAVRawUsageIndex@12@@Z @ 0x1800914A0 (-WriteWnfUsageBuffer@details_abi@wil@@YA_NPEBU__WIL__WNF_STATE_NAME@@KAEAVRawUsageIndex@12@@Z.c)
 *     ?wil_details_GetNtDllProcedureAddress@@YAP6A_JXZPEBD@Z @ 0x1800F7CEC (-wil_details_GetNtDllProcedureAddress@@YAP6A_JXZPEBD@Z.c)
 *     ?NtStatusToHr@details@wil@@YAJJ@Z @ 0x180100FF4 (-NtStatusToHr@details@wil@@YAJJ@Z.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     _alloca_probe @ 0x1803B5A60 (_alloca_probe.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall wil::details_abi::RecordWnfUsageIndex(
        wil::details_abi *this,
        const struct __WIL__WNF_STATE_NAME *a2,
        __int64 a3,
        const struct wil::details_abi::RawUsageIndex *a4)
{
  wil::details_abi *v5; // rbx
  wil::details_abi *v6; // r15
  unsigned __int64 v7; // r14
  char v8; // r8
  unsigned int v9; // r9d
  char v10; // dl
  __int16 v11; // cx
  __int64 v12; // rax
  __int64 (*NtDllProcedureAddress)(void); // rax
  int v14; // edx
  unsigned int v15; // edi
  unsigned int v16; // eax
  void *v17; // rdx
  char v18; // di
  struct wil::details_abi::RawUsageIndex *v19; // r9
  void *v20; // rdx
  DirectUI *v21; // rcx
  DirectUI *v22; // rcx
  struct __WIL__WNF_STATE_NAME *v23; // [rsp+40h] [rbp-C0h] BYREF
  int v24; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v25; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v26; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int v27; // [rsp+60h] [rbp-A0h] BYREF
  char v28; // [rsp+64h] [rbp-9Ch]
  __int16 v29; // [rsp+66h] [rbp-9Ah]
  char v30; // [rsp+68h] [rbp-98h]
  __int64 v31; // [rsp+70h] [rbp-90h]
  __int64 v32; // [rsp+78h] [rbp-88h]
  __int128 v33; // [rsp+80h] [rbp-80h]
  DirectUI *v34; // [rsp+90h] [rbp-70h]
  __int16 v35; // [rsp+98h] [rbp-68h]
  char v36; // [rsp+9Ah] [rbp-66h]
  __int128 v37; // [rsp+A0h] [rbp-60h]
  unsigned int *v38; // [rsp+B0h] [rbp-50h]
  _BYTE v39[8]; // [rsp+C0h] [rbp-40h] BYREF
  void **v40; // [rsp+C8h] [rbp-38h] BYREF
  __int128 v41; // [rsp+D0h] [rbp-30h]
  unsigned int *v42; // [rsp+E0h] [rbp-20h]
  void ***v43; // [rsp+130h] [rbp+30h]
  _BYTE v44[4096]; // [rsp+140h] [rbp+40h] BYREF

  v5 = this;
  v6 = (wil::details_abi *)((char *)this + 8 * (_QWORD)a2);
  v7 = 0LL;
  v26 = 0LL;
  while ( 1 )
  {
    v8 = *(_BYTE *)(a3 + 8);
    v9 = *(unsigned __int16 *)(a3 + 6);
    v10 = *(_BYTE *)(a3 + 4);
    v11 = *(_WORD *)(a3 + 2);
    LOWORD(v27) = *(_WORD *)a3;
    HIWORD(v27) = v11;
    v28 = v10;
    v29 = v9;
    v30 = v8;
    if ( (_WORD)v9 )
    {
      v12 = v9;
      if ( v8 == 1 )
      {
        v12 = v9 + 2LL;
      }
      else if ( v8 == 2 )
      {
        v12 = v9 + 4LL;
      }
      v31 = v12;
    }
    else
    {
      v31 = 0LL;
    }
    v32 = 0LL;
    v33 = 0LL;
    v34 = 0LL;
    v35 = 0;
    v36 = 0;
    LODWORD(v23) = 0;
    v24 = 4096;
    NtDllProcedureAddress = (__int64 (*)(void))g_wil_details_pfnNtQueryWnfStateData;
    if ( g_wil_details_pfnNtQueryWnfStateData
      || (NtDllProcedureAddress = wil_details_GetNtDllProcedureAddress("NtQueryWnfStateData"),
          (g_wil_details_pfnNtQueryWnfStateData = (__int64)NtDllProcedureAddress) != 0) )
    {
      v15 = ((__int64 (__fastcall *)(wil::details_abi *, _QWORD, _QWORD, struct __WIL__WNF_STATE_NAME **, _BYTE *, int *))NtDllProcedureAddress)(
              v5,
              0LL,
              0LL,
              &v23,
              v44,
              &v24);
    }
    else
    {
      v15 = -1073741511;
    }
    wil::details::NtStatusToHr((wil::details *)v15, v14);
    if ( v15 )
    {
      v16 = 0;
      v24 = 0;
      LODWORD(v23) = 0;
    }
    else
    {
      v16 = v24;
    }
    wil::details_abi::RawUsageIndex::SetBuffer((wil::details_abi::RawUsageIndex *)&v27, v44, v16, 0x1000uLL);
    if ( HIBYTE(v35) )
      break;
    v25 = 0LL;
    *(_QWORD *)&v37 = &v25;
    *((_QWORD *)&v37 + 1) = &v26;
    v38 = &v27;
    v40 = &wistd::__function::__func<_lambda_8db0ce862824541f40dfb767113f1e28_,bool (void *,unsigned __int64,void *,unsigned __int64,unsigned int)>::`vftable';
    v41 = v37;
    v42 = &v27;
    v43 = &v40;
    v18 = wil::details_abi::RawUsageIndex::Iterate(a3, v39);
    if ( wil::details_abi::WriteWnfUsageBuffer(
           v5,
           (const struct __WIL__WNF_STATE_NAME *)(unsigned int)v23,
           (unsigned int)&v27,
           v19) )
    {
      v5 = (wil::details_abi *)((char *)v5 + 8);
      v26 = v25;
    }
    else
    {
      ++v7;
      v18 = 0;
    }
    v21 = v34;
    v34 = 0LL;
    if ( v21 )
      DirectUI::HFree(v21, v20);
    if ( v18 || v5 >= v6 || v7 >= 0x32 )
      return;
  }
  v22 = v34;
  v34 = 0LL;
  if ( v22 )
    DirectUI::HFree(v22, v17);
}
