/*
 * XREFs of ?OnCompilationCompleted@CCompiledEffectTemplate@@QEAAJXZ
 * Callers:
 *     ?HandleCompletedTasks@CEffectCompilationService@@QEAAXXZ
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
  __int64 v6; // r8
  __int64 v7; // rax
  unsigned int v8; // ecx
  signed __int32 v9; // eax
  CNotificationResource *v11; // rcx
  unsigned int ChannelCallbackId; // eax
  __int64 v13; // rdx
  __int64 v14; // r8
  signed __int32 v15; // eax
  __int64 v16; // [rsp+20h] [rbp-38h]
  __int64 v17; // [rsp+30h] [rbp-28h]
  __int64 v18; // [rsp+38h] [rbp-20h]
  __int64 v19; // [rsp+38h] [rbp-20h]
  __int64 v20; // [rsp+40h] [rbp-18h] BYREF
  __int64 v21; // [rsp+48h] [rbp-10h]

  v2 = 0;
  v3 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(*((_QWORD *)this + 3) + 6424LL) + 72LL))(
         *(_QWORD *)(*((_QWORD *)this + 3) + 6424LL),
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
        v21 = *((unsigned int *)this + 18);
        v19 = *(_QWORD *)(v13 + 88);
        LODWORD(v17) = *(_DWORD *)(v13 + 76);
        v20 = ChannelCallbackId;
        LOWORD(v16) = 1;
        v15 = CoreUICallSend(v5, (__int64)&v20, v14, 5LL, v16, (__int64)&unk_18035B0BD, v17, v19);
        v2 = v15;
        if ( v15 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v15, 0xA1u, 0LL);
        }
      }
    }
  }
  else if ( *(_DWORD *)(*((_QWORD *)this + 10) + 72LL) == 3 )
  {
    if ( CNotificationResource::ShouldNotify(this)
      && v5
      && ((v7 = *((_QWORD *)this + 7)) != 0 ? (v8 = *(_DWORD *)(v7 + 116)) : (v8 = 0),
          v20 = v8,
          v21 = *((unsigned int *)this + 18),
          LOWORD(v16) = 0,
          v9 = CoreUICallSend(v5, (__int64)&v20, v6, 5LL, v16, (__int64)&unk_18035B0B3, v17, v18),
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
