/*
 * XREFs of ?DeriveProcessSubmixParametersForStream@@YAJPEAUIAudioProcess@@KKW4SYSTEM_AUDIO_STREAM_TYPE@@PEBUStreamGroupParams@@AEAV?$unique_ptr@UProcessSubmixParams@@U?$default_delete@UProcessSubmixParams@@@std@@@std@@@Z
 * Callers:
 *     ?BuildDeviceGraphForStream@@YAJPEAUEndpointCharacteristicsDescriptor@@PEAUIAudioStreamInfo@@PEAUIAudioProcess@@PEAUIDeviceGraphObjectsStore@@KKW4_AUDCLNT_SHAREMODE@@PEAUSYSTEM_AUDIO_STREAM_DESCRIPTOR@@PEAUMODE_PARAMS@@PEAUStreamGroupParams@@W4SYSTEM_AUDIO_STREAM_TYPE@@PEAUIAudioGraphCallback@@KPEAUIProcessSubmixProxy@@AEBV?$vector@V?$com_ptr_t@UIUnknown@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@UIUnknown@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@PEAUSystemAudioStream@@@Z
 * Callees:
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??R?$default_delete@VCAppSubmixClient@@@std@@QEBAXPEAVCAppSubmixClient@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall DeriveProcessSubmixParametersForStream(__int64 a1, int a2, int a3, int a4, __int64 a5, __int64 **a6)
{
  __int64 *v10; // rdx
  _QWORD *v11; // rax
  __int64 v12; // rcx
  _QWORD *v13; // rbx
  __int64 v14; // rdi
  _BYTE *v15; // rax
  __int64 *v16; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v10 = *a6;
  *a6 = 0LL;
  if ( v10 )
  {
    std::default_delete<CAppSubmixClient>::operator()(a1, v10);
  }
  if ( a4 || *(_BYTE *)(a5 + 48) )
  {
    return 0LL;
  }
  v11 = operator new[](0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  v13 = v11;
  if ( v11 )
  {
    v11[1] = 0LL;
    v11[2] = 0LL;
    *v11 = 0LL;
    v14 = *v11;
    *v11 = a1;
    if ( a1 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
    }
    if ( v14 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
    }
    if ( a3 == 3 || a3 == 8 || (a2 & 0x1000000) != 0 )
    {
      v15 = v13 + 1;
      if ( !g_UnrestrictedPerProcessLoopback )
      {
        LOBYTE(v12) = 0;
LABEL_15:
        *v15 = v12;
        v13[2] = a5;
        v16 = *a6;
        *a6 = v13;
        if ( v16 )
        {
          std::default_delete<CAppSubmixClient>::operator()(v12, v16);
        }
        return 0LL;
      }
    }
    else
    {
      v15 = v13 + 1;
    }
    LOBYTE(v12) = 1;
    goto LABEL_15;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    1018LL,
    (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audioresourcemanager.cpp",
    (const char *)0x8007000ELL);
  return 2147942414LL;
}
