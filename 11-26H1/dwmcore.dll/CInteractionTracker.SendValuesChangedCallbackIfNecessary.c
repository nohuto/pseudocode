/*
 * XREFs of ?SendValuesChangedCallbackIfNecessary@CInteractionTracker@@AEAA_NUD2DVector3@@M_N@Z
 * Callers:
 *     ?SendPendingCallbacks@CInteractionTracker@@AEAAXXZ
 *     ?SendPendingStateChangeCallbacks@CInteractionTracker@@AEAAX_N@Z
 * Callees:
 *     ?GetChannelCallbackId@CNotificationResource@@IEBAIXZ
 *     ?ShouldNotify@CInteractionTracker@@AEAA_NUDCOMPOSITION_PROPERTY_ID@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

char __fastcall CInteractionTracker::SendValuesChangedCallbackIfNecessary(__int64 a1, __int64 *a2, float a3)
{
  char v3; // bl
  __int64 v6; // rcx
  char v7; // r9
  unsigned int ChannelCallbackId; // eax
  __int64 v9; // xmm0_8
  __int64 v10; // r10
  int v11; // eax
  unsigned __int64 v13; // rcx
  __int64 v14; // [rsp+20h] [rbp-98h]
  int v15; // [rsp+40h] [rbp-78h]
  __int64 v16; // [rsp+50h] [rbp-68h] BYREF
  int v17; // [rsp+58h] [rbp-60h]
  _QWORD v18[2]; // [rsp+60h] [rbp-58h] BYREF

  v3 = 1;
  if ( !CInteractionTracker::ShouldNotify(a1, 1u) )
  {
    return 0;
  }
  if ( v7 )
  {
    goto LABEL_14;
  }
  v13 = *(_QWORD *)(v6 + 568) - *a2;
  if ( !v13 )
  {
    v13 = *(unsigned int *)(a1 + 576) - (unsigned __int64)*((unsigned int *)a2 + 2);
  }
  if ( !v13 && *(float *)(a1 + 580) == a3 )
  {
    return 0;
  }
LABEL_14:
  if ( (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(*(_QWORD *)(a1 + 24) + 6424LL) + 72LL))(
         *(_QWORD *)(*(_QWORD *)(a1 + 24) + 6424LL),
         6LL) )
  {
    ChannelCallbackId = CNotificationResource::GetChannelCallbackId((CNotificationResource *)a1);
    v9 = *a2;
    v17 = *((_DWORD *)a2 + 2);
    v15 = *(_DWORD *)(a1 + 288);
    v16 = v9;
    v18[0] = ChannelCallbackId;
    v18[1] = *(unsigned int *)(a1 + 72);
    LOWORD(v14) = 0;
    CoreUICallSend(v10, (__int64)v18, 2LL, 6LL, v14, (__int64)&unk_18035B0C1, (__int64)&v16, COERCE__INT64(a3), v15);
  }
  v11 = *((_DWORD *)a2 + 2);
  *(_QWORD *)(a1 + 568) = *a2;
  *(_DWORD *)(a1 + 576) = v11;
  *(float *)(a1 + 580) = a3;
  return v3;
}
