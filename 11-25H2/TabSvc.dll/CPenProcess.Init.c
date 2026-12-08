/*
 * XREFs of ?Init@CPenProcess@@QEAAHPEBVCPenProcessInfo@@PEAVCPenSession@@@Z
 * Callers:
 *     ?StartPenProcessCore@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEAXPEBUCPenProcessStartInfo@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TSR61092462@@@details@wil@@QEAA_NXZ
 *     ?Path@CPenProcessInfo@@QEBAPEBGXZ
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     WPP_SF_s
 *     WPP_SF_slSS
 */

__int64 __fastcall CPenProcess::Init(CPenProcess *this, const struct CPenProcessInfo *a2, struct CPenSession *a3)
{
  char *v5; // rdi
  const wchar_t *v6; // rax
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // r9
  char *v10; // r14
  int v11; // r12d
  __int64 v12; // rax
  bool v13; // zf
  __int64 v14; // rax
  HANDLE v15; // rax
  HANDLE v16; // rax
  volatile signed __int32 *v17; // rcx
  int v19; // [rsp+44h] [rbp-55h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+48h] [rbp-51h] BYREF
  _SECURITY_ATTRIBUTES EventAttributes; // [rsp+58h] [rbp-41h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+70h] [rbp-29h] BYREF
  void *v23; // [rsp+80h] [rbp-19h]
  int v24; // [rsp+88h] [rbp-11h]
  int v25; // [rsp+8Ch] [rbp-Dh]
  int *v26; // [rsp+90h] [rbp-9h]
  __int64 v27; // [rsp+98h] [rbp-1h]
  char *v28; // [rsp+A0h] [rbp+7h]
  int v29; // [rsp+A8h] [rbp+Fh]
  int v30; // [rsp+ACh] [rbp+13h]
  char *v31; // [rsp+B0h] [rbp+17h]
  int v32; // [rsp+B8h] [rbp+1Fh]
  int v33; // [rsp+BCh] [rbp+23h]

  *((_QWORD *)this + 2) = a2;
  if ( !a2 )
  {
    return 0LL;
  }
  if ( !a3 )
  {
    return 0LL;
  }
  v5 = CPenProcessInfo::Path(a2);
  if ( !v5 )
  {
    return 0LL;
  }
  v6 = (const wchar_t *)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 2) + 64LL))(*((_QWORD *)this + 2));
  v10 = (char *)v6;
  if ( !v6 )
  {
    return 0LL;
  }
  v11 = *((_DWORD *)a3 + 3);
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0 )
  {
    WPP_SF_slSS(WPP_GLOBAL_Control->Logger, v7, v8, v9, v11, v6, (const wchar_t *)v5);
  }
  if ( (unsigned int)dword_18004B1C8 > 5
    && (qword_18004B1D8 & 0x4000000) != 0
    && (qword_18004B1E0 & 0x4000000) == qword_18004B1E0 )
  {
    v19 = v11;
    v12 = -1LL;
    do
    {
      v13 = *(_WORD *)&v5[2 * v12++ + 2] == 0;
    }
    while ( !v13 );
    v31 = v5;
    v32 = 2 * v12 + 2;
    v14 = -1LL;
    v33 = 0;
    do
    {
      v13 = *(_WORD *)&v10[2 * v14++ + 2] == 0;
    }
    while ( !v13 );
    v30 = 0;
    v29 = 2 * v14 + 2;
    v28 = v10;
    v26 = &v19;
    *(_DWORD *)&EventDescriptor.Level = 5;
    UserData.Ptr = (ULONGLONG)off_18004B1D0;
    v27 = 4LL;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    EventDescriptor.Keyword = 0x4000000LL;
    UserData.Size = *(unsigned __int16 *)off_18004B1D0;
    v23 = &unk_180044D7D;
    UserData.Reserved = 2;
    v24 = 68;
    v25 = 1;
    EtwEventWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 5u, &UserData);
  }
  *(_OWORD *)&EventAttributes.nLength = 0LL;
  *(&EventAttributes.bInheritHandle + 1) = 0;
  EventAttributes.nLength = 24;
  EventAttributes.bInheritHandle = 1;
  v15 = CreateEventW(&EventAttributes, 0, 0, 0LL);
  *((_QWORD *)this + 143) = v15;
  if ( !v15 )
  {
    return 0LL;
  }
  v16 = CreateEventW(&EventAttributes, 0, 0, 0LL);
  *((_QWORD *)this + 144) = v16;
  if ( !v16 )
  {
    return 0LL;
  }
  *((_DWORD *)this + 12) = v11;
  if ( (unsigned int)StringCchCopyW((char *)this + 52, 260LL, v5)
    || (unsigned int)StringCchCopyW((char *)this + 574, 260LL, v10) )
  {
    return 0LL;
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TSR61092462>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TSR61092462>::GetImpl'::`2'::impl) )
  {
    v17 = (volatile signed __int32 *)*((_QWORD *)this + 1);
    *((_QWORD *)this + 1) = a3;
    _InterlockedIncrement((volatile signed __int32 *)a3 + 2);
    if ( v17 )
    {
      if ( _InterlockedExchangeAdd(v17 + 2, 0xFFFFFFFF) == 1 )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)v17 + 16LL))(v17, 1LL);
      }
    }
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0 )
  {
    WPP_SF_s(
      WPP_GLOBAL_Control->Logger,
      0xBu,
      (__int64)&WPP_f886ffadde3a3e0cab7bc46efaff0626_Traceguids,
      "PENSERVICE_CPenProcess::Init");
  }
  return 1LL;
}
