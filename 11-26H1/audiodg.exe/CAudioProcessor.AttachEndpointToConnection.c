/*
 * XREFs of ?AttachEndpointToConnection@CAudioProcessor@@AEAAJ_KPEAUIAudioEndpoint@@AEAV?$CAtlList@PEAVCConnectionNode@@VCConnectionNodeTraits@@@ATLRT@@PEAPEAVCConnectionNode@@@Z
 * Callers:
 *     ?AttachInputEndpointToConnection@CAudioProcessor@@UEAAJ_K0PEAUIAudioEndpoint@@@Z
 *     ?AttachOutputEndpointToConnection@CAudioProcessor@@UEAAJ_K0PEAUIAudioEndpoint@@@Z
 * Callees:
 *     ??0CConnectionNode@@QEAA@AEAV0@@Z
 *     ??2CConnectionNode@@SAPEAX_K@Z
 *     ?AddHead@?$CAtlList@PEAVCConnectionNode@@VCConnectionNodeTraits@@@ATLRT@@QEAAPEAU__POSITION@@AEBQEAVCConnectionNode@@@Z
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z
 *     ?FindConnectionInObjectCache@CAudioProcessor@@IEAAPEAVCConnectionNode@@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ValidateConnectionFormatMatchesEndpoint@CAudioProcessor@@AEAAJAEBVCConnectionNode@@PEAUIAudioEndpoint@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CAudioProcessor::AttachEndpointToConnection(
        CAudioProcessor *this,
        __int64 a2,
        struct IAudioEndpoint *a3,
        struct ATLRT::CAtlPlex **a4,
        CConnectionNode **a5)
{
  __int64 v8; // r10
  _QWORD *v9; // rax
  unsigned int v10; // ebx
  __int64 v11; // r8
  _QWORD *i; // rax
  struct CConnectionNode *ConnectionInObjectCache; // rax
  const struct CConnectionNode *v14; // r14
  __int64 v15; // r9
  __int64 v16; // rax
  _QWORD *v17; // rdx
  __int64 v18; // rcx
  int v19; // eax
  unsigned int v20; // edi
  char *v21; // rax
  CConnectionNode *v22; // rdi
  char *v23; // rax
  __int64 v25; // rdx
  __int64 v26; // r8
  _QWORD *v27; // rdx
  ATL::CAtlException *v28; // rbx
  CConnectionNode *v29; // [rsp+20h] [rbp-38h]
  ATL::CAtlException *v30; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  char *v32; // [rsp+60h] [rbp+8h] BYREF

  v8 = **((_QWORD **)this + 96);
  v9 = *(_QWORD **)(v8 + 48);
  v10 = 0;
  while ( v9 )
  {
    v11 = v9[2];
    if ( *(struct IAudioEndpoint **)(v11 + 120) == a3 )
    {
      goto LABEL_9;
    }
    v9 = (_QWORD *)*v9;
  }
  v11 = 0LL;
  for ( i = *(_QWORD **)(v8 + 96); i; i = (_QWORD *)*i )
  {
    if ( *(struct IAudioEndpoint **)(i[2] + 120LL) == a3 )
    {
      v11 = i[2];
      break;
    }
  }
LABEL_9:
  if ( v11 )
  {
    v25 = 2826LL;
LABEL_30:
    v10 = -2005139416;
LABEL_31:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v25,
      (__int64)"avcore\\audiocore\\engine\\core\\processor\\audioprocessor.cpp",
      (const char *)v10);
    return v10;
  }
  ConnectionInObjectCache = CAudioProcessor::FindConnectionInObjectCache(this, a2);
  v14 = ConnectionInObjectCache;
  if ( !ConnectionInObjectCache )
  {
    v10 = -2005139430;
    v25 = 2830LL;
    goto LABEL_31;
  }
  v15 = *((_QWORD *)ConnectionInObjectCache + 2);
  v16 = *((_QWORD *)this + 96);
  v17 = *(_QWORD **)(*(_QWORD *)v16 + 48LL);
  while ( v17 )
  {
    v18 = v17[2];
    v17 = (_QWORD *)*v17;
    if ( *(_QWORD *)(v18 + 16) == v15 )
    {
      goto LABEL_14;
    }
  }
  v18 = 0LL;
  v27 = *(_QWORD **)(*(_QWORD *)v16 + 96LL);
  while ( v27 )
  {
    v26 = v27[2];
    v27 = (_QWORD *)*v27;
    if ( *(_QWORD *)(v26 + 16) == v15 )
    {
      v18 = v26;
      break;
    }
  }
LABEL_14:
  if ( v18 )
  {
    v25 = 2834LL;
    goto LABEL_30;
  }
  v19 = CAudioProcessor::ValidateConnectionFormatMatchesEndpoint(0LL, v14, a3);
  v20 = v19;
  if ( v19 >= 0 )
  {
    v21 = (char *)CConnectionNode::operator new();
    v32 = v21;
    if ( v21 )
    {
      v22 = CConnectionNode::CConnectionNode((CConnectionNode *)v21, v14);
    }
    else
    {
      v22 = 0LL;
    }
    v29 = v22;
    if ( v22 )
    {
      if ( *((struct IAudioEndpoint **)v22 + 15) != a3 )
      {
        ATL::AtlComPtrAssign((struct IUnknown **)v22 + 15, (struct IUnknown *)a3);
      }
      v23 = 0LL;
      v32 = 0LL;
      if ( a3 )
      {
        ((void (__fastcall *)(struct IAudioEndpoint *, GUID *, char **))a3->lpVtbl->QueryInterface)(
          a3,
          &GUID_497dee26_e484_456d_9349_60b89142d65e,
          &v32);
        v23 = v32;
      }
      v32 = 0LL;
      *((_QWORD *)v22 + 18) = v23;
      if ( v32 )
      {
        (*(void (__fastcall **)(char *))(*(_QWORD *)v32 + 16LL))(v32);
      }
      try
      {
        v32 = (char *)v22;
        ATLRT::CAtlList<CConnectionNode *,CConnectionNodeTraits>::AddHead(a4, &v32);
      }
      catch ( ATL::CAtlException *v30 )
      {
        v28 = v30;
        if ( *(_DWORD *)v30 == -1073741571 )
        {
          _o__resetstkoflw();
        }
        LODWORD(v32) = *(_DWORD *)v28;
        v20 = (unsigned int)v32;
        v10 = 0;
        if ( (int)v32 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            2857LL,
            (__int64)"avcore\\audiocore\\engine\\core\\processor\\audioprocessor.cpp",
            (const char *)(unsigned int)v32);
          (**(void (__fastcall ***)(CConnectionNode *, __int64))v29)(v29, 1LL);
          return v20;
        }
        v22 = v29;
      }
      *a5 = v22;
    }
    else
    {
      v10 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        2843LL,
        (__int64)"avcore\\audiocore\\engine\\core\\processor\\audioprocessor.cpp",
        (const char *)0x8007000ELL);
    }
    return v10;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    2837LL,
    (__int64)"avcore\\audiocore\\engine\\core\\processor\\audioprocessor.cpp",
    (const char *)(unsigned int)v19);
  return v20;
}
