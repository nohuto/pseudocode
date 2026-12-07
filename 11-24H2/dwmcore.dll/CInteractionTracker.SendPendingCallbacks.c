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
  __int64 v6; // r9
  int v7; // eax
  float v8; // xmm2_4
  char v9; // al
  char v10; // r9
  __int64 v11; // rax
  int v12; // r8d
  __int64 v13; // rdx
  unsigned int i; // edx
  __int64 v15; // rsi
  unsigned int ChannelCallbackId; // eax
  __int64 v17; // xmm0_8
  int v18; // ecx
  __int64 v19; // xmm0_8
  __int64 v20; // rcx
  __int64 v21; // rax
  __int64 v22; // [rsp+20h] [rbp-58h]
  __int64 v23; // [rsp+20h] [rbp-58h]
  __int64 v24; // [rsp+30h] [rbp-48h]
  __int64 v25; // [rsp+38h] [rbp-40h]
  int v26; // [rsp+40h] [rbp-38h]
  __int64 v27; // [rsp+50h] [rbp-28h] BYREF
  int v28; // [rsp+58h] [rbp-20h]
  __int64 v29; // [rsp+60h] [rbp-18h] BYREF
  __int64 v30; // [rsp+68h] [rbp-10h]

  v1 = *((_QWORD *)this + 7);
  if ( v1 && *(_DWORD *)(v1 + 108) && *((_DWORD *)this + 18) && (*((_BYTE *)this + 192) & 1) != 0 )
  {
    v4 = (char *)this + 480;
    v5 = *((_DWORD *)this + 126)
      && !*(_DWORD *)(*((_QWORD *)this + 60) + 24LL * (unsigned int)(*((_DWORD *)this + 126) - 1));
    CInteractionTracker::SendPendingStateChangeCallbacks(this, v5);
    v6 = *((unsigned __int8 *)this + 540);
    if ( (v6 & 6) != 0 )
    {
      v7 = *((_DWORD *)this + 24);
      v8 = *((float *)this + 36);
      LOBYTE(v6) = (v6 & 4) != 0;
      v27 = *((_QWORD *)this + 11);
      v28 = v7;
      v9 = CInteractionTracker::SendValuesChangedCallbackIfNecessary((__int64)this, &v27, v8, v6);
      *((_BYTE *)this + 540) &= 0xF9u;
      v10 = v9;
      if ( !v5 )
      {
        return;
      }
      v11 = *(_QWORD *)v4;
      v12 = *((_DWORD *)this + 24);
      v13 = 3LL * (unsigned int)(*((_DWORD *)v4 + 6) - 1);
      *(_QWORD *)(v11 + 8 * v13 + 4) = *((_QWORD *)this + 11);
      *(_DWORD *)(v11 + 8 * v13 + 12) = v12;
      *(_DWORD *)(*(_QWORD *)v4 + 24LL * (unsigned int)(*((_DWORD *)v4 + 6) - 1) + 16) = *((_DWORD *)this + 36);
    }
    else
    {
      v10 = 0;
      if ( !v5 )
      {
        return;
      }
    }
    if ( *((char *)this + 540) >= 0 && !v10 )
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
        v15 = 3LL * i;
        if ( !*(_DWORD *)(*((_QWORD *)this + 60) + 24LL * i) )
        {
          ChannelCallbackId = CNotificationResource::GetChannelCallbackId(this);
          v17 = *((_QWORD *)this + 11);
          v18 = *((_DWORD *)this + 24);
          v29 = ChannelCallbackId;
          v30 = *((unsigned int *)this + 18);
          v26 = *((_DWORD *)this + 49);
          v27 = v17;
          *(double *)&v19 = *((float *)this + 36);
          v28 = v18;
          LOWORD(v22) = 0;
          CoreUICallSend(v3, (__int64)&v29, 2LL, 8LL, v22, (__int64)&unk_180343F04, (__int64)&v27, v19, v26);
          v20 = (unsigned int)CNotificationResource::GetChannelCallbackId(this);
          v30 = *((unsigned int *)this + 18);
          v21 = *((_QWORD *)this + 60);
          v29 = v20;
          LODWORD(v25) = *(unsigned __int8 *)(v21 + 8 * v15 + 20);
          LODWORD(v24) = *((_DWORD *)this + 49);
          LOWORD(v23) = 3;
          CoreUICallSend(
            v3,
            (__int64)&v29,
            2LL,
            8LL,
            v23,
            (__int64)&Microsoft::CoreUI::MessageCall::DWMCoreCallbacks_g_parameters_R2zrAyFwjWqsppRzeRelrl6I2ZE,
            v24,
            v25);
          break;
        }
      }
    }
    *((_DWORD *)this + 126) = 0;
  }
}
