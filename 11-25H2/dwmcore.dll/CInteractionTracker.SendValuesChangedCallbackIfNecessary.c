/*
 * XREFs of ?SendValuesChangedCallbackIfNecessary@CInteractionTracker@@AEAA_NUD2DVector3@@M_N@Z
 * Callers:
 *     ?SendPendingCallbacks@CInteractionTracker@@AEAAXXZ
 *     ?SendPendingStateChangeCallbacks@CInteractionTracker@@AEAAX_N@Z
 * Callees:
 *     ?GetChannelCallbackId@CNotificationResource@@IEBAIXZ
 *     ?ShouldNotify@CInteractionTracker@@AEAA_NI@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

char __fastcall CInteractionTracker::SendValuesChangedCallbackIfNecessary(__int64 a1, __int64 *a2, float a3)
{
  char v3; // si
  __int64 v6; // rcx
  char v7; // r9
  unsigned int ChannelCallbackId; // eax
  __int64 v9; // xmm0_8
  __int64 v10; // r10
  int v11; // eax
  unsigned __int64 v13; // rcx
  __int64 v14; // [rsp+20h] [rbp-88h]
  int v15; // [rsp+40h] [rbp-68h]
  __int64 v16; // [rsp+50h] [rbp-58h] BYREF
  int v17; // [rsp+58h] [rbp-50h]
  _QWORD v18[2]; // [rsp+60h] [rbp-48h] BYREF

  v3 = 1;
  if ( !CInteractionTracker::ShouldNotify((CInteractionTracker *)a1, 1u) )
  {
    return 0;
  }
  if ( v7 )
  {
    goto LABEL_14;
  }
  v13 = *(_QWORD *)(v6 + 512) - *a2;
  if ( !v13 )
  {
    v13 = *(unsigned int *)(a1 + 520) - (unsigned __int64)*((unsigned int *)a2 + 2);
  }
  if ( !v13 && *(float *)(a1 + 524) == a3 )
  {
    return 0;
  }
LABEL_14:
  if ( (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(*(_QWORD *)(a1 + 24) + 6432LL) + 72LL))(
         *(_QWORD *)(*(_QWORD *)(a1 + 24) + 6432LL),
         8LL) )
  {
    ChannelCallbackId = CNotificationResource::GetChannelCallbackId((CNotificationResource *)a1);
    v9 = *a2;
    v17 = *((_DWORD *)a2 + 2);
    v18[1] = *(unsigned int *)(a1 + 72);
    v15 = *(_DWORD *)(a1 + 196);
    v16 = v9;
    v18[0] = ChannelCallbackId;
    LOWORD(v14) = 0;
    CoreUICallSend(v10, (__int64)v18, 2LL, 8LL, v14, (__int64)&unk_180342FE4, (__int64)&v16, COERCE__INT64(a3), v15);
  }
  v11 = *((_DWORD *)a2 + 2);
  *(_QWORD *)(a1 + 512) = *a2;
  *(_DWORD *)(a1 + 520) = v11;
  *(float *)(a1 + 524) = a3;
  return v3;
}
