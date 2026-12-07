/*
 * XREFs of ?CreateConnection@CDeviceGraphObjectCache@@UEAAJPEAUAPO_CONNECTION_DESCRIPTOR@@PEA_K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CConnectionNode@@QEAA@XZ
 *     ??2CConnectionNode@@SAPEAX_K@Z
 *     ?CreateConnection@CConnectionNode@@QEAAJPEAUAPO_CONNECTION_DESCRIPTOR@@PEAUIDeviceGraphObjectCache@@@Z
 *     ?GetFreeNode@?$CAtlList@PEAVCConnectionNode@@VCConnectionNodeTraits@@@ATL@@AEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ValidateUncompressedFrameFormat@@YAJPEAUIAudioMediaType@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDeviceGraphObjectCache::CreateConnection(
        signed __int64 this,
        struct APO_CONNECTION_DESCRIPTOR *a2,
        unsigned __int64 *a3)
{
  unsigned __int64 *v3; // r15
  _RTL_CRITICAL_SECTION *v6; // rbx
  int v7; // edi
  CConnectionNode *v9; // rax
  CConnectionNode *v10; // rax
  CConnectionNode *v11; // rdi
  int Connection; // eax
  unsigned int v13; // r14d
  char *v14; // r14
  __int64 v15; // r12
  __int64 *v16; // rcx
  __int64 v17; // rax
  ATL::CAtlException *v18; // rbx
  ATL::CAtlException *v19; // [rsp+20h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  int v21; // [rsp+70h] [rbp+8h]
  _RTL_CRITICAL_SECTION *lpCriticalSection; // [rsp+78h] [rbp+10h]
  CConnectionNode *v24; // [rsp+88h] [rbp+20h]

  v3 = a3;
  v6 = (_RTL_CRITICAL_SECTION *)(this + 56);
  EnterCriticalSection((LPCRITICAL_SECTION)(this + 56));
  lpCriticalSection = v6;
  if ( !a2 || a2->u32Signature != 1094927443 || !a2->u32MaxFrameCount )
  {
    v7 = -2147024809;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      468LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\devicegraphobjectcache.cpp",
      (const char *)(unsigned int)v7);
LABEL_4:
    if ( v6 )
    {
      LeaveCriticalSection(v6);
    }
    return (unsigned int)v7;
  }
  v7 = ValidateUncompressedFrameFormat(a2->pFormat);
  if ( v7 < 0 )
  {
    goto LABEL_3;
  }
  v9 = (CConnectionNode *)CConnectionNode::operator new();
  if ( !v9 || (v10 = CConnectionNode::CConnectionNode(v9), v11 = v10, (v24 = v10) == 0LL) )
  {
    v7 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      473LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\devicegraphobjectcache.cpp",
      (const char *)0x8007000ELL);
    goto LABEL_4;
  }
  Connection = CConnectionNode::CreateConnection(
                 v10,
                 a2,
                 (struct IDeviceGraphObjectCache *)(this & -(__int64)(this != 8)));
  v13 = Connection;
  if ( Connection < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      476LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\devicegraphobjectcache.cpp",
      (const char *)(unsigned int)Connection);
    (**(void (__fastcall ***)(CConnectionNode *, __int64))v11)(v11, 1LL);
    if ( v6 )
    {
      LeaveCriticalSection(v6);
    }
    return v13;
  }
  try
  {
    v14 = (char *)(this + 152);
    v15 = *(_QWORD *)(this + 152);
    ATL::CAtlList<CConnectionNode *,CConnectionNodeTraits>::GetFreeNode(this + 152);
  }
  catch ( ATL::CAtlException *v19 )
  {
    v18 = v19;
    if ( *(_DWORD *)v19 == -1073741571 )
    {
      _o__resetstkoflw();
    }
    v21 = *(_DWORD *)v18;
    if ( v21 >= 0 )
    {
      v3 = a3;
      v6 = lpCriticalSection;
      v11 = v24;
      goto LABEL_17;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      487LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\devicegraphobjectcache.cpp",
      (const char *)(unsigned int)v21);
    (**(void (__fastcall ***)(CConnectionNode *, __int64))v24)(v24, 1LL);
    if ( lpCriticalSection )
    {
      LeaveCriticalSection(lpCriticalSection);
    }
    return (unsigned int)v21;
  }
  v16 = *(__int64 **)(this + 184);
  v17 = *v16;
  v16[2] = (__int64)v11;
  *(_QWORD *)(this + 184) = v17;
  v16[1] = 0LL;
  *v16 = v15;
  ++*(_QWORD *)(this + 168);
  if ( *(_QWORD *)v14 )
  {
    *(_QWORD *)(*(_QWORD *)v14 + 8LL) = v16;
  }
  else
  {
    *(_QWORD *)(this + 160) = v16;
  }
  *(_QWORD *)v14 = v16;
LABEL_17:
  *v3 = *((_QWORD *)v11 + 2);
  if ( v6 )
  {
    LeaveCriticalSection(v6);
  }
  return 0LL;
}
