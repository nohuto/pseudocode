/*
 * XREFs of ?ProcessSetNodesInfo@CExpression@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_EXPRESSION_SETNODESINFO@@@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3@Z
 *     ??1?$unique_ptr@$$BY0A@U?$aligned_storage_for@UEffectInput@@@detail@@U?$default_delete@$$BY0A@U?$aligned_storage_for@UEffectInput@@@detail@@@std@@@std@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ??_U@YAPEAX_K@Z
 *     ?GetTracingCookie@CBaseExpression@@QEBAIXZ
 *     ?IsOfType@CKeyframeAnimation@@UEBA_NW4MIL_RESOURCE_TYPE@@@Z
 *     ?IsOfType@CSharedSection@@UEBA_NW4MIL_RESOURCE_TYPE@@@Z
 *     ?IsOfType@CVisual@@UEBA_NW4MIL_RESOURCE_TYPE@@@Z
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?ResolveAllocation@CSharedSectionBase@@QEAAPEBX_K0@Z
 *     ?SetChannelHandle@CBaseExpression@@IEAAJI@Z
 *     ?TryRegisterWithExpressionManager@CBaseExpression@@IEAAJXZ
 *     ?ValidateNodes@CExpression@@AEAAJIPEBEPEAI@Z
 *     ?ValidEntry@HANDLE_TABLE@@QEBAHI@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _tlgKeywordOn
 *     memcpy_0
 */

__int64 __fastcall CExpression::ProcessSetNodesInfo(
        CExpression *this,
        struct CResourceTable *a2,
        const struct tagMILCMD_EXPRESSION_SETNODESINFO *a3)
{
  void **v3; // r15
  unsigned int v7; // esi
  unsigned int v8; // r9d
  int v9; // r9d
  __int64 v10; // rbx
  __int64 v11; // rcx
  bool (__fastcall *v12)(__int64, int); // rax
  bool v13; // al
  CSharedSectionBase *v14; // r12
  void *v15; // rax
  unsigned __int64 v16; // r8
  unsigned __int64 v17; // rdx
  void *v18; // rbp
  void *v19; // rbx
  const void *v20; // rax
  size_t v21; // r8
  void *v22; // rcx
  int v23; // eax
  LPVOID v24; // rax
  void *v25; // rcx
  DWORD v27; // r9d
  __int64 v28; // r8
  __int64 v29; // r9
  unsigned int v30; // [rsp+20h] [rbp-58h]
  int TracingCookie; // [rsp+30h] [rbp-48h] BYREF
  void *v32[8]; // [rsp+38h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  SIZE_T dwBytes; // [rsp+80h] [rbp+8h] BYREF
  unsigned int v35; // [rsp+98h] [rbp+20h] BYREF

  v3 = (void **)((char *)this + 328);
  v7 = 0;
  LODWORD(dwBytes) = 0;
  if ( *((_QWORD *)this + 41) || (v8 = *((_DWORD *)a3 + 2)) == 0 )
  {
    v30 = 216;
LABEL_31:
    v27 = -2003303421;
    v7 = -2003303421;
    goto LABEL_32;
  }
  if ( !HANDLE_TABLE::ValidEntry((struct CResourceTable *)((char *)a2 + 16), v8)
    || (v10 = *((_QWORD *)a2 + 5) + (unsigned int)(*((_DWORD *)a2 + 6) * v9), (v11 = *(_QWORD *)(v10 + 8)) == 0)
    || ((v12 = *(bool (__fastcall **)(__int64, int))(*(_QWORD *)v11 + 64LL), v12 != CKeyframeAnimation::IsOfType)
      ? (v12 != CVisual::IsOfType
       ? (v12 != CSharedSection::IsOfType
        ? (v13 = v12(v11, 155))
        : (v13 = CSharedSection::IsOfType(v11, 155)))
       : (v13 = CVisual::IsOfType(v11, 155)))
      : (v13 = CKeyframeAnimation::IsOfType(v11, 155)),
        !v13 || (v14 = *(CSharedSectionBase **)(v10 + 8)) == 0LL || *((_DWORD *)a3 + 4) < 4u) )
  {
    v30 = 222;
    goto LABEL_31;
  }
  v15 = operator new[](*((unsigned int *)a3 + 4));
  v16 = *((unsigned int *)a3 + 4);
  v17 = *((unsigned int *)a3 + 3);
  v18 = v15;
  v19 = v15;
  v32[0] = v15;
  v20 = (const void *)CSharedSectionBase::ResolveAllocation(v14, v17, v16);
  if ( !v20 )
  {
    v7 = -2003303421;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x88980403, 0xE8u, 0LL);
    std::unique_ptr<detail::aligned_storage_for<EffectInput> [0],std::default_delete<detail::aligned_storage_for<EffectInput> [0]>>::~unique_ptr<detail::aligned_storage_for<EffectInput> [0],std::default_delete<detail::aligned_storage_for<EffectInput> [0]>>(v32);
    goto LABEL_26;
  }
  memcpy_0(v19, v20, v21);
  if ( (int)CExpression::ValidateNodes(
              this,
              *((_DWORD *)a3 + 4),
              (const unsigned __int8 *)v19,
              (unsigned int *)&dwBytes) >= 0 )
  {
    if ( v3 != v32 )
    {
      v22 = *v3;
      v19 = 0LL;
      *v3 = v18;
      v18 = 0LL;
      if ( v22 )
      {
        operator delete(v22);
      }
    }
    *((_DWORD *)this + 90) = *((_DWORD *)a3 + 4);
    if ( v18 )
    {
      operator delete(v19);
    }
    v23 = CBaseExpression::SetChannelHandle(this, *((_DWORD *)a2 + 12));
    v7 = v23;
    if ( v23 < 0 )
    {
      v30 = 249;
    }
    else
    {
      if ( *((_QWORD *)this + 42) || *((_DWORD *)this + 91) )
      {
        wil::details::in1diag3::Log_Hr(
          retaddr,
          252LL,
          (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\expression.cpp",
          (const char *)0x8007029CLL);
      }
      if ( (_DWORD)dwBytes )
      {
        v24 = operator new[]((unsigned int)dwBytes);
        v25 = (void *)*((_QWORD *)this + 42);
        *((_QWORD *)this + 42) = v24;
        if ( v25 )
        {
          operator delete(v25);
        }
        *((_DWORD *)this + 91) = dwBytes;
      }
      if ( (*((_BYTE *)this + 224) & 0x20) != 0 )
      {
        goto LABEL_26;
      }
      v23 = CBaseExpression::TryRegisterWithExpressionManager(this);
      v7 = v23;
      if ( v23 >= 0 )
      {
        goto LABEL_26;
      }
      v30 = 261;
    }
    v27 = v23;
LABEL_32:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v27, v30, 0LL);
    goto LABEL_26;
  }
  if ( v18 )
  {
    operator delete(v19);
  }
LABEL_26:
  if ( (*(_DWORD *)(*((_QWORD *)this + 39) + 4LL) & 0x40000000) != 0
    && (unsigned int)dword_18044AD80 > 4
    && tlgKeywordOn((__int64)&dword_18044AD80, 1LL) )
  {
    v35 = v7;
    TracingCookie = CBaseExpression::GetTracingCookie(this);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      (__int64)&dword_18044AD80,
      byte_180419E12,
      v28,
      v29,
      (__int64)&TracingCookie,
      (__int64)&v35);
  }
  return v7;
}
