/*
 * XREFs of VidSchiSwitchContextWithCheck
 * Callers:
 *     VidSchiScheduleCommandToRun
 * Callees:
 *     ?VidMmCheckPrimaryAllocationReferences@@YAJPEBVVIDMM_GLOBAL@@PEBUVIDMM_PRIMARIES_REFERENCES@@_N@Z
 *     ?VidSchiFlushGpuWorkEntries@@YAXPEAU_VIDSCH_CONTEXT@@@Z
 *     _guard_dispatch_icall
 *     McTemplateK0pp_EtwWriteTransfer
 *     VidSchiCheckPreemptionPolicy
 *     VidSchiInterlockedRemoveHeadListIfExist
 *     VidSchiProfilePerformanceTick
 *     VidSchiUpdateContextStatus
 */

// write access to const memory has been detected, the output may be wrong!
__int64 __fastcall VidSchiSwitchContextWithCheck(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbp
  __int64 v4; // rdi
  unsigned int v5; // r15d
  __int64 v6; // r14
  __int64 v7; // rdx
  __int64 v8; // rax
  __int64 v9; // rbx
  __int64 v10; // rsi
  int v11; // r13d
  int v12; // eax
  __int64 v13; // rcx
  __int64 v14; // rbx
  LARGE_INTEGER v15; // r8
  unsigned __int128 v16; // rax
  unsigned __int64 v17; // r9
  __int64 v18; // r8
  __int64 v19; // rsi
  int v21; // eax
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 *v24; // rdx
  __int64 v25; // rcx
  __int64 **v26; // rax
  void (__fastcall *v27)(_QWORD); // rax
  __int64 v28; // rsi
  __int64 v29; // rbx
  __int64 v30; // rax
  __int64 v31; // rdx
  _QWORD *v32; // rcx
  __int64 v33; // rdx
  _QWORD *v34; // rcx
  _QWORD *v35; // rax
  __int64 v36; // rdx
  __int64 v37; // r8
  LARGE_INTEGER v38; // r8
  unsigned __int64 v39; // r9
  __int64 v40; // r8
  void (__fastcall *v41)(_QWORD); // rax
  void *v42; // rcx
  __int64 v43; // rcx
  __int64 v44; // r8
  _QWORD *v45; // rdx
  __int64 v46; // rax
  _QWORD *v47; // rax
  LARGE_INTEGER PerformanceFrequency; // [rsp+D0h] [rbp+8h] BYREF
  LARGE_INTEGER v49; // [rsp+D8h] [rbp+10h] BYREF
  __int64 v50; // [rsp+E0h] [rbp+18h] BYREF
  __int64 v51; // [rsp+E8h] [rbp+20h]

  v3 = *(_QWORD *)(a1 + 96);
  v4 = a1;
  v5 = 1;
  v6 = *(_QWORD *)(v3 + 24);
  if ( *(_DWORD *)(v6 + 3244) || (*(_BYTE *)(v6 + 3268) & 1) != 0 )
  {
    goto LABEL_40;
  }
  v7 = *(_QWORD *)(a1 + 656);
  v8 = *(_QWORD *)(v7 + 88);
  v9 = *(_QWORD *)(v8 + 104);
  v10 = *(_QWORD *)(*(_QWORD *)(v8 + 96) + 24LL);
  if ( !*(_BYTE *)(v9 + 204)
    && !_InterlockedCompareExchange((volatile signed __int32 *)(v9 + 200), 0, 0)
    && !*(_DWORD *)(v10 + 3244)
    && !*(_DWORD *)(v7 + 48)
    && (*(_DWORD *)(v7 + 64) & 8) == 0 )
  {
    LOBYTE(a3) = *(_DWORD *)(v9 + 1832) == 0;
    v21 = VidMmCheckPrimaryAllocationReferences(
            *(const struct VIDMM_GLOBAL **)(*(_QWORD *)(v10 + 8) + 768LL),
            (const struct VIDMM_PRIMARIES_REFERENCES *)(v7 + 952),
            a3);
    if ( v21 == -1071775486 )
    {
      if ( !*(_BYTE *)(*(_QWORD *)(v9 + 40) + 2632LL) || *(_DWORD *)(v9 + 1832) )
      {
        goto LABEL_29;
      }
      if ( (byte_140082201 & 1) != 0 )
      {
        v46 = *(_QWORD *)(v9 + 8);
        if ( !v46 )
        {
          v46 = v9;
        }
        McTemplateK0pp_EtwWriteTransfer(v22, &EventFrontBufferRenderingAllowed, v23, *(_QWORD *)(v10 + 16), v46);
      }
      ++*(_QWORD *)(v10 + 7072);
    }
    else if ( v21 == -2147483643 && *(_DWORD *)(v10 + 860) )
    {
LABEL_29:
      if ( !*(_QWORD *)(v4 + 48) )
      {
        v24 = (__int64 *)(v4 + 40);
        v25 = *(_QWORD *)(*(_QWORD *)(v4 + 96) + 24LL) + 3752LL;
        v26 = *(__int64 ***)(*(_QWORD *)(*(_QWORD *)(v4 + 96) + 24LL) + 3760LL);
        if ( *v26 != (__int64 *)v25 )
        {
          goto LABEL_31;
        }
        *v24 = v25;
        *(_QWORD *)(v4 + 48) = v26;
        *v26 = v24;
        *(_QWORD *)(v25 + 8) = v24;
      }
      VidSchiUpdateContextStatus(v4, 3, 16621LL);
      return 3LL;
    }
  }
  v11 = *(_DWORD *)(v3 + 16520);
  v12 = *(_DWORD *)(v4 + 652);
  v50 = 0LL;
  if ( (v12 & 0xF) != 0
    || (*(_DWORD *)(v4 + 112) & 0x10) == 0
    || (v13 = *(_QWORD *)(v4 + 104), *(_BYTE *)(v13 + 204))
    || _InterlockedCompareExchange((volatile signed __int32 *)(v13 + 200), 0, 0) )
  {
LABEL_40:
    v28 = *(_QWORD *)(v4 + 96);
    v29 = *(_QWORD *)(v28 + 216);
    if ( v29 == v4 )
    {
      return v5;
    }
    VidSchiProfilePerformanceTick(3LL, *(_QWORD *)(v28 + 24), v28, 0LL, v4, 0LL, 0LL, *(_QWORD *)(v28 + 216));
    if ( _InterlockedIncrement((volatile signed __int32 *)(v4 + 72)) == 1 )
    {
      if ( !*(_BYTE *)(v4 + 916) )
      {
        g_DxgMmsBugcheckExportIndex = 1;
        WdLogSingleEntry5(0LL, 281LL, 3840LL, v4, 0LL, 0LL);
        WdLogGlobalForLineNumber = 906;
        goto LABEL_94;
      }
      _InterlockedIncrement64((volatile signed __int64 *)(*(_QWORD *)(v4 + 104) + 24LL));
    }
    *(_QWORD *)(v28 + 216) = v4;
    if ( !v29 )
    {
      return v5;
    }
    v4 = -1LL;
    v28 = *(_QWORD *)(*(_QWORD *)(v29 + 96) + 24LL);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v29 + 72), 0xFFFFFFFF) != 1 )
    {
      return v5;
    }
    v30 = *(_QWORD *)(v29 + 96);
    if ( *(_QWORD *)(v30 + 224) == v29 )
    {
      *(_QWORD *)(v30 + 224) = 0LL;
    }
    v31 = *(_QWORD *)(v29 + 8);
    if ( *(_QWORD *)(v31 + 8) != v29 + 8 )
    {
      goto LABEL_31;
    }
    v32 = *(_QWORD **)(v29 + 16);
    if ( *v32 != v29 + 8 )
    {
      goto LABEL_31;
    }
    *v32 = v31;
    *(_QWORD *)(v31 + 8) = v32;
    v33 = *(_QWORD *)(v29 + 24);
    if ( *(_QWORD *)(v33 + 8) != v29 + 24 )
    {
      goto LABEL_31;
    }
    v34 = *(_QWORD **)(v29 + 32);
    if ( *v34 != v29 + 24 )
    {
      goto LABEL_31;
    }
    *v34 = v33;
    *(_QWORD *)(v33 + 8) = v34;
    while ( 1 )
    {
      v35 = VidSchiInterlockedRemoveHeadListIfExist(
              (KSPIN_LOCK *)(v28 + 1992),
              (_QWORD **)(v29 + 720),
              (_DWORD *)(v29 + 736));
      if ( !v35 )
      {
        break;
      }
      ExFreePoolWithTag(v35 - 1, 0);
    }
    if ( (*(_DWORD *)(v29 + 112) & 0x100) == 0 )
    {
LABEL_77:
      if ( bTracingEnabled )
      {
        VidSchiFlushGpuWorkEntries((struct _VIDSCH_CONTEXT *)v29, v36, v37);
      }
      v42 = *(void **)(v29 + 1008);
      if ( v42 )
      {
        ExFreePoolWithTag(v42, 0);
      }
      v43 = *(_QWORD *)(v29 + 104);
      if ( _InterlockedExchangeAdd64((volatile signed __int64 *)(v43 + 24), v4) != 1 )
      {
        goto LABEL_82;
      }
      v44 = *(_QWORD *)(v43 + 104);
      if ( *(_QWORD *)(v44 + 8) == v43 + 104 )
      {
        v45 = *(_QWORD **)(v43 + 112);
        if ( *v45 == v43 + 104 )
        {
          *v45 = v44;
          *(_QWORD *)(v44 + 8) = v45;
          ExFreePoolWithTag((PVOID)v43, 0);
LABEL_82:
          ExFreePoolWithTag((PVOID)v29, 0);
          return v5;
        }
      }
LABEL_31:
      __fastfail(3u);
    }
LABEL_94:
    while ( 1 )
    {
      v47 = VidSchiInterlockedRemoveHeadListIfExist(
              (KSPIN_LOCK *)(v28 + 1992),
              (_QWORD **)(v29 + 744),
              (_DWORD *)(v29 + 760));
      if ( !v47 )
      {
        break;
      }
      ExFreePoolWithTag(v47 - 1, 0);
    }
    goto LABEL_77;
  }
  if ( VidSchiCheckPreemptionPolicy(v4, &v50) )
  {
    v5 = 4;
  }
  else
  {
    v14 = v50;
    if ( v50 != -1 )
    {
      PerformanceFrequency.QuadPart = 0LL;
      v15 = KeQueryPerformanceCounter(&PerformanceFrequency);
      v16 = (unsigned __int64)v15.QuadPart * (unsigned __int128)0x989680uLL;
      v51 = *((_QWORD *)&v16 + 1);
      if ( is_mul_ok(v15.QuadPart, 0x989680uLL) )
      {
        v17 = v16 / (unsigned __int64)PerformanceFrequency.QuadPart;
      }
      else
      {
        v17 = 10000000 * (v15.QuadPart / (unsigned __int64)PerformanceFrequency.QuadPart)
            + 10000000
            * (v15.QuadPart % (unsigned __int64)PerformanceFrequency.QuadPart)
            / PerformanceFrequency.QuadPart;
      }
      v18 = *(_QWORD *)(v3 + 96);
      *(_QWORD *)(v3 + 128) = v17 + v14;
      *(_QWORD *)(v3 + 136) = v18;
      WdLogSingleEntry2(4LL, *(unsigned __int16 *)(v3 + 4), v18);
      WdLogGlobalForLineNumber = 16671;
    }
    v19 = *(_QWORD *)(v3 + 8LL * *(unsigned int *)(v3 + 1584) + 1592);
    if ( v14 == -1 && !*(_DWORD *)(v3 + 3032) && (*(_DWORD *)(v3 + 3012) > 1u || v19 && v4 != v19) )
    {
      v49.QuadPart = 0LL;
      v38 = KeQueryPerformanceCounter(&v49);
      if ( is_mul_ok(v38.QuadPart, 0x989680uLL) )
      {
        v39 = (unsigned __int64)v38.QuadPart * (unsigned __int128)0x989680uLL / (unsigned __int64)v49.QuadPart;
      }
      else
      {
        v39 = 10000000 * (v38.QuadPart / (unsigned __int64)v49.QuadPart)
            + 10000000 * (v38.QuadPart % (unsigned __int64)v49.QuadPart) / v49.QuadPart;
      }
      v40 = *(_QWORD *)(v3 + 96);
      *(_QWORD *)(v3 + 128) = v39 + *(_QWORD *)(v4 + 488);
      *(_QWORD *)(v3 + 144) = v40;
      WdLogSingleEntry2(4LL, *(unsigned __int16 *)(v3 + 4), v40);
      WdLogGlobalForLineNumber = 16698;
    }
    if ( *(int *)(v3 + 3008) <= 0
      || *(_DWORD *)(v3 + 3024) >= *(_DWORD *)(v6 + 244)
      || *(_DWORD *)(v3 + 3032)
      || v19
      && *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v19 + 96) + 24LL) + 7064LL)
      && *(_DWORD *)(v19 + 412) > *(_DWORD *)(v4 + 412) )
    {
      RtlClearBitEx((PRTL_BITMAP_EX)(v6 + 544), *(unsigned __int16 *)(v3 + 4));
      RtlCopyBitMapEx(v6 + 496, v6 + 592, 0LL);
      RtlIntersectBitMapsEx(v6 + 592);
      if ( !(unsigned __int8)RtlAreBitsClearEx(v6 + 592, 0LL, *(_QWORD *)(v6 + 592)) )
      {
        return 3LL;
      }
      if ( v11 != -1 && (*(_DWORD *)(*(_QWORD *)(v4 + 656) + 80LL) & 0x10) == 0 )
      {
        if ( *(_DWORD *)(v3 + 16520) != -1 )
        {
          v41 = *(void (__fastcall **)(_QWORD))(v6 + 3312);
          if ( v41 )
          {
            v41(*(_QWORD *)(v6 + 3352));
          }
        }
        *(_DWORD *)(*(_QWORD *)(v4 + 656) + 80LL) |= 0x10u;
      }
      return 2LL;
    }
  }
  if ( v11 == -1 )
  {
    goto LABEL_40;
  }
  if ( (*(_DWORD *)(*(_QWORD *)(v4 + 656) + 80LL) & 0x10) == 0 )
  {
    if ( *(_DWORD *)(v3 + 16520) != -1 )
    {
      v27 = *(void (__fastcall **)(_QWORD))(v6 + 3312);
      if ( v27 )
      {
        v27(*(_QWORD *)(v6 + 3352));
      }
    }
    *(_DWORD *)(*(_QWORD *)(v4 + 656) + 80LL) |= 0x10u;
  }
  if ( *(_BYTE *)(v3 + 16524) )
  {
    goto LABEL_40;
  }
  VidSchiUpdateContextStatus(v4, 8, 16789LL);
  return 3LL;
}
