/*
 * XREFs of ?RecordWnfUsageIndex@details_abi@wil@@YAXPEBU__WIL__WNF_STATE_NAME@@_KAEBVRawUsageIndex@12@@Z @ 0x180128838
 * Callers:
 *     ?Record@UsageIndexes@details_abi@wil@@QEAAXXZ @ 0x180128410 (-Record@UsageIndexes@details_abi@wil@@QEAAXXZ.c)
 * Callees:
 *     ?wil_details_GetNtDllProcedureAddress@@YAP6A_JXZPEBD@Z @ 0x18004FCA8 (-wil_details_GetNtDllProcedureAddress@@YAP6A_JXZPEBD@Z.c)
 *     ?reset@?$unique_ptr@U_TOKEN_USER@@Utoken_info_deleter@details@wil@@@wistd@@QEAAXPEAU_TOKEN_USER@@@Z @ 0x180050BA4 (-reset@-$unique_ptr@U_TOKEN_USER@@Utoken_info_deleter@details@wil@@@wistd@@QEAAXPEAU_TOKEN_USER@.c)
 *     ?SetBuffer@RawUsageIndex@details_abi@wil@@QEAAXPEAX_K1@Z @ 0x180050BE4 (-SetBuffer@RawUsageIndex@details_abi@wil@@QEAAXPEAX_K1@Z.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x180050D34 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?NtStatusToHr@details@wil@@YAJJ@Z @ 0x180128A8C (-NtStatusToHr@details@wil@@YAJJ@Z.c)
 *     ?Iterate@RawUsageIndex@details_abi@wil@@QEBA_NV?$function@$$A6A_NPEAX_K01I@Z@wistd@@@Z @ 0x180128AE8 (-Iterate@RawUsageIndex@details_abi@wil@@QEBA_NV-$function@$$A6A_NPEAX_K01I@Z@wistd@@@Z.c)
 *     ?WriteWnfUsageBuffer@details_abi@wil@@YA_NPEBU__WIL__WNF_STATE_NAME@@KAEAVRawUsageIndex@12@@Z @ 0x180128BF8 (-WriteWnfUsageBuffer@details_abi@wil@@YA_NPEBU__WIL__WNF_STATE_NAME@@KAEAVRawUsageIndex@12@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _alloca_probe @ 0x1805E6F30 (_alloca_probe.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
  FARPROC NtDllProcedureAddress; // rax
  int v14; // edx
  unsigned int v15; // edi
  unsigned int v16; // eax
  char v17; // di
  struct wil::details_abi::RawUsageIndex *v18; // r9
  void *v19; // rdx
  DirectUI *v20; // rcx
  __int128 v21; // [rsp+40h] [rbp-C0h]
  _BYTE v22[8]; // [rsp+60h] [rbp-A0h] BYREF
  void **v23; // [rsp+68h] [rbp-98h] BYREF
  __int128 v24; // [rsp+70h] [rbp-90h]
  unsigned int *v25; // [rsp+80h] [rbp-80h]
  void ***v26; // [rsp+D0h] [rbp-30h]
  struct __WIL__WNF_STATE_NAME *v27; // [rsp+D8h] [rbp-28h] BYREF
  unsigned __int64 v28; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v29; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v30; // [rsp+F0h] [rbp-10h] BYREF
  unsigned int v31; // [rsp+100h] [rbp+0h] BYREF
  char v32; // [rsp+104h] [rbp+4h]
  __int16 v33; // [rsp+106h] [rbp+6h]
  char v34; // [rsp+108h] [rbp+8h]
  __int64 v35; // [rsp+110h] [rbp+10h]
  __int64 v36; // [rsp+118h] [rbp+18h]
  __int128 v37; // [rsp+120h] [rbp+20h]
  DirectUI *v38; // [rsp+130h] [rbp+30h] BYREF
  __int16 v39; // [rsp+138h] [rbp+38h]
  char v40; // [rsp+13Ah] [rbp+3Ah]
  char v41[4096]; // [rsp+140h] [rbp+40h] BYREF

  v5 = this;
  v6 = (wil::details_abi *)((char *)this + 8 * (_QWORD)a2);
  v7 = 0LL;
  v30 = 0LL;
  while ( 1 )
  {
    v8 = *(_BYTE *)(a3 + 8);
    v9 = *(unsigned __int16 *)(a3 + 6);
    v10 = *(_BYTE *)(a3 + 4);
    v11 = *(_WORD *)(a3 + 2);
    LOWORD(v31) = *(_WORD *)a3;
    HIWORD(v31) = v11;
    v32 = v10;
    v33 = v9;
    v34 = v8;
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
      v35 = v12;
    }
    else
    {
      v35 = 0LL;
    }
    v36 = 0LL;
    v37 = 0LL;
    v38 = 0LL;
    v39 = 0;
    v40 = 0;
    LODWORD(v27) = 0;
    LODWORD(v28) = 4096;
    NtDllProcedureAddress = (FARPROC)g_wil_details_pfnNtQueryWnfStateData;
    if ( g_wil_details_pfnNtQueryWnfStateData
      || (NtDllProcedureAddress = wil_details_GetNtDllProcedureAddress("NtQueryWnfStateData"),
          (g_wil_details_pfnNtQueryWnfStateData = (__int64)NtDllProcedureAddress) != 0) )
    {
      v15 = ((__int64 (__fastcall *)(wil::details_abi *, _QWORD, _QWORD, struct __WIL__WNF_STATE_NAME **, char *, unsigned __int64 *))NtDllProcedureAddress)(
              v5,
              0LL,
              0LL,
              &v27,
              v41,
              &v28);
    }
    else
    {
      v15 = -1073741511;
    }
    wil::details::NtStatusToHr((wil::details *)v15, v14);
    if ( v15 )
    {
      v16 = 0;
      LODWORD(v28) = 0;
      LODWORD(v27) = 0;
    }
    else
    {
      v16 = v28;
    }
    wil::details_abi::RawUsageIndex::SetBuffer((wil::details_abi::RawUsageIndex *)&v31, v41, v16, (const char *)0x1000);
    if ( HIBYTE(v39) )
      break;
    v29 = 0LL;
    *(_QWORD *)&v21 = &v29;
    *((_QWORD *)&v21 + 1) = &v30;
    v23 = &wistd::__function::__func<_lambda_8db0ce862824541f40dfb767113f1e28_,bool (void *,unsigned __int64,void *,unsigned __int64,unsigned int)>::`vftable';
    v24 = v21;
    v25 = &v31;
    v26 = &v23;
    v17 = wil::details_abi::RawUsageIndex::Iterate(a3, v22);
    if ( wil::details_abi::WriteWnfUsageBuffer(
           v5,
           (const struct __WIL__WNF_STATE_NAME *)(unsigned int)v27,
           (unsigned int)&v31,
           v18) )
    {
      v5 = (wil::details_abi *)((char *)v5 + 8);
      v30 = v29;
    }
    else
    {
      ++v7;
      v17 = 0;
    }
    v20 = v38;
    v38 = 0LL;
    if ( v20 )
      DirectUI::HFree(v20, v19);
    if ( v17 || v5 >= v6 || v7 >= 0x32 )
      return;
  }
  wistd::unique_ptr<_TOKEN_USER,wil::details::token_info_deleter>::reset((void **)&v38, 0LL);
}
