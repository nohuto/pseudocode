/*
 * XREFs of ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 * Callers:
 *     ??0DuckingDescriptorAndId@@QEAA@PEBGM_J_NW4EndpointApplicability@@@Z
 *     ?AddEndpointVolumeReference@CEndpointVolumeStateManager@@UEAAJPEBGAEA_N1AEAM11@Z
 *     ?GetEndpointVolumeOverridePolicyVolume@CEndpointVolumeStateManager@@UEAAMPEBG@Z
 *     ?GetStreamClassPolicyGainsForEndpoint@CStreamClassPolicyGainsWrapper@@AEAAXPEBGPEAPEAVCStreamClassPolicyGains@@@Z
 *     ?LoadApplicationDefaultEndpoints@ApplicationSpecificEndpointInfo@@AEAAJXZ
 *     ?OnRenderCommunicationsStreamStateChanged@CDuckingManager@@QEAAJPEAUIAudioSessionInfo@@W4_AudioStreamState@@1PEAUIAudioStreamInfo@@@Z
 *     ?RegisterProcessWithApplicationSpecificEndpointInfo@CApplication@@QEAAJPEAVCProcess@@@Z
 *     ?ReleaseEndpointVolumeReference@CEndpointVolumeStateManager@@UEAAJPEBGAEA_N1AEAM11@Z
 *     ?UpdateStreamCountAndProcessCategory@CProcess@@IEAAXPEBGKHHPEAHPEAW4_APPLICATION_CATEGORY@@@Z
 *     _lambda_4b31922d8a1cd873a528cca5d3f4e6eb_::operator()
 *     _lambda_642215a69899d380996b25cb8587b28c_::operator()
 * Callees:
 *     ??$_Allocate_manually_vector_aligned@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z
 *     ?_Throw_bad_array_new_length@std@@YAXXZ
 *     memcpy_0
 */

_QWORD *__fastcall std::wstring::wstring(_QWORD *a1, _WORD *a2)
{
  unsigned __int64 v4; // rbx
  __int64 v5; // rsi
  SIZE_T v6; // rbp
  unsigned __int64 v7; // rax
  char *v8; // rbp
  size_t v9; // rbx
  size_t v11; // rbx
  HANDLE ProcessHeap; // rax

  *(_OWORD *)a1 = 0LL;
  a1[2] = 0LL;
  a1[3] = 0LL;
  v4 = -1LL;
  do
  {
    ++v4;
  }
  while ( a2[v4] );
  v5 = 0x7FFFFFFFFFFFFFFELL;
  if ( v4 > 0x7FFFFFFFFFFFFFFELL )
  {
    std::_Xlength_error((__int64)"string too long");
  }
  if ( v4 <= 7 )
  {
    a1[2] = v4;
    v11 = 2 * v4;
    a1[3] = 7LL;
    memcpy_0(a1, a2, v11);
    *(_WORD *)((char *)a1 + v11) = 0;
    return a1;
  }
  if ( (v4 | 7) > 0x7FFFFFFFFFFFFFFELL )
  {
    v6 = -2LL;
LABEL_10:
    if ( v6 < 0x1000 )
    {
      ProcessHeap = GetProcessHeap();
      v7 = (unsigned __int64)HeapAlloc(ProcessHeap, 0, v6);
    }
    else
    {
      v7 = std::_Allocate_manually_vector_aligned<std::_Default_allocate_traits>(v6);
    }
    v8 = (char *)v7;
    goto LABEL_13;
  }
  v5 = v4 | 7;
  if ( (v4 | 7) < 0xA )
  {
    v5 = 10LL;
  }
  if ( (unsigned __int64)(v5 + 1) > 0x7FFFFFFFFFFFFFFFLL )
  {
    std::_Throw_bad_array_new_length();
  }
  v6 = 2 * (v5 + 1);
  if ( v6 )
  {
    goto LABEL_10;
  }
  v8 = 0LL;
LABEL_13:
  a1[2] = v4;
  v9 = 2 * v4;
  *a1 = v8;
  a1[3] = v5;
  memcpy_0(v8, a2, v9);
  *(_WORD *)&v8[v9] = 0;
  return a1;
}
