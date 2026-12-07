/*
 * XREFs of ?Record@UsageIndexes@details_abi@wil@@QEAAXXZ
 * Callers:
 *     ?ProcessShutdown@FeatureStateData@details_abi@wil@@QEAAXXZ
 *     ?RecordUsage@FeatureStateData@details_abi@wil@@QEAAXXZ
 * Callees:
 *     ?Iterate@RawUsageIndex@details_abi@wil@@QEBA_NV?$function@$$A6A_NPEAX_K01I@Z@wistd@@@Z
 *     ?MemoryFree@@YAXPEAX@Z
 *     ?NtStatusToHr@details@wil@@YAJJ@Z
 *     ?RecordWnfUsageIndex@details_abi@wil@@YAXPEBU__WIL__WNF_STATE_NAME@@_KAEBVRawUsageIndex@12@@Z
 *     ?wil_details_GetNtDllProcedureAddress@@YAP6A_JXZPEBD@Z
 *     ?WriteWnfUsageBuffer@details_abi@wil@@YA_NPEBU__WIL__WNF_STATE_NAME@@KAEAVRawUsageIndex@12@@Z
 *     __security_check_cookie
 *     _alloca_probe
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
  unsigned int v11; // edi
  unsigned int v12; // eax
  unsigned __int64 v13; // rdi
  void *v14; // rcx
  void *v15; // rax
  char v16; // al
  char v17; // di
  struct wil::details_abi::RawUsageIndex *v18; // r9
  void *v19; // rcx
  int v20; // [rsp+40h] [rbp-C0h] BYREF
  struct __WIL__WNF_STATE_NAME *v21; // [rsp+44h] [rbp-BCh] BYREF
  unsigned int v22; // [rsp+50h] [rbp-B0h] BYREF
  char v23; // [rsp+54h] [rbp-ACh]
  __int16 v24; // [rsp+56h] [rbp-AAh]
  __int64 v25; // [rsp+58h] [rbp-A8h]
  __int64 v26; // [rsp+60h] [rbp-A0h]
  __int16 *v27; // [rsp+68h] [rbp-98h]
  __int128 v28; // [rsp+70h] [rbp-90h]
  void *v29; // [rsp+80h] [rbp-80h]
  __int16 v30; // [rsp+88h] [rbp-78h]
  char v31; // [rsp+8Ah] [rbp-76h]
  __int64 v32; // [rsp+90h] [rbp-70h] BYREF
  __int64 v33; // [rsp+98h] [rbp-68h] BYREF
  _BYTE v34[8]; // [rsp+A0h] [rbp-60h] BYREF
  void **v35; // [rsp+A8h] [rbp-58h] BYREF
  __int128 v36; // [rsp+B0h] [rbp-50h]
  unsigned int *v37; // [rsp+C0h] [rbp-40h]
  void ***v38; // [rsp+110h] [rbp+10h]
  __int128 v39; // [rsp+120h] [rbp+20h] BYREF
  unsigned int *v40; // [rsp+130h] [rbp+30h]
  __int64 v41; // [rsp+138h] [rbp+38h]
  __int64 v42; // [rsp+140h] [rbp+40h]
  __int64 v43; // [rsp+148h] [rbp+48h]
  _QWORD v44[3]; // [rsp+150h] [rbp+50h] BYREF
  char v45; // [rsp+168h] [rbp+68h] BYREF
  __int16 v46; // [rsp+170h] [rbp+70h] BYREF
  unsigned int v47; // [rsp+172h] [rbp+72h]
  __int16 v48; // [rsp+176h] [rbp+76h]
  char v49; // [rsp+178h] [rbp+78h]
  char v50; // [rsp+179h] [rbp+79h]
  char v51; // [rsp+17Ah] [rbp+7Ah] BYREF
  __int64 v52; // [rsp+1170h] [rbp+1070h] BYREF

  if ( *((_BYTE *)this + 56) )
  {
    v5 = (wil::details_abi *)v44;
    v44[0] = __WIL_WNF_WIL_FEATURE_DEVICE_USAGE_TRACKING_1;
    v6 = 0LL;
    v44[1] = __WIL_WNF_WIL_FEATURE_DEVICE_USAGE_TRACKING_2;
    v44[2] = __WIL_WNF_WIL_FEATURE_DEVICE_USAGE_TRACKING_3;
    v33 = 0LL;
    while ( 1 )
    {
      v7 = *((unsigned __int16 *)this + 3);
      v8 = *((_BYTE *)this + 8);
      v22 = *(_DWORD *)this;
      v23 = *((_BYTE *)this + 4);
      v24 = v7;
      LOBYTE(v25) = v8;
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
        v26 = v9;
      }
      else
      {
        v26 = 0LL;
      }
      NtDllProcedureAddress = (__int64 (*)(void))g_wil_details_pfnNtQueryWnfStateData;
      v27 = 0LL;
      v28 = 0LL;
      v29 = 0LL;
      v30 = 0;
      v31 = 0;
      LODWORD(v21) = 0;
      v20 = 4096;
      if ( g_wil_details_pfnNtQueryWnfStateData
        || (NtDllProcedureAddress = wil_details_GetNtDllProcedureAddress("NtQueryWnfStateData"),
            (g_wil_details_pfnNtQueryWnfStateData = (__int64)NtDllProcedureAddress) != 0) )
      {
        v11 = ((__int64 (__fastcall *)(wil::details_abi *, _QWORD, _QWORD, struct __WIL__WNF_STATE_NAME **, __int16 *, int *))NtDllProcedureAddress)(
                v5,
                0LL,
                0LL,
                &v21,
                &v46,
                &v20);
      }
      else
      {
        v11 = -1073741511;
      }
      wil::details::NtStatusToHr((wil::details *)v11);
      if ( v11 )
      {
        v12 = 0;
        LODWORD(v21) = 0;
        v20 = 0;
      }
      else
      {
        v12 = v20;
      }
      v13 = v12;
      v14 = 0LL;
      v15 = v29;
      v29 = 0LL;
      if ( v15 )
      {
        MemoryFree(v15);
        v14 = v29;
      }
      LOBYTE(a4) = v25;
      v27 = &v46;
      *((_QWORD *)&v28 + 1) = &v52;
      *(_QWORD *)&v28 = (char *)&v46 + v13;
      v16 = 0;
      HIBYTE(v30) = 0;
      if ( v13 < 0xA )
      {
        goto LABEL_28;
      }
      if ( v46 || (unsigned __int16)v47 > (unsigned __int16)v22 )
      {
        v16 = 1;
      }
      HIBYTE(v30) = v16;
      if ( v46 || v47 != v22 || v49 != v23 || v48 != v24 || v50 != (_BYTE)v25 )
      {
LABEL_28:
        v46 = 0;
        *(_QWORD *)&v28 = &v51;
        v47 = v22;
        v49 = v23;
        v48 = v24;
        v50 = v25;
      }
      if ( v16 )
      {
        break;
      }
      v32 = 0LL;
      *(_QWORD *)&v39 = &v32;
      *((_QWORD *)&v39 + 1) = &v33;
      v40 = &v22;
      v35 = &wistd::__function::__func<_lambda_8db0ce862824541f40dfb767113f1e28_,bool (void *,unsigned __int64,void *,unsigned __int64,unsigned int)>::`vftable';
      v38 = &v35;
      v36 = v39;
      v37 = &v22;
      v17 = wil::details_abi::RawUsageIndex::Iterate((__int64)this, (__int64)v34);
      if ( wil::details_abi::WriteWnfUsageBuffer(
             v5,
             (const struct __WIL__WNF_STATE_NAME *)(unsigned int)v21,
             (__int64)&v22,
             v18) )
      {
        v5 = (wil::details_abi *)((char *)v5 + 8);
        v33 = v32;
      }
      else
      {
        ++v6;
        v17 = 0;
      }
      v19 = v29;
      v29 = 0LL;
      if ( v19 )
      {
        MemoryFree(v19);
      }
      if ( v17 || v5 >= (wil::details_abi *)&v45 || v6 >= 0x32 )
      {
        goto LABEL_41;
      }
    }
    v29 = 0LL;
    if ( v14 )
    {
      MemoryFree(v14);
    }
  }
LABEL_41:
  if ( *((_BYTE *)this + 120) )
  {
    *(_QWORD *)&v39 = __WIL_WNF_WIL_FEATURE_USAGE_TRACKING_1;
    *((_QWORD *)&v39 + 1) = __WIL_WNF_WIL_FEATURE_USAGE_TRACKING_2;
    v40 = (unsigned int *)__WIL_WNF_WIL_FEATURE_USAGE_TRACKING_3;
    wil::details_abi::RecordWnfUsageIndex(
      (wil::details_abi *)&v39,
      (const struct __WIL__WNF_STATE_NAME *)3,
      (__int64)this + 64,
      a4);
  }
  if ( *((_BYTE *)this + 184) )
  {
    *(_QWORD *)&v39 = __WIL_WNF_WIL_FEATURE_HEALTH_TRACKING_1;
    *((_QWORD *)&v39 + 1) = __WIL_WNF_WIL_FEATURE_HEALTH_TRACKING_2;
    v40 = (unsigned int *)__WIL_WNF_WIL_FEATURE_HEALTH_TRACKING_3;
    v41 = __WIL_WNF_WIL_FEATURE_HEALTH_TRACKING_4;
    v42 = __WIL_WNF_WIL_FEATURE_HEALTH_TRACKING_5;
    v43 = __WIL_WNF_WIL_FEATURE_HEALTH_TRACKING_6;
    wil::details_abi::RecordWnfUsageIndex(
      (wil::details_abi *)&v39,
      (const struct __WIL__WNF_STATE_NAME *)6,
      (__int64)this + 128,
      a4);
  }
}
