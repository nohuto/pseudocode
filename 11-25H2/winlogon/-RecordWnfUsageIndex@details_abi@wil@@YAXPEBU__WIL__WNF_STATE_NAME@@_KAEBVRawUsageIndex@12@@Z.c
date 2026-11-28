/*
 * XREFs of ?RecordWnfUsageIndex@details_abi@wil@@YAXPEBU__WIL__WNF_STATE_NAME@@_KAEBVRawUsageIndex@12@@Z @ 0x14000728C
 * Callers:
 *     ?Record@UsageIndexes@details_abi@wil@@QEAAXXZ @ 0x140008758 (-Record@UsageIndexes@details_abi@wil@@QEAAXXZ.c)
 * Callees:
 *     ?MemoryFree@@YAXPEAX@Z @ 0x1400080B0 (-MemoryFree@@YAXPEAX@Z.c)
 *     ?Iterate@RawUsageIndex@details_abi@wil@@QEBA_NV?$function@$$A6A_NPEAX_K01I@Z@wistd@@@Z @ 0x140033B9C (-Iterate@RawUsageIndex@details_abi@wil@@QEBA_NV-$function@$$A6A_NPEAX_K01I@Z@wistd@@@Z.c)
 *     ?NtStatusToHr@details@wil@@YAJJ@Z @ 0x1400655D0 (-NtStatusToHr@details@wil@@YAJJ@Z.c)
 *     __security_check_cookie @ 0x140065F10 (__security_check_cookie.c)
 *     ?WriteWnfUsageBuffer@details_abi@wil@@YA_NPEBU__WIL__WNF_STATE_NAME@@KAEAVRawUsageIndex@12@@Z @ 0x14006B8C0 (-WriteWnfUsageBuffer@details_abi@wil@@YA_NPEBU__WIL__WNF_STATE_NAME@@KAEAVRawUsageIndex@12@@Z.c)
 *     ?wil_details_GetNtDllProcedureAddress@@YAP6A_JXZPEBD@Z @ 0x14006BA20 (-wil_details_GetNtDllProcedureAddress@@YAP6A_JXZPEBD@Z.c)
 *     _alloca_probe @ 0x1400AC360 (_alloca_probe.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1400B1010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
  int v12; // edx
  unsigned int v13; // ebx
  __int64 v14; // r9
  unsigned int v15; // eax
  unsigned __int64 v16; // rbx
  void *v17; // rcx
  void *v18; // rax
  char v19; // al
  char v20; // bl
  struct wil::details_abi::RawUsageIndex *v21; // r9
  void *v22; // rcx
  int v23; // [rsp+40h] [rbp-C0h] BYREF
  struct __WIL__WNF_STATE_NAME *v24; // [rsp+44h] [rbp-BCh] BYREF
  unsigned int v25; // [rsp+50h] [rbp-B0h] BYREF
  char v26; // [rsp+54h] [rbp-ACh]
  __int16 v27; // [rsp+56h] [rbp-AAh]
  char v28; // [rsp+58h] [rbp-A8h]
  __int64 v29; // [rsp+60h] [rbp-A0h]
  __int16 *v30; // [rsp+68h] [rbp-98h]
  __int128 v31; // [rsp+70h] [rbp-90h]
  void *v32; // [rsp+80h] [rbp-80h]
  __int16 v33; // [rsp+88h] [rbp-78h]
  char v34; // [rsp+8Ah] [rbp-76h]
  __int64 v35; // [rsp+90h] [rbp-70h] BYREF
  __int64 v36; // [rsp+98h] [rbp-68h] BYREF
  __int128 v37; // [rsp+A0h] [rbp-60h]
  unsigned int *v38; // [rsp+B0h] [rbp-50h]
  _BYTE v39[8]; // [rsp+C0h] [rbp-40h] BYREF
  void **v40; // [rsp+C8h] [rbp-38h] BYREF
  __int128 v41; // [rsp+D0h] [rbp-30h]
  unsigned int *v42; // [rsp+E0h] [rbp-20h]
  void ***v43; // [rsp+130h] [rbp+30h]
  __int16 v44; // [rsp+140h] [rbp+40h] BYREF
  unsigned int v45; // [rsp+142h] [rbp+42h]
  __int16 v46; // [rsp+146h] [rbp+46h]
  char v47; // [rsp+148h] [rbp+48h]
  char v48; // [rsp+149h] [rbp+49h]
  char v49; // [rsp+14Ah] [rbp+4Ah] BYREF
  __int64 v50; // [rsp+1140h] [rbp+1040h] BYREF

  v4 = (wil::details_abi *)((char *)this + 8 * (_QWORD)a2);
  v5 = 0LL;
  v36 = 0LL;
  v7 = this;
  while ( 1 )
  {
    v8 = *(unsigned __int16 *)(a3 + 6);
    v9 = *(_BYTE *)(a3 + 8);
    v25 = *(_DWORD *)a3;
    v26 = *(_BYTE *)(a3 + 4);
    v27 = v8;
    v28 = v9;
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
      v29 = v10;
    }
    else
    {
      v29 = 0LL;
    }
    NtDllProcedureAddress = (__int64 (*)(void))g_wil_details_pfnNtQueryWnfStateData;
    v30 = 0LL;
    v31 = 0LL;
    v32 = 0LL;
    v33 = 0;
    v34 = 0;
    LODWORD(v24) = 0;
    v23 = 4096;
    if ( g_wil_details_pfnNtQueryWnfStateData
      || (NtDllProcedureAddress = wil_details_GetNtDllProcedureAddress("NtQueryWnfStateData"),
          (g_wil_details_pfnNtQueryWnfStateData = (__int64)NtDllProcedureAddress) != 0) )
    {
      v13 = ((__int64 (__fastcall *)(wil::details_abi *, _QWORD, _QWORD, struct __WIL__WNF_STATE_NAME **, __int16 *, int *))NtDllProcedureAddress)(
              v7,
              0LL,
              0LL,
              &v24,
              &v44,
              &v23);
    }
    else
    {
      v13 = -1073741511;
    }
    wil::details::NtStatusToHr((wil::details *)v13, v12);
    if ( v13 )
    {
      v15 = 0;
      LODWORD(v24) = 0;
      v23 = 0;
    }
    else
    {
      v15 = v23;
    }
    v16 = v15;
    v17 = 0LL;
    v18 = v32;
    v32 = 0LL;
    if ( v18 )
    {
      MemoryFree(v18);
      v17 = v32;
    }
    LOBYTE(v14) = v28;
    v30 = &v44;
    *((_QWORD *)&v31 + 1) = &v50;
    *(_QWORD *)&v31 = (char *)&v44 + v16;
    v19 = 0;
    HIBYTE(v33) = 0;
    if ( v16 < 0xA )
      goto LABEL_27;
    if ( v44 || (unsigned __int16)v45 > (unsigned __int16)v25 )
      v19 = 1;
    HIBYTE(v33) = v19;
    if ( v44 || v45 != v25 || v47 != v26 || v46 != v27 || v48 != v28 )
    {
LABEL_27:
      v44 = 0;
      *(_QWORD *)&v31 = &v49;
      v45 = v25;
      v47 = v26;
      v46 = v27;
      v48 = v28;
    }
    if ( v19 )
      break;
    v35 = 0LL;
    *(_QWORD *)&v37 = &v35;
    *((_QWORD *)&v37 + 1) = &v36;
    v38 = &v25;
    v40 = &wistd::__function::__func<_lambda_8db0ce862824541f40dfb767113f1e28_,bool (void *,unsigned __int64,void *,unsigned __int64,unsigned int)>::`vftable';
    v43 = &v40;
    v41 = v37;
    v42 = &v25;
    v20 = wil::details_abi::RawUsageIndex::Iterate(a3, v39, (unsigned __int16)v25, v14);
    if ( wil::details_abi::WriteWnfUsageBuffer(
           v7,
           (const struct __WIL__WNF_STATE_NAME *)(unsigned int)v24,
           (unsigned int)&v25,
           v21) )
    {
      v7 = (wil::details_abi *)((char *)v7 + 8);
      v36 = v35;
    }
    else
    {
      ++v5;
      v20 = 0;
    }
    v22 = v32;
    v32 = 0LL;
    if ( v22 )
      MemoryFree(v22);
    if ( v20 || v7 >= v4 || v5 >= 0x32 )
      return;
  }
  v32 = 0LL;
  if ( v17 )
    MemoryFree(v17);
}
