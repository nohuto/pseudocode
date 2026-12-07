/*
 * XREFs of ?RecordWnfUsageIndex@details_abi@wil@@YAXPEBU__WIL__WNF_STATE_NAME@@_KAEBVRawUsageIndex@12@@Z
 * Callers:
 *     ?Record@UsageIndexes@details_abi@wil@@QEAAXXZ
 * Callees:
 *     ?Iterate@RawUsageIndex@details_abi@wil@@QEBA_NV?$function@$$A6A_NPEAX_K01I@Z@wistd@@@Z
 *     ?MemoryFree@@YAXPEAX@Z
 *     ?NtStatusToHr@details@wil@@YAJJ@Z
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
  wil::details_abi *v4; // r12
  unsigned __int64 v5; // r15
  wil::details_abi *v7; // rdi
  unsigned int v8; // edx
  char v9; // cl
  __int64 v10; // rax
  __int64 (*NtDllProcedureAddress)(void); // rax
  unsigned int v12; // ebx
  unsigned int v13; // eax
  unsigned __int64 v14; // rbx
  void *v15; // rcx
  void *v16; // rax
  char v17; // al
  char v18; // bl
  struct wil::details_abi::RawUsageIndex *v19; // r9
  void *v20; // rcx
  int v21; // [rsp+40h] [rbp-C0h] BYREF
  struct __WIL__WNF_STATE_NAME *v22; // [rsp+44h] [rbp-BCh] BYREF
  unsigned int v23; // [rsp+50h] [rbp-B0h] BYREF
  char v24; // [rsp+54h] [rbp-ACh]
  __int16 v25; // [rsp+56h] [rbp-AAh]
  char v26; // [rsp+58h] [rbp-A8h]
  __int64 v27; // [rsp+60h] [rbp-A0h]
  __int16 *v28; // [rsp+68h] [rbp-98h]
  __int128 v29; // [rsp+70h] [rbp-90h]
  void *v30; // [rsp+80h] [rbp-80h]
  __int16 v31; // [rsp+88h] [rbp-78h]
  char v32; // [rsp+8Ah] [rbp-76h]
  __int64 v33; // [rsp+90h] [rbp-70h] BYREF
  __int64 v34; // [rsp+98h] [rbp-68h] BYREF
  __int128 v35; // [rsp+A0h] [rbp-60h]
  unsigned int *v36; // [rsp+B0h] [rbp-50h]
  _BYTE v37[8]; // [rsp+C0h] [rbp-40h] BYREF
  void **v38; // [rsp+C8h] [rbp-38h] BYREF
  __int128 v39; // [rsp+D0h] [rbp-30h]
  unsigned int *v40; // [rsp+E0h] [rbp-20h]
  void ***v41; // [rsp+130h] [rbp+30h]
  __int16 v42; // [rsp+140h] [rbp+40h] BYREF
  unsigned int v43; // [rsp+142h] [rbp+42h]
  __int16 v44; // [rsp+146h] [rbp+46h]
  char v45; // [rsp+148h] [rbp+48h]
  char v46; // [rsp+149h] [rbp+49h]
  char v47; // [rsp+14Ah] [rbp+4Ah] BYREF
  __int64 v48; // [rsp+1140h] [rbp+1040h] BYREF

  v4 = (wil::details_abi *)((char *)this + 8 * (_QWORD)a2);
  v5 = 0LL;
  v34 = 0LL;
  v7 = this;
  while ( 1 )
  {
    v8 = *(unsigned __int16 *)(a3 + 6);
    v9 = *(_BYTE *)(a3 + 8);
    v23 = *(_DWORD *)a3;
    v24 = *(_BYTE *)(a3 + 4);
    v25 = v8;
    v26 = v9;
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
      v27 = v10;
    }
    else
    {
      v27 = 0LL;
    }
    NtDllProcedureAddress = (__int64 (*)(void))g_wil_details_pfnNtQueryWnfStateData;
    v28 = 0LL;
    v29 = 0LL;
    v30 = 0LL;
    v31 = 0;
    v32 = 0;
    LODWORD(v22) = 0;
    v21 = 4096;
    if ( g_wil_details_pfnNtQueryWnfStateData
      || (NtDllProcedureAddress = wil_details_GetNtDllProcedureAddress("NtQueryWnfStateData"),
          (g_wil_details_pfnNtQueryWnfStateData = (__int64)NtDllProcedureAddress) != 0) )
    {
      v12 = ((__int64 (__fastcall *)(wil::details_abi *, _QWORD, _QWORD, struct __WIL__WNF_STATE_NAME **, __int16 *, int *))NtDllProcedureAddress)(
              v7,
              0LL,
              0LL,
              &v22,
              &v42,
              &v21);
    }
    else
    {
      v12 = -1073741511;
    }
    wil::details::NtStatusToHr((wil::details *)v12);
    if ( v12 )
    {
      v13 = 0;
      LODWORD(v22) = 0;
      v21 = 0;
    }
    else
    {
      v13 = v21;
    }
    v14 = v13;
    v15 = 0LL;
    v16 = v30;
    v30 = 0LL;
    if ( v16 )
    {
      MemoryFree(v16);
      v15 = v30;
    }
    v28 = &v42;
    *((_QWORD *)&v29 + 1) = &v48;
    *(_QWORD *)&v29 = (char *)&v42 + v14;
    v17 = 0;
    HIBYTE(v31) = 0;
    if ( v14 < 0xA )
    {
      goto LABEL_27;
    }
    if ( v42 || (unsigned __int16)v43 > (unsigned __int16)v23 )
    {
      v17 = 1;
    }
    HIBYTE(v31) = v17;
    if ( v42 || v43 != v23 || v45 != v24 || v44 != v25 || v46 != v26 )
    {
LABEL_27:
      v42 = 0;
      *(_QWORD *)&v29 = &v47;
      v43 = v23;
      v45 = v24;
      v44 = v25;
      v46 = v26;
    }
    if ( v17 )
    {
      break;
    }
    v33 = 0LL;
    *(_QWORD *)&v35 = &v33;
    *((_QWORD *)&v35 + 1) = &v34;
    v36 = &v23;
    v38 = &wistd::__function::__func<_lambda_8db0ce862824541f40dfb767113f1e28_,bool (void *,unsigned __int64,void *,unsigned __int64,unsigned int)>::`vftable';
    v41 = &v38;
    v39 = v35;
    v40 = &v23;
    v18 = wil::details_abi::RawUsageIndex::Iterate(a3, (__int64)v37);
    if ( wil::details_abi::WriteWnfUsageBuffer(
           v7,
           (const struct __WIL__WNF_STATE_NAME *)(unsigned int)v22,
           (__int64)&v23,
           v19) )
    {
      v7 = (wil::details_abi *)((char *)v7 + 8);
      v34 = v33;
    }
    else
    {
      ++v5;
      v18 = 0;
    }
    v20 = v30;
    v30 = 0LL;
    if ( v20 )
    {
      MemoryFree(v20);
    }
    if ( v18 || v7 >= v4 || v5 >= 0x32 )
    {
      return;
    }
  }
  v30 = 0LL;
  if ( v15 )
  {
    MemoryFree(v15);
  }
}
