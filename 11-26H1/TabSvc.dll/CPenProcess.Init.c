/*
 * XREFs of ?Init@CPenProcess@@QEAAHPEBVCPenProcessInfo@@PEAVCPenSession@@@Z
 * Callers:
 *     ?StartPenProcessCore@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEAXPEBUCPenProcessStartInfo@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@G@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@G@@4@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     WPP_SF_s
 *     WPP_SF_slSS
 */

__int64 __fastcall CPenProcess::Init(CPenProcess *this, const struct CPenProcessInfo *a2, struct CPenSession *a3)
{
  const wchar_t *v6; // rbx
  const wchar_t *v7; // rax
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r9
  const WCHAR *v11; // rdi
  int v12; // esi
  WPP_TRACE_CONTROL_BLOCK *v13; // rcx
  HANDLE v14; // rax
  HANDLE v16; // rax
  __int64 v17; // rdx
  __int64 v18; // rcx
  _WORD *v19; // r8
  _WORD *v20; // rax
  _WORD *v21; // rax
  signed __int64 v22; // rdi
  __int16 v23; // cx
  _WORD *v24; // rcx
  int v25; // eax
  _SECURITY_ATTRIBUTES EventAttributes; // [rsp+40h] [rbp-48h] BYREF
  int v27; // [rsp+90h] [rbp+8h] BYREF
  const WCHAR *v28; // [rsp+98h] [rbp+10h] BYREF
  const WCHAR *v29; // [rsp+A8h] [rbp+20h] BYREF

  *((_QWORD *)this + 1) = a2;
  if ( !a2 )
  {
    return 0LL;
  }
  if ( !a3 )
  {
    return 0LL;
  }
  if ( !*((_DWORD *)a2 + 4) )
  {
    return 0LL;
  }
  v6 = (const wchar_t *)((char *)a2 + 20);
  if ( !*((_WORD *)a2 + 10) )
  {
    v25 = (*(__int64 (__fastcall **)(const struct CPenProcessInfo *, char *, __int64))(*(_QWORD *)a2 + 88LL))(
            a2,
            (char *)a2 + 20,
            261LL);
    *((_DWORD *)a2 + 4) = v25;
    if ( !v25 )
    {
      return 0LL;
    }
  }
  if ( !v6 )
  {
    return 0LL;
  }
  v7 = (const wchar_t *)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 1) + 64LL))(*((_QWORD *)this + 1));
  v11 = v7;
  if ( !v7 )
  {
    return 0LL;
  }
  v12 = *((_DWORD *)a3 + 3);
  v13 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0 )
  {
    WPP_SF_slSS(WPP_GLOBAL_Control->Logger, v8, v9, v10, v12, v7, v6);
  }
  if ( (unsigned int)dword_1800491A8 > 5
    && (qword_1800491B8 & 0x4000000) != 0
    && (qword_1800491C0 & 0x4000000) == qword_1800491C0 )
  {
    v28 = v6;
    v29 = v11;
    v27 = v12;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>>(
      (__int64)v13,
      byte_1800428C8,
      v9,
      v10,
      (__int64)&v27,
      &v29,
      &v28);
  }
  *(_OWORD *)&EventAttributes.nLength = 0LL;
  *(&EventAttributes.bInheritHandle + 1) = 0;
  EventAttributes.nLength = 24;
  EventAttributes.bInheritHandle = 1;
  v14 = CreateEventW(&EventAttributes, 0, 0, 0LL);
  *((_QWORD *)this + 142) = v14;
  if ( !v14 )
  {
    return 0LL;
  }
  v16 = CreateEventW(&EventAttributes, 0, 0, 0LL);
  *((_QWORD *)this + 143) = v16;
  if ( !v16 )
  {
    return 0LL;
  }
  v17 = 260LL;
  *((_DWORD *)this + 10) = v12;
  v18 = 260LL;
  v19 = (_WORD *)((char *)this + 44);
  do
  {
    if ( v18 == -2147483386 )
    {
      break;
    }
    if ( !*v6 )
    {
      break;
    }
    *v19++ = *v6++;
    --v18;
  }
  while ( v18 );
  v20 = v19 - 1;
  if ( v18 )
  {
    v20 = v19;
  }
  *v20 = 0;
  if ( !v18 )
  {
    return 0LL;
  }
  v21 = (_WORD *)((char *)this + 566);
  v22 = (char *)v11 - ((char *)this + 566);
  do
  {
    if ( v17 == -2147483386 )
    {
      break;
    }
    v23 = *(_WORD *)((char *)v21 + v22);
    if ( !v23 )
    {
      break;
    }
    *v21++ = v23;
    --v17;
  }
  while ( v17 );
  v24 = v21 - 1;
  if ( v17 )
  {
    v24 = v21;
  }
  *v24 = 0;
  if ( !v17 )
  {
    return 0LL;
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0 )
  {
    WPP_SF_s(
      WPP_GLOBAL_Control->Logger,
      0xBu,
      (__int64)&WPP_46032f1f096d379ab1372af41dd32552_Traceguids,
      "PENSERVICE_CPenProcess::Init");
  }
  return 1LL;
}
