/*
 * XREFs of ?Delete@CResource@@IEAAXXZ
 * Callers:
 *     ??1?$com_ptr_t@VCDebugVisualImage@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?InternalRelease@?$CMILCOMBaseWeakRefSource@VCResourceDeleter@@@@IEAAKXZ
 * Callees:
 *     ??0CThreadContext@@AEAA@XZ
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?AddDelayDeleteResource@CComposition@@QEAAXPEAVCResource@@@Z
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     MIDL_user_allocate
 */

void __fastcall CResource::Delete(CResource *this)
{
  __int64 v1; // rbx
  int v3; // edi
  CComposition *v4; // rcx
  CResource **Value; // rdi
  const char *v6; // r9
  const char *v7; // r9
  CResource *v8; // rcx
  CResource *v9; // rax
  CResource *v10; // rax
  CThreadContext *v11; // rax
  CThreadContext *v12; // rax
  unsigned int v13; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v1 = *((_QWORD *)this + 2);
  if ( v1 )
  {
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v1 + 8LL))(*((_QWORD *)this + 2));
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 56LL))(v1);
  }
  if ( *((_BYTE *)g_pComposition + 6506) || (v3 = *((_DWORD *)g_pComposition + 1436), GetCurrentThreadId() == v3) )
  {
    Value = (CResource **)TlsGetValue(CThreadContext::s_dwTlsIndex);
    if ( !Value )
    {
      v11 = (CThreadContext *)MIDL_user_allocate(0x1C0uLL);
      if ( !v11 || (v12 = CThreadContext::CThreadContext(v11), (Value = (CResource **)v12) == 0LL) )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x28u, 0LL);
        wil::details::in1diag3::FailFast_Hr(
          retaddr,
          68LL,
          (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\common\\threadcontext.cpp",
          (const char *)0x8007000ELL,
          v13);
      }
      TlsSetValue(CThreadContext::s_dwTlsIndex, v12);
    }
    if ( *Value )
    {
      if ( *Value == this )
      {
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          42LL,
          (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\resource.cpp",
          v6);
      }
      v9 = Value[2];
      if ( v9 )
      {
        *((_QWORD *)v9 + 8) = this;
      }
      else
      {
        Value[1] = this;
      }
      Value[2] = this;
    }
    else
    {
      *Value = this;
      (*(void (__fastcall **)(CResource *, __int64))(*(_QWORD *)this + 32LL))(this, 1LL);
      while ( 1 )
      {
        v8 = Value[1];
        if ( !v8 )
        {
          break;
        }
        v10 = (CResource *)*((_QWORD *)v8 + 8);
        Value[1] = v10;
        if ( !v10 )
        {
          Value[2] = 0LL;
        }
        if ( *((_DWORD *)v8 + 2) != -1 )
        {
          Value[3] = v8;
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            86LL,
            (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\resource.cpp",
            v7);
        }
        (*(void (__fastcall **)(CResource *, __int64))(*(_QWORD *)v8 + 32LL))(v8, 1LL);
      }
      *Value = 0LL;
    }
  }
  else
  {
    CComposition::AddDelayDeleteResource(v4, this);
  }
  if ( v1 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  }
}
