/*
 * XREFs of ?OnCompilationCompleted@CCompiledEffectTemplate@@QEAAJXZ
 * Callers:
 *     ?Complete_RenderThread@CEffectCompilationTask@@AEAAXXZ
 * Callees:
 *     ?DecreasePendingEffectCompilations@CChannelContext@@QEAAXXZ
 *     ?GetChannelCallbackId@CNotificationResource@@IEBAIXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?ShouldNotify@CNotificationResource@@IEBA_NXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CCompiledEffectTemplate::OnCompilationCompleted(CCompiledEffectTemplate *this)
{
  unsigned __int32 v2; // edi
  __int64 v3; // rax
  CChannelContext *v4; // rcx
  __int64 v5; // rsi
  CNotificationResource *v6; // rcx
  unsigned int v7; // eax
  unsigned int v8; // r10d
  signed __int32 v9; // eax
  CNotificationResource *v11; // rcx
  unsigned int ChannelCallbackId; // eax
  int v13; // r8d
  unsigned int v14; // r10d
  __int64 v15; // rdx
  signed __int32 v16; // eax
  __int64 v17; // [rsp+20h] [rbp-38h]
  __int64 v18; // [rsp+30h] [rbp-28h]
  __int64 v19; // [rsp+38h] [rbp-20h]
  __int64 v20; // [rsp+40h] [rbp-18h] BYREF
  __int64 v21; // [rsp+48h] [rbp-10h]

  v2 = 0;
  v3 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(*((_QWORD *)this + 3) + 6432LL) + 72LL))(
         *(_QWORD *)(*((_QWORD *)this + 3) + 6432LL),
         5LL);
  v4 = (CChannelContext *)*((_QWORD *)this + 7);
  v5 = v3;
  if ( v4 )
  {
    CChannelContext::DecreasePendingEffectCompilations(v4);
  }
  if ( *(_DWORD *)(*((_QWORD *)this + 10) + 72LL) == 2 )
  {
    if ( CNotificationResource::ShouldNotify(this) )
    {
      if ( v5 )
      {
        ChannelCallbackId = CNotificationResource::GetChannelCallbackId(v11);
        LODWORD(v18) = v13;
        v21 = *((unsigned int *)this + 18);
        v20 = ChannelCallbackId;
        LOWORD(v17) = 1;
        v16 = CoreUICallSend(v5, (__int64)&v20, v14, 5LL, v17, (__int64)&unk_180343EFD, v18, v15);
        v2 = v16;
        if ( v16 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v16, 0xA1u, 0LL);
        }
      }
    }
  }
  else if ( *(_DWORD *)(*((_QWORD *)this + 10) + 72LL) == 3 )
  {
    if ( CNotificationResource::ShouldNotify(this)
      && v5
      && (v7 = CNotificationResource::GetChannelCallbackId(v6),
          v21 = *((unsigned int *)this + 18),
          v20 = v7,
          LOWORD(v17) = 0,
          v9 = CoreUICallSend(v5, (__int64)&v20, v8, 5LL, v17, (__int64)&unk_180343EF3, v18, v19),
          v2 = v9,
          v9 < 0) )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v9, 0x93u, 0LL);
    }
    else
    {
      (*(void (__fastcall **)(CCompiledEffectTemplate *, _QWORD, _QWORD))(*(_QWORD *)this + 80LL))(this, 0LL, 0LL);
    }
  }
  return v2;
}
