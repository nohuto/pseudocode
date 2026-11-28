/*
 * XREFs of ?_UpdateIdleStateAndNotify@CImmersiveSessionIdleDetector@@AEAAJXZ @ 0x18000DBA0
 * Callers:
 *     ?OnMessage@CImmersiveSessionIdleDetector@@UEAAJI_K_J@Z @ 0x18000F870 (-OnMessage@CImmersiveSessionIdleDetector@@UEAAJI_K_J@Z.c)
 *     ?ResumeSessionIdleDetector@CImmersiveSessionIdleDetector@@UEAAJXZ @ 0x180365F10 (-ResumeSessionIdleDetector@CImmersiveSessionIdleDetector@@UEAAJXZ.c)
 *     ?SuspendSessionIdleDetector@CImmersiveSessionIdleDetector@@UEAAJXZ @ 0x180365F40 (-SuspendSessionIdleDetector@CImmersiveSessionIdleDetector@@UEAAJXZ.c)
 * Callees:
 *     CEventSource_IImmersiveSessionIdleNotification_::s_CallSinksAdaptor__lambda_e7cbc5fb374c99f93d4a6836a4199ad4___ @ 0x18000DDB4 (CEventSource_IImmersiveSessionIdleNotification_--s_CallSinksAdaptor__lambda_e7cbc5fb374c99f93d4a.c)
 *     CEventSource_IImmersiveSessionIdleNotification_::s_CallSinksAdaptor__lambda_350310f2b1f21b1ae67df574f197fbc6___ @ 0x18000DDD0 (CEventSource_IImmersiveSessionIdleNotification_--s_CallSinksAdaptor__lambda_350310f2b1f21b1ae67d.c)
 *     ?SessionIdleReentrancyDetected@WindowMessageServiceTelemetry@@SAXXZ @ 0x18003E778 (-SessionIdleReentrancyDetected@WindowMessageServiceTelemetry@@SAXXZ.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x180040B08 (--$Write@U-$_tlgWrapperByVal@$03@@U1@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate@$$A6AJPEBU_tl.c)
 *     _tlgKeywordOn @ 0x18004111C (_tlgKeywordOn.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CImmersiveSessionIdleDetector::_UpdateIdleStateAndNotify(CImmersiveSessionIdleDetector *this)
{
  int v2; // edi
  int v3; // eax
  unsigned __int64 v4; // rsi
  __int64 v5; // rax
  __int64 v6; // r14
  char v7; // al
  unsigned __int64 v8; // rsi
  __int64 v9; // rax
  __int64 v10; // r14
  int v12; // ecx
  int v13; // r8d
  int v14; // r9d
  CImmersiveSessionIdleDetector *Buffer; // [rsp+70h] [rbp+30h] BYREF
  int v16; // [rsp+78h] [rbp+38h] BYREF
  __int64 v17; // [rsp+80h] [rbp+40h] BYREF

  if ( *((_BYTE *)this + 117) )
    WindowMessageServiceTelemetry::SessionIdleReentrancyDetected();
  v2 = 0;
  *((_BYTE *)this + 117) = 1;
  if ( !*((_BYTE *)this + 118) )
  {
    v3 = (*((_BYTE *)this + 114) != 0 ? 2 : 0) | 4;
    if ( !*((_BYTE *)this + 115) )
      v3 = *((_BYTE *)this + 114) != 0 ? 2 : 0;
    v2 = v3 | 1;
    if ( !*((_BYTE *)this + 113) )
      v2 = v3;
    if ( *((_BYTE *)this + 116) )
      v2 |= 8u;
  }
  v4 = 0LL;
  for ( LODWORD(Buffer) = v2; v4 < *((_QWORD *)this + 17); ++v4 )
  {
    v5 = *((_QWORD *)this + 16);
    v6 = *(_QWORD *)(v5 + 8 * v4);
    if ( v6 )
    {
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v6 + 8LL))(*(_QWORD *)(v5 + 8 * v4));
      CEventSource_IImmersiveSessionIdleNotification_::s_CallSinksAdaptor__lambda_350310f2b1f21b1ae67df574f197fbc6___(
        v6,
        &Buffer);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    }
  }
  if ( *((_BYTE *)this + 118) )
  {
    v7 = 0;
  }
  else if ( *((_BYTE *)this + 113)
         || *((_BYTE *)this + 114)
         || *((_BYTE *)this + 115)
         || (v7 = 0, *((_BYTE *)this + 116)) )
  {
    v7 = 1;
  }
  if ( *((_BYTE *)this + 112) != v7 )
  {
    *((_BYTE *)this + 112) = v7;
    LOBYTE(Buffer) = v7;
    RtlPublishWnfStateData(WNF_SHEL_SESSION_IDLE, 0LL, &Buffer, 1u, 0LL);
    v8 = 0LL;
    for ( Buffer = this; v8 < *((_QWORD *)this + 17); ++v8 )
    {
      v9 = *((_QWORD *)this + 16);
      v10 = *(_QWORD *)(v9 + 8 * v8);
      if ( v10 )
      {
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v10 + 8LL))(*(_QWORD *)(v9 + 8 * v8));
        CEventSource_IImmersiveSessionIdleNotification_::s_CallSinksAdaptor__lambda_e7cbc5fb374c99f93d4a6836a4199ad4___(
          v10,
          &Buffer);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
      }
    }
    if ( (unsigned int)dword_1804C7188 > 5 && (unsigned __int8)tlgKeywordOn(&dword_1804C7188, 0x200000000000LL) )
    {
      v16 = *((unsigned __int8 *)this + 112);
      v17 = 0x1000000LL;
      LODWORD(Buffer) = v2;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
        v12,
        (unsigned int)&unk_180478DAA,
        v13,
        v14,
        (__int64)&v16,
        (__int64)&Buffer,
        (__int64)&v17);
    }
  }
  *((_BYTE *)this + 117) = 0;
  return 0LL;
}
