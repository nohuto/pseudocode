/*
 * XREFs of ?AttachEndpointToConnection@CAudioProcessor2@@AEAAJ_KPEAUIAudioEndpoint@@AEAV?$CAtlList@PEAVCConnectionNode@@VCConnectionNodeTraits@@@ATLRT@@PEAPEAVCConnectionNode@@@Z
 * Callers:
 *     ?AttachInputEndpointToConnection@CAudioProcessor2@@UEAAJ_K0PEAUIAudioEndpoint@@@Z
 *     ?AttachOutputEndpointToConnection@CAudioProcessor2@@UEAAJ_K0PEAUIAudioEndpoint@@@Z
 * Callees:
 *     ??0?$CComQIPtr@UIAudioCrossProcessServerEndpoint@@$1?_GUID_497dee26_e484_456d_9349_60b89142d65e@@3U__s_GUID@@B@ATL@@QEAA@PEAUIUnknown@@@Z
 *     ??0CConnectionNode@@QEAA@AEAV0@@Z
 *     ??1?$CComPtrBase@UIUnknown@@@ATL@@QEAA@XZ
 *     ??2CConnectionNode@@SAPEAX_K@Z
 *     ?AddHead@?$CAtlList@PEAVCConnectionNode@@VCConnectionNodeTraits@@@ATLRT@@QEAAPEAU__POSITION@@AEBQEAVCConnectionNode@@@Z
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z
 *     ?FindConnectionInList@CAudioProcessor2@@IEAAPEAVCConnectionNode@@AEAV?$CAtlList@PEAVCConnectionNode@@VCConnectionNodeTraits@@@ATLRT@@_K@Z
 *     ?FindConnectionInList@CAudioProcessor2@@IEAAPEAVCConnectionNode@@AEAV?$CAtlList@PEAVCConnectionNode@@VCConnectionNodeTraits@@@ATLRT@@PEAUIAudioEndpoint@@@Z
 *     ?FindConnectionInObjectCache@CAudioProcessor2@@IEAAPEAVCConnectionNode@@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ValidateConnectionFormatMatchesEndpoint@CAudioProcessor2@@AEAAJAEBVCConnectionNode@@PEAUIAudioEndpoint@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CAudioProcessor2::AttachEndpointToConnection(
        CAudioProcessor2 *this,
        __int64 a2,
        struct IAudioEndpoint *a3,
        struct ATLRT::CAtlPlex **a4,
        CConnectionNode **a5)
{
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r10
  unsigned int v11; // ebx
  __int64 v12; // r11
  struct CConnectionNode *ConnectionInObjectCache; // rax
  __int64 v14; // rcx
  const struct CConnectionNode *v15; // r14
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // r10
  CAudioProcessor2 *v20; // rcx
  int v21; // eax
  unsigned int v22; // edi
  char *v24; // rax
  CConnectionNode *v25; // rdi
  char *v26; // rax
  ATL::CAtlException *v27; // rbx
  CConnectionNode *v28; // [rsp+20h] [rbp-38h]
  ATL::CAtlException *v29; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  char *v31; // [rsp+60h] [rbp+8h] BYREF

  v11 = 0;
  if ( CAudioProcessor2::FindConnectionInList((__int64)this, (_QWORD *)(**((_QWORD **)this + 97) + 48LL), (__int64)a3)
    || CAudioProcessor2::FindConnectionInList(v8, (_QWORD *)(v10 + 96), v9) )
  {
    v16 = 2105LL;
    goto LABEL_24;
  }
  ConnectionInObjectCache = CAudioProcessor2::FindConnectionInObjectCache(this, v12);
  v15 = ConnectionInObjectCache;
  if ( !ConnectionInObjectCache )
  {
    v11 = -2005139430;
    v16 = 2109LL;
LABEL_25:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v16,
      (__int64)"avcore\\audiocore\\engine\\core\\processor\\audioprocessor2.cpp",
      (const char *)v11);
    return v11;
  }
  if ( CAudioProcessor2::FindConnectionInList(
         v14,
         (_QWORD *)(**((_QWORD **)this + 97) + 48LL),
         *((_QWORD *)ConnectionInObjectCache + 2))
    || CAudioProcessor2::FindConnectionInList(v17, (_QWORD *)(v19 + 96), v18) )
  {
    v16 = 2113LL;
LABEL_24:
    v11 = -2005139416;
    goto LABEL_25;
  }
  v21 = CAudioProcessor2::ValidateConnectionFormatMatchesEndpoint(v20, v15, a3);
  v22 = v21;
  if ( v21 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2116LL,
      (__int64)"avcore\\audiocore\\engine\\core\\processor\\audioprocessor2.cpp",
      (const char *)(unsigned int)v21);
    return v22;
  }
  v24 = (char *)CConnectionNode::operator new();
  v31 = v24;
  if ( v24 )
  {
    v25 = CConnectionNode::CConnectionNode((CConnectionNode *)v24, v15);
  }
  else
  {
    v25 = 0LL;
  }
  v28 = v25;
  if ( v25 )
  {
    if ( *((struct IAudioEndpoint **)v25 + 15) != a3 )
    {
      ATL::AtlComPtrAssign((struct IUnknown **)v25 + 15, (struct IUnknown *)a3);
    }
    ATL::CComQIPtr<IAudioCrossProcessServerEndpoint,&__s_GUID const _GUID_497dee26_e484_456d_9349_60b89142d65e>::CComQIPtr<IAudioCrossProcessServerEndpoint,&__s_GUID const _GUID_497dee26_e484_456d_9349_60b89142d65e>(
      &v31,
      a3);
    v26 = v31;
    v31 = 0LL;
    *((_QWORD *)v25 + 18) = v26;
    ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v31);
    try
    {
      v31 = (char *)v25;
      ATLRT::CAtlList<CConnectionNode *,CConnectionNodeTraits>::AddHead(a4, &v31);
    }
    catch ( ATL::CAtlException *v29 )
    {
      v27 = v29;
      if ( *(_DWORD *)v29 == -1073741571 )
      {
        _o__resetstkoflw();
      }
      LODWORD(v31) = *(_DWORD *)v27;
      v22 = (unsigned int)v31;
      v11 = 0;
      if ( (int)v31 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          2136LL,
          (__int64)"avcore\\audiocore\\engine\\core\\processor\\audioprocessor2.cpp",
          (const char *)(unsigned int)v31);
        (**(void (__fastcall ***)(CConnectionNode *, __int64))v28)(v28, 1LL);
        return v22;
      }
      v25 = v28;
    }
    *a5 = v25;
  }
  else
  {
    v11 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2122LL,
      (__int64)"avcore\\audiocore\\engine\\core\\processor\\audioprocessor2.cpp",
      (const char *)0x8007000ELL);
  }
  return v11;
}
