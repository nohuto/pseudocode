/*
 * XREFs of ?Record@UsageIndexes@details_abi@wil@@QEAAXXZ @ 0x140008758
 * Callers:
 *     ?RecordUsage@FeatureStateData@details_abi@wil@@QEAAXXZ @ 0x140008654 (-RecordUsage@FeatureStateData@details_abi@wil@@QEAAXXZ.c)
 *     ?ProcessShutdown@FeatureStateData@details_abi@wil@@QEAAXXZ @ 0x14006AD24 (-ProcessShutdown@FeatureStateData@details_abi@wil@@QEAAXXZ.c)
 * Callees:
 *     ?RecordWnfUsageIndex@details_abi@wil@@YAXPEBU__WIL__WNF_STATE_NAME@@_KAEBVRawUsageIndex@12@@Z @ 0x14000728C (-RecordWnfUsageIndex@details_abi@wil@@YAXPEBU__WIL__WNF_STATE_NAME@@_KAEBVRawUsageIndex@12@@Z.c)
 *     ?MemoryFree@@YAXPEAX@Z @ 0x1400080B0 (-MemoryFree@@YAXPEAX@Z.c)
 *     ?Iterate@RawUsageIndex@details_abi@wil@@QEBA_NV?$function@$$A6A_NPEAX_K01I@Z@wistd@@@Z @ 0x140033B9C (-Iterate@RawUsageIndex@details_abi@wil@@QEBA_NV-$function@$$A6A_NPEAX_K01I@Z@wistd@@@Z.c)
 *     ?NtStatusToHr@details@wil@@YAJJ@Z @ 0x140065350 (-NtStatusToHr@details@wil@@YAJJ@Z.c)
 *     __security_check_cookie @ 0x140065C90 (__security_check_cookie.c)
 *     ?WriteWnfUsageBuffer@details_abi@wil@@YA_NPEBU__WIL__WNF_STATE_NAME@@KAEAVRawUsageIndex@12@@Z @ 0x14006B640 (-WriteWnfUsageBuffer@details_abi@wil@@YA_NPEBU__WIL__WNF_STATE_NAME@@KAEAVRawUsageIndex@12@@Z.c)
 *     ?wil_details_GetNtDllProcedureAddress@@YAP6A_JXZPEBD@Z @ 0x14006B7A0 (-wil_details_GetNtDllProcedureAddress@@YAP6A_JXZPEBD@Z.c)
 *     _alloca_probe @ 0x1400AC960 (_alloca_probe.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1400B2010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall wil::details_abi::UsageIndexes::Record(
        wil::details_abi::UsageIndexes *this,
        __int64 a2,
        __int64 a3,
        const struct wil::details_abi::RawUsageIndex *a4)
{
  wil::details_abi *v5; // rsi
  unsigned __int64 v6; // r15
  unsigned int v7; // edx
  char v8; // cl
  __int64 v9; // rax
  __int64 (*NtDllProcedureAddress)(void); // rax
  int v11; // edx
  unsigned int v12; // edi
  unsigned int v13; // eax
  unsigned __int64 v14; // rdi
  void *v15; // rcx
  void *v16; // rax
  char v17; // al
  char v18; // di
  struct wil::details_abi::RawUsageIndex *v19; // r9
  void *v20; // rcx
  int v21; // [rsp+40h] [rbp-C0h] BYREF
  struct __WIL__WNF_STATE_NAME *v22; // [rsp+44h] [rbp-BCh] BYREF
  unsigned int v23; // [rsp+50h] [rbp-B0h] BYREF
  char v24; // [rsp+54h] [rbp-ACh]
  __int16 v25; // [rsp+56h] [rbp-AAh]
  __int64 v26; // [rsp+58h] [rbp-A8h]
  __int64 v27; // [rsp+60h] [rbp-A0h]
  __int16 *v28; // [rsp+68h] [rbp-98h]
  __int128 v29; // [rsp+70h] [rbp-90h]
  void *v30; // [rsp+80h] [rbp-80h]
  __int16 v31; // [rsp+88h] [rbp-78h]
  char v32; // [rsp+8Ah] [rbp-76h]
  __int64 v33; // [rsp+90h] [rbp-70h] BYREF
  __int64 v34; // [rsp+98h] [rbp-68h] BYREF
  _BYTE v35[8]; // [rsp+A0h] [rbp-60h] BYREF
  void **v36; // [rsp+A8h] [rbp-58h] BYREF
  __int128 v37; // [rsp+B0h] [rbp-50h]
  unsigned int *v38; // [rsp+C0h] [rbp-40h]
  void ***v39; // [rsp+110h] [rbp+10h]
  __int128 v40; // [rsp+120h] [rbp+20h] BYREF
  unsigned int *v41; // [rsp+130h] [rbp+30h]
  __int64 v42; // [rsp+138h] [rbp+38h]
  __int64 v43; // [rsp+140h] [rbp+40h]
  __int64 v44; // [rsp+148h] [rbp+48h]
  _QWORD v45[3]; // [rsp+150h] [rbp+50h] BYREF
  char v46; // [rsp+168h] [rbp+68h] BYREF
  __int16 v47; // [rsp+170h] [rbp+70h] BYREF
  unsigned int v48; // [rsp+172h] [rbp+72h]
  __int16 v49; // [rsp+176h] [rbp+76h]
  char v50; // [rsp+178h] [rbp+78h]
  char v51; // [rsp+179h] [rbp+79h]
  char v52; // [rsp+17Ah] [rbp+7Ah] BYREF
  __int64 v53; // [rsp+1170h] [rbp+1070h] BYREF

  if ( *((_BYTE *)this + 56) )
  {
    v5 = (wil::details_abi *)v45;
    v45[0] = __WIL_WNF_WIL_FEATURE_DEVICE_USAGE_TRACKING_1;
    v6 = 0LL;
    v45[1] = __WIL_WNF_WIL_FEATURE_DEVICE_USAGE_TRACKING_2;
    v45[2] = __WIL_WNF_WIL_FEATURE_DEVICE_USAGE_TRACKING_3;
    v34 = 0LL;
    while ( 1 )
    {
      v7 = *((unsigned __int16 *)this + 3);
      v8 = *((_BYTE *)this + 8);
      v23 = *(_DWORD *)this;
      v24 = *((_BYTE *)this + 4);
      v25 = v7;
      LOBYTE(v26) = v8;
      if ( (_WORD)v7 )
      {
        v9 = v7;
        if ( v8 == 1 )
        {
          v9 = v7 + 2LL;
        }
        else if ( v8 == 2 )
        {
          v9 = v7 + 4LL;
        }
        v27 = v9;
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
                v5,
                0LL,
                0LL,
                &v22,
                &v47,
                &v21);
      }
      else
      {
        v12 = -1073741511;
      }
      wil::details::NtStatusToHr((wil::details *)v12, v11);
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
      LOBYTE(a4) = v26;
      v28 = &v47;
      *((_QWORD *)&v29 + 1) = &v53;
      *(_QWORD *)&v29 = (char *)&v47 + v14;
      v17 = 0;
      HIBYTE(v31) = 0;
      if ( v14 < 0xA )
        goto LABEL_28;
      if ( v47 || (unsigned __int16)v48 > (unsigned __int16)v23 )
        v17 = 1;
      HIBYTE(v31) = v17;
      if ( v47 || v48 != v23 || v50 != v24 || v49 != v25 || v51 != (_BYTE)v26 )
      {
LABEL_28:
        v47 = 0;
        *(_QWORD *)&v29 = &v52;
        v48 = v23;
        v50 = v24;
        v49 = v25;
        v51 = v26;
      }
      if ( v17 )
        break;
      v33 = 0LL;
      *(_QWORD *)&v40 = &v33;
      *((_QWORD *)&v40 + 1) = &v34;
      v41 = &v23;
      v36 = &wistd::__function::__func<_lambda_8db0ce862824541f40dfb767113f1e28_,bool (void *,unsigned __int64,void *,unsigned __int64,unsigned int)>::`vftable';
      v39 = &v36;
      v37 = v40;
      v38 = &v23;
      v18 = wil::details_abi::RawUsageIndex::Iterate(this, v35, (unsigned __int16)v23, a4);
      if ( wil::details_abi::WriteWnfUsageBuffer(
             v5,
             (const struct __WIL__WNF_STATE_NAME *)(unsigned int)v22,
             (unsigned int)&v23,
             v19) )
      {
        v5 = (wil::details_abi *)((char *)v5 + 8);
        v34 = v33;
      }
      else
      {
        ++v6;
        v18 = 0;
      }
      v20 = v30;
      v30 = 0LL;
      if ( v20 )
        MemoryFree(v20);
      if ( v18 || v5 >= (wil::details_abi *)&v46 || v6 >= 0x32 )
        goto LABEL_41;
    }
    v30 = 0LL;
    if ( v15 )
      MemoryFree(v15);
  }
LABEL_41:
  if ( *((_BYTE *)this + 120) )
  {
    *(_QWORD *)&v40 = __WIL_WNF_WIL_FEATURE_USAGE_TRACKING_1;
    *((_QWORD *)&v40 + 1) = __WIL_WNF_WIL_FEATURE_USAGE_TRACKING_2;
    v41 = (unsigned int *)__WIL_WNF_WIL_FEATURE_USAGE_TRACKING_3;
    wil::details_abi::RecordWnfUsageIndex(
      (wil::details_abi *)&v40,
      (const struct __WIL__WNF_STATE_NAME *)3,
      (__int64)this + 64,
      a4);
  }
  if ( *((_BYTE *)this + 184) )
  {
    *(_QWORD *)&v40 = __WIL_WNF_WIL_FEATURE_HEALTH_TRACKING_1;
    *((_QWORD *)&v40 + 1) = __WIL_WNF_WIL_FEATURE_HEALTH_TRACKING_2;
    v41 = (unsigned int *)__WIL_WNF_WIL_FEATURE_HEALTH_TRACKING_3;
    v42 = __WIL_WNF_WIL_FEATURE_HEALTH_TRACKING_4;
    v43 = __WIL_WNF_WIL_FEATURE_HEALTH_TRACKING_5;
    v44 = __WIL_WNF_WIL_FEATURE_HEALTH_TRACKING_6;
    wil::details_abi::RecordWnfUsageIndex(
      (wil::details_abi *)&v40,
      (const struct __WIL__WNF_STATE_NAME *)6,
      (__int64)this + 128,
      a4);
  }
}
