/*
 * XREFs of ?LookupShader@CShaderCache@@QEBAPEAVCLinkedShader@@IAEBUShaderLinkingConfig@@@Z
 * Callers:
 *     ?CreateLinkedShader@CShaderCache@@QEAAJIAEBUShaderLinkingConfig@@AEBUShaderLinkingBody@@V?$span@PEBUShaderLinkingBody@@$0?0@gsl@@PEAPEAVCLinkedShader@@@Z
 *     ?SetStateOnDevice@CProjectedShadowRenderingEffect@@UEBAJPEAVCD3DBatchExecutionContext@@PEAI@Z
 * Callees:
 *     ??1CDrawListCache@@EEAA@XZ
 *     ??1CDrawListEntry@@MEAA@XZ
 *     ??1CReconstructableDrawListEntry@@UEAA@XZ
 *     ?Free@?$CThreadLocalObjectCache@VCDrawListCache@@V1@@@SAXPEAX@Z
 *     ?Free@?$CThreadLocalObjectCache@VCDrawListEntry@@V1@@@SAXPEAX@Z
 *     ?Free@?$CThreadLocalObjectCache@VCReconstructableDrawListEntry_UVx2@@V1@@@SAXPEAX@Z
 *     ?GetLookupKey@ShaderLinkingConfig@@QEBA?AULookupKey@1@I@Z
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

struct CLinkedShader *__fastcall CShaderCache::LookupShader(
        CShaderCache *this,
        int a2,
        const struct ShaderLinkingConfig *a3)
{
  int v4; // r10d
  __int64 v5; // rdx
  __int64 i; // r8
  volatile signed __int32 *v7; // rbx
  int v8; // esi
  int v9; // esi
  void *(__fastcall *v10)(CDrawListEntry *__hidden, unsigned int); // rax
  __int128 v12; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  ShaderLinkingConfig::GetLookupKey((__int64)a3, &v12, a2);
  v4 = 0;
  v5 = 0LL;
  for ( i = 0LL; ; i += 16LL )
  {
    if ( v5 >= *((int *)this + 4) )
    {
      return 0LL;
    }
    if ( *(_QWORD *)(i + *(_QWORD *)this) == (_QWORD)v12 && *(_DWORD *)(i + *(_QWORD *)this + 8) == DWORD2(v12) )
    {
      break;
    }
    ++v4;
    ++v5;
  }
  if ( v4 == -1 )
  {
    return 0LL;
  }
  v7 = *(volatile signed __int32 **)(*((_QWORD *)this + 1) + 8LL * v4);
  if ( v7 )
  {
    if ( _InterlockedAdd(v7 + 2, 1u) <= 0 )
    {
      wil::details::in1diag3::Log_Hr(
        retaddr,
        24LL,
        (__int64)"onecoreuap\\windows\\dwm\\common\\shared\\refcountbase.cpp",
        (const char *)0x8007029CLL);
    }
    v8 = _InterlockedDecrement(v7 + 2);
    if ( v8 < -1 )
    {
      wil::details::in1diag3::Log_Hr(
        retaddr,
        38LL,
        (__int64)"onecoreuap\\windows\\dwm\\common\\shared\\refcountbase.cpp",
        (const char *)0x8007029CLL);
    }
    if ( !v8 )
    {
      if ( _InterlockedAdd(v7 + 2, 1u) <= 0 )
      {
        wil::details::in1diag3::Log_Hr(
          retaddr,
          24LL,
          (__int64)"onecoreuap\\windows\\dwm\\common\\shared\\refcountbase.cpp",
          (const char *)0x8007029CLL);
      }
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 24LL))(v7);
      v9 = _InterlockedDecrement(v7 + 2);
      if ( v9 < -1 )
      {
        wil::details::in1diag3::Log_Hr(
          retaddr,
          38LL,
          (__int64)"onecoreuap\\windows\\dwm\\common\\shared\\refcountbase.cpp",
          (const char *)0x8007029CLL);
      }
      if ( !v9 )
      {
        if ( _InterlockedDecrement(v7 + 2) < -1 )
        {
          wil::details::in1diag3::Log_Hr(
            retaddr,
            38LL,
            (__int64)"onecoreuap\\windows\\dwm\\common\\shared\\refcountbase.cpp",
            (const char *)0x8007029CLL);
        }
        v10 = *(void *(__fastcall **)(CDrawListEntry *__hidden, unsigned int))(*(_QWORD *)v7 + 16LL);
        if ( v10 == CDrawListEntry::`scalar deleting destructor' )
        {
          CDrawListEntry::~CDrawListEntry((CDrawListEntry *)v7);
          CThreadLocalObjectCache<CDrawListEntry,CDrawListEntry>::Free(v7);
        }
        else if ( v10 == CReconstructableDrawListEntry_UVx2::`vector deleting destructor' )
        {
          CReconstructableDrawListEntry::~CReconstructableDrawListEntry((CReconstructableDrawListEntry *)v7);
          CThreadLocalObjectCache<CReconstructableDrawListEntry_UVx2,CReconstructableDrawListEntry_UVx2>::Free(v7);
        }
        else if ( v10 == CDrawListCache::`scalar deleting destructor' )
        {
          CDrawListCache::~CDrawListCache((CDrawListCache *)v7);
          CThreadLocalObjectCache<CDrawListCache,CDrawListCache>::Free(v7);
        }
        else
        {
          v10((CDrawListEntry *)v7, 1u);
        }
      }
    }
  }
  return (struct CLinkedShader *)v7;
}
