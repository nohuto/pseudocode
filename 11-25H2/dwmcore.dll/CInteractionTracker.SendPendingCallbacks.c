/*
 * XREFs of ?SendPendingCallbacks@CInteractionTracker@@AEAAXXZ
 * Callers:
 *     ?NotifyInteractionTrackerExpressionProcessingComplete@CExpressionManager@@QEAAXXZ
 * Callees:
 *     ?GetChannelCallbackId@CNotificationResource@@IEBAIXZ
 *     ?SendPendingStateChangeCallbacks@CInteractionTracker@@AEAAX_N@Z
 *     ?SendValuesChangedCallbackIfNecessary@CInteractionTracker@@AEAA_NUD2DVector3@@M_N@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CInteractionTracker::SendPendingCallbacks(CInteractionTracker *this)
{
  __int64 v1; // rax
  __int64 v3; // rdi
  char *v4; // rdi
  char v5; // si
  int v6; // eax
  float v7; // xmm2_4
  char v8; // al
  char v9; // r9
  __int64 v10; // rax
  int v11; // r8d
  __int64 v12; // rdx
  unsigned int i; // edx
  __int64 v14; // rsi
  unsigned int ChannelCallbackId; // eax
  __int64 v16; // xmm0_8
  int v17; // ecx
  __int64 v18; // xmm0_8
  __int64 v19; // rcx
  __int64 v20; // rax
  __int64 v21; // [rsp+20h] [rbp-58h]
  __int64 v22; // [rsp+20h] [rbp-58h]
  __int64 v23; // [rsp+30h] [rbp-48h]
  __int64 v24; // [rsp+38h] [rbp-40h]
  int v25; // [rsp+40h] [rbp-38h]
  __int64 v26; // [rsp+50h] [rbp-28h] BYREF
  int v27; // [rsp+58h] [rbp-20h]
  __int64 v28; // [rsp+60h] [rbp-18h] BYREF
  __int64 v29; // [rsp+68h] [rbp-10h]

  v1 = *((_QWORD *)this + 7);
  if ( v1 && *(_DWORD *)(v1 + 108) && *((_DWORD *)this + 18) && (*((_BYTE *)this + 192) & 1) != 0 )
  {
    v4 = (char *)this + 480;
    v5 = *((_DWORD *)this + 126)
      && !*(_DWORD *)(*((_QWORD *)this + 60) + 24LL * (unsigned int)(*((_DWORD *)this + 126) - 1));
    CInteractionTracker::SendPendingStateChangeCallbacks(this, v5);
    if ( (*((_BYTE *)this + 540) & 6) != 0 )
    {
      v6 = *((_DWORD *)this + 24);
      v7 = *((float *)this + 36);
      v26 = *((_QWORD *)this + 11);
      v27 = v6;
      v8 = CInteractionTracker::SendValuesChangedCallbackIfNecessary((__int64)this, &v26, v7);
      *((_BYTE *)this + 540) &= 0xF9u;
      v9 = v8;
      if ( !v5 )
      {
        return;
      }
      v10 = *(_QWORD *)v4;
      v11 = *((_DWORD *)this + 24);
      v12 = 3LL * (unsigned int)(*((_DWORD *)v4 + 6) - 1);
      *(_QWORD *)(v10 + 8 * v12 + 4) = *((_QWORD *)this + 11);
      *(_DWORD *)(v10 + 8 * v12 + 12) = v11;
      *(_DWORD *)(*(_QWORD *)v4 + 24LL * (unsigned int)(*((_DWORD *)v4 + 6) - 1) + 16) = *((_DWORD *)this + 36);
    }
    else
    {
      v9 = 0;
      if ( !v5 )
      {
        return;
      }
    }
    if ( *((char *)this + 540) >= 0 && !v9 )
    {
      CInteractionTracker::SendPendingStateChangeCallbacks(this, 0);
    }
  }
  else
  {
    v3 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(*((_QWORD *)this + 3) + 6432LL) + 72LL))(
           *(_QWORD *)(*((_QWORD *)this + 3) + 6432LL),
           8LL);
    if ( v3 )
    {
      for ( i = 0; i < *((_DWORD *)this + 126); ++i )
      {
        v14 = 3LL * i;
        if ( !*(_DWORD *)(*((_QWORD *)this + 60) + 24LL * i) )
        {
          ChannelCallbackId = CNotificationResource::GetChannelCallbackId(this);
          v16 = *((_QWORD *)this + 11);
          v17 = *((_DWORD *)this + 24);
          v28 = ChannelCallbackId;
          v29 = *((unsigned int *)this + 18);
          v25 = *((_DWORD *)this + 49);
          v26 = v16;
          *(double *)&v18 = *((float *)this + 36);
          v27 = v17;
          LOWORD(v21) = 0;
          CoreUICallSend(v3, (__int64)&v28, 2LL, 8LL, v21, (__int64)&unk_180342FE4, (__int64)&v26, v18, v25);
          v19 = (unsigned int)CNotificationResource::GetChannelCallbackId(this);
          v29 = *((unsigned int *)this + 18);
          v20 = *((_QWORD *)this + 60);
          v28 = v19;
          LODWORD(v24) = *(unsigned __int8 *)(v20 + 8 * v14 + 20);
          LODWORD(v23) = *((_DWORD *)this + 49);
          LOWORD(v22) = 3;
          CoreUICallSend(
            v3,
            (__int64)&v28,
            2LL,
            8LL,
            v22,
            (__int64)&Microsoft::CoreUI::MessageCall::DWMCoreCallbacks_g_parameters_R2zrAyFwjWqsppRzeRelrl6I2ZE,
            v23,
            v24);
          break;
        }
      }
    }
    *((_DWORD *)this + 126) = 0;
  }
}
