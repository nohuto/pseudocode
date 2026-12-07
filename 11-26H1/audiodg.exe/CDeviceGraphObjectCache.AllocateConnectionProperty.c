/*
 * XREFs of ?AllocateConnectionProperty@CDeviceGraphObjectCache@@UEAAJ_KPEAPEAUIDeviceGraphBuffer@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$GetFactoryFromAudioPumpDspResourceToken@UIDeviceGraphBufferFactory@@@@YAJPEAUIUnknown@@PEAPEAUIDeviceGraphBufferFactory@@@Z
 *     ??1?$CComPtrBase@UIUnknown@@@ATL@@QEAA@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDeviceGraphObjectCache::AllocateConnectionProperty(
        CDeviceGraphObjectCache *this,
        __int64 a2,
        struct IDeviceGraphBuffer **a3)
{
  __int64 v6; // rcx
  int v7; // eax
  unsigned int v8; // ebx
  int FactoryFromAudioPumpDspResource; // eax
  __int64 v11; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v13; // [rsp+30h] [rbp+8h] BYREF

  v6 = *((_QWORD *)this + 6);
  if ( v6 )
  {
    v13 = 0LL;
    FactoryFromAudioPumpDspResource = GetFactoryFromAudioPumpDspResourceToken<IDeviceGraphBufferFactory>(v6, &v13);
    v8 = FactoryFromAudioPumpDspResource;
    if ( FactoryFromAudioPumpDspResource >= 0 )
    {
      FactoryFromAudioPumpDspResource = (*(__int64 (__fastcall **)(__int64, __int64, struct IDeviceGraphBuffer **))(*(_QWORD *)v13 + 32LL))(
                                          v13,
                                          a2,
                                          a3);
      v8 = FactoryFromAudioPumpDspResource;
      if ( FactoryFromAudioPumpDspResource >= 0 )
      {
        ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>(&v13);
        return 0LL;
      }
      v11 = 691LL;
    }
    else
    {
      v11 = 690LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v11,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\devicegraphobjectcache.cpp",
      (const char *)(unsigned int)FactoryFromAudioPumpDspResource);
    ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>(&v13);
    return v8;
  }
  v7 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 5) + 32LL))(*((_QWORD *)this + 5));
  v8 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      684LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\devicegraphobjectcache.cpp",
      (const char *)(unsigned int)v7);
    return v8;
  }
  return 0LL;
}
