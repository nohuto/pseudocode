/*
 * XREFs of ?RecordWnfUsageIndex@details_abi@wil@@YAXPEBU__WIL__WNF_STATE_NAME@@_KAEBVRawUsageIndex@12@@Z
 * Callers:
 *     ?Record@UsageIndexes@details_abi@wil@@QEAAXXZ
 * Callees:
 *     ?HFree@DirectUI@@YAXPEAX@Z
 *     ?Iterate@RawUsageIndex@details_abi@wil@@QEBA_NV?$function@$$A6A_NPEAX_K01I@Z@wistd@@@Z
 *     ?NtStatusToHr@details@wil@@YAJJ@Z
 *     ?reset@?$unique_ptr@U_TOKEN_USER@@Utoken_info_deleter@details@wil@@@wistd@@QEAAXPEAU_TOKEN_USER@@@Z
 *     ?SetBuffer@RawUsageIndex@details_abi@wil@@QEAAXPEAX_K1@Z
 *     ?wil_details_GetNtDllProcedureAddress@@YAP6A_JXZPEBD@Z
 *     ?WriteWnfUsageBuffer@details_abi@wil@@YA_NPEBU__WIL__WNF_STATE_NAME@@KAEAVRawUsageIndex@12@@Z
 *     __security_check_cookie
 *     _alloca_probe
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
  unsigned int v14; // edi
  unsigned int v15; // eax
  char v16; // di
  struct wil::details_abi::RawUsageIndex *v17; // r9
  void *v18; // rdx
  DirectUI *v19; // rcx
  __int128 v20; // [rsp+40h] [rbp-C0h]
  _BYTE v21[8]; // [rsp+60h] [rbp-A0h] BYREF
  void **v22; // [rsp+68h] [rbp-98h] BYREF
  __int128 v23; // [rsp+70h] [rbp-90h]
  unsigned int *v24; // [rsp+80h] [rbp-80h]
  void ***v25; // [rsp+D0h] [rbp-30h]
  struct __WIL__WNF_STATE_NAME *v26; // [rsp+D8h] [rbp-28h] BYREF
  unsigned __int64 v27; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v28; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v29; // [rsp+F0h] [rbp-10h] BYREF
  unsigned int v30; // [rsp+100h] [rbp+0h] BYREF
  char v31; // [rsp+104h] [rbp+4h]
  __int16 v32; // [rsp+106h] [rbp+6h]
  char v33; // [rsp+108h] [rbp+8h]
  __int64 v34; // [rsp+110h] [rbp+10h]
  __int64 v35; // [rsp+118h] [rbp+18h]
  __int128 v36; // [rsp+120h] [rbp+20h]
  DirectUI *v37; // [rsp+130h] [rbp+30h] BYREF
  __int16 v38; // [rsp+138h] [rbp+38h]
  char v39; // [rsp+13Ah] [rbp+3Ah]
  char v40[4096]; // [rsp+140h] [rbp+40h] BYREF

  v5 = this;
  v6 = (wil::details_abi *)((char *)this + 8 * (_QWORD)a2);
  v7 = 0LL;
  v29 = 0LL;
  while ( 1 )
  {
    v8 = *(_BYTE *)(a3 + 8);
    v9 = *(unsigned __int16 *)(a3 + 6);
    v10 = *(_BYTE *)(a3 + 4);
    v11 = *(_WORD *)(a3 + 2);
    LOWORD(v30) = *(_WORD *)a3;
    HIWORD(v30) = v11;
    v31 = v10;
    v32 = v9;
    v33 = v8;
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
      v34 = v12;
    }
    else
    {
      v34 = 0LL;
    }
    v35 = 0LL;
    v36 = 0LL;
    v37 = 0LL;
    v38 = 0;
    v39 = 0;
    LODWORD(v26) = 0;
    LODWORD(v27) = 4096;
    NtDllProcedureAddress = (__int64 (*)(void))g_wil_details_pfnNtQueryWnfStateData;
    if ( g_wil_details_pfnNtQueryWnfStateData
      || (NtDllProcedureAddress = wil_details_GetNtDllProcedureAddress("NtQueryWnfStateData"),
          (g_wil_details_pfnNtQueryWnfStateData = (__int64)NtDllProcedureAddress) != 0) )
    {
      v14 = ((__int64 (__fastcall *)(wil::details_abi *, _QWORD, _QWORD, struct __WIL__WNF_STATE_NAME **, char *, unsigned __int64 *))NtDllProcedureAddress)(
              v5,
              0LL,
              0LL,
              &v26,
              v40,
              &v27);
    }
    else
    {
      v14 = -1073741511;
    }
    wil::details::NtStatusToHr((wil::details *)v14);
    if ( v14 )
    {
      v15 = 0;
      LODWORD(v27) = 0;
      LODWORD(v26) = 0;
    }
    else
    {
      v15 = v27;
    }
    wil::details_abi::RawUsageIndex::SetBuffer((wil::details_abi::RawUsageIndex *)&v30, v40, v15, (const char *)0x1000);
    if ( HIBYTE(v38) )
    {
      break;
    }
    v28 = 0LL;
    *(_QWORD *)&v20 = &v28;
    *((_QWORD *)&v20 + 1) = &v29;
    v22 = &wistd::__function::__func<_lambda_8db0ce862824541f40dfb767113f1e28_,bool (void *,unsigned __int64,void *,unsigned __int64,unsigned int)>::`vftable';
    v23 = v20;
    v24 = &v30;
    v25 = &v22;
    v16 = wil::details_abi::RawUsageIndex::Iterate(a3, (__int64)v21);
    if ( wil::details_abi::WriteWnfUsageBuffer(
           v5,
           (const struct __WIL__WNF_STATE_NAME *)(unsigned int)v26,
           (__int64)&v30,
           v17) )
    {
      v5 = (wil::details_abi *)((char *)v5 + 8);
      v29 = v28;
    }
    else
    {
      ++v7;
      v16 = 0;
    }
    v19 = v37;
    v37 = 0LL;
    if ( v19 )
    {
      DirectUI::HFree(v19, v18);
    }
    if ( v16 || v5 >= v6 || v7 >= 0x32 )
    {
      return;
    }
  }
  wistd::unique_ptr<_TOKEN_USER,wil::details::token_info_deleter>::reset((void **)&v37, 0LL);
}
