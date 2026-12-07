/*
 * XREFs of ?GetDesktopTree@CGlobalComposition@@UEAAJU_LUID@@PEAPEAVCDesktopTree@@@Z
 * Callers:
 *     ?Partition_DesktopCaptureBits@CGlobalComposition@@AEAAJPEAVCChannelContext@@PEAVCResourceTable@@PEBUtagMILCMD_PARTITION_DESKTOPCAPTUREBITS@@@Z
 *     ?s_HoverHittestRequest@CInputManager@@SAHPEBU_HOVER_INPUT_INFO@@@Z
 * Callees:
 *     ?AddReference@CMILRefCountImpl@@IEAAKXZ
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CGlobalComposition::GetDesktopTree(
        _RTL_CRITICAL_SECTION *this,
        struct _LUID a2,
        struct CDesktopTree **a3)
{
  _RTL_CRITICAL_SECTION *v3; // r12
  DWORD LowPart; // edi
  unsigned int v6; // r14d
  _QWORD *p_Type; // rbx
  _QWORD *v8; // rbp
  __int64 v9; // rsi
  unsigned __int64 v10; // rax
  unsigned __int64 v11; // rax
  int v12; // et0
  struct CDesktopTree **v13; // rbx
  __int64 v15; // rcx
  __int64 v16; // rax
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  LONG HighPart; // [rsp+6Ch] [rbp+14h]

  HighPart = a2.HighPart;
  v3 = this + 10;
  *a3 = 0LL;
  LowPart = a2.LowPart;
  v6 = -2147023728;
  EnterCriticalSection(this + 10);
  p_Type = &this[11].DebugInfo->Type;
  v8 = *(_QWORD **)&this[11].LockCount;
  while ( 1 )
  {
    if ( p_Type == v8
      || (v9 = *p_Type, !(*(unsigned __int8 (__fastcall **)(_QWORD))(*(_QWORD *)*p_Type + 184LL))(*p_Type)) )
    {
      v13 = a3;
      goto LABEL_9;
    }
    v10 = *(_QWORD *)(v9 + 2632);
    if ( (_DWORD)v10 == LowPart )
    {
      v11 = HIDWORD(v10);
      if ( (_DWORD)v11 == HighPart )
      {
        break;
      }
    }
    ++p_Type;
  }
  v12 = _InterlockedAdd((volatile signed __int32 *)(v9 + 8), 1u);
  if ( (v12 < 0) ^ __OFSUB__((_DWORD)v11, HighPart) | (v12 == 0) )
  {
    wil::details::in1diag3::Log_Hr(
      retaddr,
      24LL,
      (__int64)"onecoreuap\\windows\\dwm\\common\\shared\\refcountbase.cpp",
      (const char *)0x8007029CLL);
  }
  v13 = a3;
  v6 = 0;
  *a3 = (struct CDesktopTree *)v9;
LABEL_9:
  if ( v3 )
  {
    LeaveCriticalSection(v3);
  }
  if ( (v6 & 0x80000000) == 0 )
  {
    return v6;
  }
  if ( __PAIR64__(HighPart, LowPart) != qword_18044CDB0 )
  {
    return v6;
  }
  v15 = *(_QWORD *)this[16].OwningThread;
  if ( !v15 )
  {
    return v6;
  }
  v16 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v15 + 56LL))(v15);
  if ( !v16 )
  {
    return v6;
  }
  *v13 = (struct CDesktopTree *)v16;
  CMILRefCountImpl::AddReference((CMILRefCountImpl *)(v16 + 8));
  return 0LL;
}
