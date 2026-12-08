/*
 * XREFs of ?RuntimeClassInitialize@CBaseStreamGroupProxy@@QEAAJPEAUEndpointCharacteristicsDescriptor@@PEBUStreamGroupParams@@KAEBV?$vector@V?$com_ptr_t@UIUnknown@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@UIUnknown@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@@Z
 * Callers:
 *     ?RuntimeClassInitialize@CExclusiveStreamGroupProxy@@QEAAJPEAUEndpointCharacteristicsDescriptor@@PEBUStreamGroupParams@@PEAUSTREAM_GROUP_DESCRIPTOR@@KAEBV?$vector@V?$com_ptr_t@UIUnknown@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@UIUnknown@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@@Z
 *     ?RuntimeClassInitialize@CSharedStreamGroupProxy@@QEAAJPEAUEndpointCharacteristicsDescriptor@@PEBUStreamGroupParams@@PEAUSTREAM_GROUP_DESCRIPTOR@@KAEBV?$vector@V?$com_ptr_t@UIUnknown@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@UIUnknown@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@PEAUIAudioModeEffectsWatcher@@@Z
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z
 *     ??$_Emplace_reallocate@AEAPEAVCEndpointCharacteristics@@@?$vector@V?$com_ptr_t@VCEndpointCharacteristics@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@VCEndpointCharacteristics@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@AEAAPEAV?$com_ptr_t@VCEndpointCharacteristics@@Uerr_returncode_policy@wil@@@wil@@QEAV23@AEAPEAVCEndpointCharacteristics@@@Z
 *     ??0?$com_ptr_t@VCEndpointCharacteristics@@Uerr_returncode_policy@wil@@@wil@@QEAA@PEAVCEndpointCharacteristics@@@Z
 *     ??0CResourcePriorityTracker@@QEAA@K@Z
 *     ??1?$com_ptr_t@UIHolographicDisplay@Holographic@Graphics@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1AudioPumpDspResourceTokenPair@@QEAA@XZ
 *     ??4CProcessingModeParameters@@QEAAAEAV0@AEBV0@@Z
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TryGetAudioPumpDspResourceTokenFromTokenList@@YA?AUAudioPumpDspResourceTokenPair@@AEBV?$vector@V?$com_ptr_t@UIUnknown@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@UIUnknown@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@@Z
 *     ?TryGetCustomResourceManagerService@CEndpointCharacteristics@@QEAAJAEBU_GUID@@PEAPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memcpy_0
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CBaseStreamGroupProxy::RuntimeClassInitialize(
        __int64 a1,
        CEndpointCharacteristics **a2,
        __int64 a3,
        int a4,
        __int64 **a5)
{
  CEndpointCharacteristics *v9; // r14
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rcx
  int v13; // eax
  IMalloc *v14; // rcx
  unsigned int v15; // edi
  const char *v16; // r9
  __int64 result; // rax
  __int64 v18; // r14
  int v19; // eax
  unsigned int v20; // edi
  __int64 v21; // r8
  const char *v22; // r9
  CResourcePriorityTracker *v23; // rax
  __int64 *AudioPumpDspResourceTokenFromTokenList; // rax
  __int64 v25; // rdi
  _QWORD v26[5]; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v28; // [rsp+58h] [rbp+10h] BYREF

  try
  {
    *(_DWORD *)(a1 + 336) = (*(__int64 (**)(void))(*(_QWORD *)*a2 + 56LL))();
    v9 = *a2;
    v10 = *(_QWORD *)(a1 + 328);
    *(_QWORD *)(a1 + 328) = 0LL;
    if ( v10 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
    CEndpointCharacteristics::TryGetCustomResourceManagerService(
      v9,
      &GUID_475d74a7_6824_4b91_89be_33d893b255ed,
      (void **)(a1 + 328));
    v13 = _AllocString<CTCoAllocPolicy>(v12, v11, *(const wchar_t **)a3, (IMMDevice *)(a1 + 56));
    v15 = v13;
    if ( v13 >= 0 )
    {
      v18 = *(unsigned __int16 *)(*(_QWORD *)(a3 + 16) + 16LL);
      v19 = CTCoAllocPolicy::Alloc(v14, 1, v18 + 18, (void **)(a1 + 48));
      v20 = v19;
      if ( v19 >= 0 )
      {
        memcpy_0(*(void **)(a1 + 48), *(const void **)(a3 + 16), v18 + 18);
        *(_OWORD *)(a1 + 32) = *(_OWORD *)(a3 + 32);
        *(_QWORD *)(a1 + 24) = *(_QWORD *)(a3 + 24);
        *(_DWORD *)(a1 + 68) = *(_DWORD *)(a3 + 8);
        *(_QWORD *)(a1 + 160) = 0LL;
        *(_DWORD *)(a1 + 168) = 0;
        *(_BYTE *)(a1 + 64) = *(_BYTE *)(a3 + 49);
        *(_BYTE *)(a1 + 65) = *(_BYTE *)(a3 + 50);
        CProcessingModeParameters::operator=(a1 + 288, (char **)(a3 + 56), v21, v22);
        v23 = (CResourcePriorityTracker *)operator new[](0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
        v28 = (__int64)v23;
        if ( v23 )
        {
          v23 = CResourcePriorityTracker::CResourcePriorityTracker(v23, a4);
        }
        *(_QWORD *)(a1 + 96) = v23;
        if ( v23 )
        {
          AudioPumpDspResourceTokenFromTokenList = TryGetAudioPumpDspResourceTokenFromTokenList((struct _GUID *)v26, a5);
          v25 = *AudioPumpDspResourceTokenFromTokenList;
          *AudioPumpDspResourceTokenFromTokenList = 0LL;
          v28 = v25;
          AudioPumpDspResourceTokenPair::~AudioPumpDspResourceTokenPair((AudioPumpDspResourceTokenPair *)v26);
          if ( v25 )
          {
            if ( *(_QWORD *)(a1 + 80) == *(_QWORD *)(a1 + 88) )
            {
              std::vector<wil::com_ptr_t<CEndpointCharacteristics,wil::err_returncode_policy>>::_Emplace_reallocate<CEndpointCharacteristics * &>(
                (__int64 **)(a1 + 72),
                *(__int64 **)(a1 + 80),
                &v28);
            }
            else
            {
              wil::com_ptr_t<CEndpointCharacteristics,wil::err_returncode_policy>::com_ptr_t<CEndpointCharacteristics,wil::err_returncode_policy>(
                *(struct _GUID **)(a1 + 80),
                v25);
              *(_QWORD *)(a1 + 80) += 8LL;
            }
          }
          wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v28);
          result = 0LL;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            324LL,
            (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\devicegraphmanagement.cpp",
            (const char *)0x8007000ELL);
          result = 2147942414LL;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          310LL,
          (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\devicegraphmanagement.cpp",
          (const char *)(unsigned int)v19);
        result = v20;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        307LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\devicegraphmanagement.cpp",
        (const char *)(unsigned int)v13);
      result = v15;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x14E,
                           (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\devicegraphmanagement.cpp",
                           v16);
  }
  return result;
}
