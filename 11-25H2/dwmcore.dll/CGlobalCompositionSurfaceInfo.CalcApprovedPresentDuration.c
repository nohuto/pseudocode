/*
 * XREFs of ?CalcApprovedPresentDuration@CGlobalCompositionSurfaceInfo@@UEBAIPEAVIOverlayMonitorTarget@@@Z
 * Callers:
 *     ?Activate@CDirectFlipInfo@@QEAAJXZ
 * Callees:
 *     ?GetPresentDuration@CGlobalCompositionSurfaceInfo@@UEBAIXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McTemplateU0qqq_EventWriteTransfer
 *     McTemplateU0qqqq_EventWriteTransfer
 */

__int64 __fastcall CGlobalCompositionSurfaceInfo::CalcApprovedPresentDuration(
        CGlobalCompositionSurfaceInfo *this,
        struct IOverlayMonitorTarget *a2)
{
  unsigned int v4; // edi
  unsigned int PresentDuration; // eax
  __int64 v6; // rcx
  unsigned int v7; // esi
  char v8; // r14
  __int64 result; // rax
  __int64 v10; // rcx
  __int64 v11; // r13
  unsigned int v12; // r12d
  int v13; // r9d
  unsigned int v14; // r13d
  unsigned __int64 v15; // r8
  unsigned int v16; // eax
  signed __int32 v17; // eax
  int v18; // r14d
  int v19; // ecx
  int v20; // esi
  int v21; // eax
  unsigned int v22; // r15d
  unsigned int v23; // r12d
  signed __int32 v24; // eax
  unsigned int v25; // ecx
  unsigned int v26; // eax
  unsigned int v27; // edx
  __int64 v28; // [rsp+30h] [rbp-18h]
  unsigned int v29; // [rsp+90h] [rbp+48h] BYREF
  unsigned int v30; // [rsp+98h] [rbp+50h] BYREF
  unsigned int v31; // [rsp+A0h] [rbp+58h] BYREF
  unsigned int v32; // [rsp+A8h] [rbp+60h] BYREF
  unsigned int v33; // [rsp+ACh] [rbp+64h]

  v4 = 0;
  PresentDuration = CGlobalCompositionSurfaceInfo::GetPresentDuration(this);
  v6 = *((_QWORD *)this + 30);
  v7 = PresentDuration;
  v31 = 0;
  if ( v6 )
  {
    v8 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v6 + 184LL))(v6, &v31);
  }
  else
  {
    v8 = 0;
  }
  result = (*(__int64 (__fastcall **)(struct IOverlayMonitorTarget *))(*(_QWORD *)a2 + 280LL))(a2);
  v28 = result;
  v11 = result;
  if ( result )
  {
    v12 = 2;
    if ( v7 == *((_DWORD *)this + 114) && v31 == *((_DWORD *)this + 115) && v8 == *((_BYTE *)this + 464) )
    {
      v4 = *((_DWORD *)this + 113);
      if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x2000000) != 0 )
      {
        v13 = -1;
        if ( v8 )
        {
          v13 = v31;
        }
        McTemplateU0qqq_EventWriteTransfer(v10, &CustomDurationUseCachedDuration, v7, v13, v4);
      }
    }
    else
    {
      *((_DWORD *)this + 115) = v31;
      *((_DWORD *)this + 114) = v7;
      *((_BYTE *)this + 464) = v8;
    }
    if ( *(_QWORD *)(*((_QWORD *)g_pComposition + 82) + 32LL) - *(_QWORD *)(*((_QWORD *)g_pComposition + 82) + 24LL) != 8LL
      && (*(unsigned __int8 (__fastcall **)(struct IOverlayMonitorTarget *))(*(_QWORD *)a2 + 32LL))(a2) )
    {
      v14 = v7;
      (*(void (__fastcall **)(struct IOverlayMonitorTarget *, unsigned int *))(*(_QWORD *)a2 + 160LL))(a2, &v32);
      v15 = 10000000 * (unsigned __int64)v33 / v32;
      if ( CCommonRegistryData::MultimonPrimaryMinFrequency
        && (unsigned int)v15 <= 0x989680u / CCommonRegistryData::MultimonPrimaryMinFrequency )
      {
        LODWORD(v15) = 0x989680u / CCommonRegistryData::MultimonPrimaryMinFrequency;
      }
      if ( v7 > (unsigned int)v15 )
      {
        do
        {
          v16 = v7 / v12++;
          v14 = v16;
        }
        while ( v16 > (unsigned int)v15 );
      }
      v7 = v14;
      v11 = v28;
    }
    v29 = 0;
    v30 = 0;
    if ( v8 )
    {
      v22 = 1;
      while ( 1 )
      {
        v23 = v7 / v22;
        v32 = v31 / v22;
        v24 = (*(__int64 (__fastcall **)(__int64, _QWORD, unsigned int *, unsigned int *))(*(_QWORD *)v11 + 312LL))(
                v11,
                v7 / v22,
                &v29,
                &v30);
        v18 = v24;
        if ( v24 < 0 )
        {
          break;
        }
        if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x10000000) != 0 )
        {
          McTemplateU0qqqq_EventWriteTransfer(
            &Microsoft_Windows_Dwm_Core_Provider_Context,
            &CustomDurationIterationResult,
            v23,
            v32,
            v29,
            v30);
        }
        v25 = -1;
        v26 = -1;
        if ( v29 )
        {
          v26 = v23 - v29;
        }
        v27 = v30;
        if ( v30 )
        {
          v25 = v30 - v23;
        }
        if ( v26 >= v25 )
        {
          v26 = v25;
        }
        else
        {
          v27 = v29;
        }
        if ( v26 <= v32 )
        {
          v4 = v27;
          goto LABEL_47;
        }
        ++v22;
        if ( !v29 || v22 > 5 )
        {
          goto LABEL_47;
        }
      }
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v24, 0x314u, 0LL);
    }
    else
    {
      v17 = (*(__int64 (__fastcall **)(__int64, _QWORD, unsigned int *, unsigned int *))(*(_QWORD *)v11 + 312LL))(
              v11,
              v7,
              &v29,
              &v30);
      v18 = v17;
      if ( v17 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v17, 0x2F6u, 0LL);
      }
      else
      {
        v4 = v30;
        v19 = v30 - v7;
        if ( (int)(v30 - v7) < 0 )
        {
          v19 = v7 - v30;
        }
        v20 = v7 - v29;
        v21 = -v20;
        if ( v20 > 0 )
        {
          v21 = v20;
        }
        if ( v21 < v19 )
        {
          v4 = v29;
        }
LABEL_47:
        if ( v18 >= 0 )
        {
          *((_DWORD *)this + 113) = v4;
          return v4;
        }
      }
    }
    *((_DWORD *)this + 114) = 0;
    *((_DWORD *)this + 115) = 0;
    *((_BYTE *)this + 464) = 0;
    return v4;
  }
  return result;
}
