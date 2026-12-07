/*
 * XREFs of ?RecordWnfUsageIndex@details_abi@wil@@YAXPEBU__WIL__WNF_STATE_NAME@@_KAEBVRawUsageIndex@12@@Z
 * Callers:
 *     ?Record@UsageIndexes@details_abi@wil@@QEAAXXZ
 * Callees:
 *     ?Iterate@RawUsageIndex@details_abi@wil@@QEBA_NV?$function@$$A6A_NPEAX_K01I@Z@wistd@@@Z
 *     ?NtStatusToHr@details@wil@@YAJJ@Z
 *     ?reset@?$unique_ptr@XUprocess_heap_deleter@wil@@@wistd@@QEAAXPEAX@Z
 *     ?SetBuffer@RawUsageIndex@details_abi@wil@@QEAAXPEAX_K1@Z
 *     ?wil_details_GetNtDllProcedureAddress@@YAP6A_JXZPEBD@Z
 *     __security_check_cookie
 *     _alloca_probe
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     wil_details_NtUpdateWnfStateData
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
  __int64 v17; // r9
  int updated; // eax
  __int64 v19; // r9
  _WORD *v20; // [rsp+20h] [rbp-E0h]
  int v21; // [rsp+40h] [rbp-C0h] BYREF
  int v22; // [rsp+48h] [rbp-B8h]
  void *v23; // [rsp+50h] [rbp-B0h] BYREF
  char v24; // [rsp+58h] [rbp-A8h]
  __int64 v25; // [rsp+60h] [rbp-A0h]
  __int64 v26; // [rsp+68h] [rbp-98h]
  __int128 v27; // [rsp+70h] [rbp-90h]
  void *v28; // [rsp+80h] [rbp-80h] BYREF
  __int16 v29; // [rsp+88h] [rbp-78h]
  char v30; // [rsp+8Ah] [rbp-76h]
  __int64 v31; // [rsp+90h] [rbp-70h] BYREF
  __int64 v32; // [rsp+98h] [rbp-68h] BYREF
  __int128 v33; // [rsp+A0h] [rbp-60h]
  void **v34; // [rsp+B0h] [rbp-50h]
  _BYTE v35[8]; // [rsp+C0h] [rbp-40h] BYREF
  void **v36; // [rsp+C8h] [rbp-38h] BYREF
  __int128 v37; // [rsp+D0h] [rbp-30h]
  void **v38; // [rsp+E0h] [rbp-20h]
  void ***v39; // [rsp+130h] [rbp+30h]
  _WORD v40[2048]; // [rsp+140h] [rbp+40h] BYREF

  v5 = this;
  v6 = (wil::details_abi *)((char *)this + 8 * (_QWORD)a2);
  v7 = 0LL;
  v32 = 0LL;
  while ( 1 )
  {
    v8 = *(_BYTE *)(a3 + 8);
    v9 = *(unsigned __int16 *)(a3 + 6);
    v10 = *(_BYTE *)(a3 + 4);
    v11 = *(_WORD *)(a3 + 2);
    LOWORD(v23) = *(_WORD *)a3;
    WORD1(v23) = v11;
    BYTE4(v23) = v10;
    HIWORD(v23) = v9;
    v24 = v8;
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
      v25 = v12;
    }
    else
    {
      v25 = 0LL;
    }
    v26 = 0LL;
    v27 = 0LL;
    v28 = 0LL;
    v29 = 0;
    v30 = 0;
    v21 = 0;
    v22 = 4096;
    NtDllProcedureAddress = (__int64 (*)(void))g_wil_details_pfnNtQueryWnfStateData;
    if ( g_wil_details_pfnNtQueryWnfStateData
      || (NtDllProcedureAddress = wil_details_GetNtDllProcedureAddress("NtQueryWnfStateData"),
          (g_wil_details_pfnNtQueryWnfStateData = (__int64)NtDllProcedureAddress) != 0) )
    {
      v20 = v40;
      v14 = ((__int64 (__fastcall *)(wil::details_abi *, _QWORD, _QWORD, int *))NtDllProcedureAddress)(
              v5,
              0LL,
              0LL,
              &v21);
    }
    else
    {
      v14 = -1073741511;
    }
    wil::details::NtStatusToHr((wil::details *)v14);
    if ( v14 )
    {
      v15 = 0;
      v22 = 0;
      v21 = 0;
    }
    else
    {
      v15 = v22;
    }
    wil::details_abi::RawUsageIndex::SetBuffer(&v23, v40, v15, (const char *)0x1000);
    if ( HIBYTE(v29) )
    {
      break;
    }
    v31 = 0LL;
    *(_QWORD *)&v33 = &v31;
    *((_QWORD *)&v33 + 1) = &v32;
    v34 = &v23;
    v36 = &wistd::__function::__func<_lambda_8db0ce862824541f40dfb767113f1e28_,bool (void *,unsigned __int64,void *,unsigned __int64,unsigned int)>::`vftable';
    v37 = v33;
    v38 = &v23;
    v39 = &v36;
    v16 = wil::details_abi::RawUsageIndex::Iterate(a3, (__int64)v35);
    if ( (_BYTE)v29 )
    {
      updated = wil_details_NtUpdateWnfStateData((__int64)v5, v26, (int)v27 - (int)v26, v17, (int)v20, v21, 1);
      if ( updated == -1073741823 )
      {
        ++v7;
        v16 = 0;
        goto LABEL_23;
      }
      if ( updated )
      {
        wil_details_NtUpdateWnfStateData((__int64)v5, v26, v27 - v26, v19, (int)v20, 0, 0);
      }
    }
    v5 = (wil::details_abi *)((char *)v5 + 8);
    v32 = v31;
LABEL_23:
    wistd::unique_ptr<void,wil::process_heap_deleter>::reset(&v28, 0LL);
    if ( v16 || v5 >= v6 || v7 >= 0x32 )
    {
      return;
    }
  }
  wistd::unique_ptr<void,wil::process_heap_deleter>::reset(&v28, 0LL);
}
