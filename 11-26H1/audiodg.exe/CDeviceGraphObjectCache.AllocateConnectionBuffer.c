/*
 * XREFs of ?AllocateConnectionBuffer@CDeviceGraphObjectCache@@UEAAJPEBUDEVICE_GRAPH_CONNECTION_DESCRIPTOR@@W4__MIDL___MIDL_itf_audioenginecore_0000_0000_0003@@PEAPEAUIDeviceGraphBuffer@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$GetFactoryFromAudioPumpDspResourceToken@UIDeviceGraphBufferFactory@@@@YAJPEAUIUnknown@@PEAPEAUIDeviceGraphBufferFactory@@@Z
 *     ??1?$CComPtrBase@UIUnknown@@@ATL@@QEAA@XZ
 *     ?CalculateAlignment@@YAIPEBU_UNCOMPRESSEDAUDIOFORMAT@@@Z
 *     ?GetAudioFormat@@YAXPEAUIAudioMediaType@@PEAU_UNCOMPRESSEDAUDIOFORMAT@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ULongLongToULong@@YAJ_KPEAK@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDeviceGraphObjectCache::AllocateConnectionBuffer(
        __int64 a1,
        struct IAudioMediaType **a2,
        unsigned int a3,
        __int64 a4)
{
  int v8; // ebx
  __int64 v9; // rdx
  unsigned int v11; // esi
  int FactoryFromAudioPumpDspResource; // eax
  __int64 v13; // rdx
  unsigned int v14[2]; // [rsp+30h] [rbp-38h] BYREF
  _UNCOMPRESSEDAUDIOFORMAT v15; // [rsp+38h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+30h]
  unsigned int v17; // [rsp+A8h] [rbp+40h] BYREF

  memset(&v15, 0, sizeof(v15));
  GetAudioFormat(a2[1], &v15);
  v14[0] = 0;
  v8 = ULongLongToULong(v15.dwBytesPerSampleContainer * (unsigned __int64)v15.dwSamplesPerFrame, v14);
  if ( v8 < 0 )
  {
    v9 = 635LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v9,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\devicegraphobjectcache.cpp",
      (const char *)(unsigned int)v8);
    return (unsigned int)v8;
  }
  v17 = 0;
  v8 = ULongLongToULong(v14[0] * (unsigned __int64)*(unsigned int *)a2, &v17);
  if ( v8 < 0 )
  {
    v9 = 639LL;
    goto LABEL_3;
  }
  v11 = CalculateAlignment(&v15);
  if ( *(_QWORD *)(a1 + 48) )
  {
    if ( a3 )
    {
      if ( a3 - 1 >= 2 )
      {
        v8 = -2147024809;
        v9 = 670LL;
        goto LABEL_3;
      }
      *(_QWORD *)v14 = 0LL;
      FactoryFromAudioPumpDspResource = GetFactoryFromAudioPumpDspResourceToken<IDeviceGraphBufferFactory>(
                                          *(_QWORD *)(a1 + 48),
                                          v14);
      v8 = FactoryFromAudioPumpDspResource;
      if ( FactoryFromAudioPumpDspResource >= 0 )
      {
        FactoryFromAudioPumpDspResource = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, __int64))(**(_QWORD **)v14 + 24LL))(
                                            *(_QWORD *)v14,
                                            v17,
                                            v11,
                                            a3,
                                            a4);
        v8 = FactoryFromAudioPumpDspResource;
        if ( FactoryFromAudioPumpDspResource >= 0 )
        {
          ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)v14);
          return 0LL;
        }
        v13 = 666LL;
      }
      else
      {
        v13 = 665LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v13,
        (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\devicegraphobjectcache.cpp",
        (const char *)(unsigned int)FactoryFromAudioPumpDspResource);
      ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)v14);
      return (unsigned int)v8;
    }
    v8 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, __int64))(**(_QWORD **)(a1 + 40) + 24LL))(
           *(_QWORD *)(a1 + 40),
           v17,
           v11,
           0LL,
           a4);
    if ( v8 < 0 )
    {
      v9 = 657LL;
      goto LABEL_3;
    }
  }
  else
  {
    v8 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, __int64))(**(_QWORD **)(a1 + 40) + 24LL))(
           *(_QWORD *)(a1 + 40),
           v17,
           v11,
           a3,
           a4);
    if ( v8 < 0 )
    {
      v9 = 647LL;
      goto LABEL_3;
    }
  }
  return 0LL;
}
