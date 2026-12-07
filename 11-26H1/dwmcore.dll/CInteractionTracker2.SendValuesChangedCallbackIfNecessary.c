/*
 * XREFs of ?SendValuesChangedCallbackIfNecessary@CInteractionTracker2@@AEAA_NAEBUD2DVector3@@M_N@Z
 * Callers:
 *     ?SendPendingCallbacks@CInteractionTracker2@@AEAAXXZ
 *     ?SendPendingStateChangeCallbacks@CInteractionTracker2@@AEAAX_N@Z
 * Callees:
 *     ?GetChannelCallbackId@CNotificationResource@@IEBAIXZ
 *     ?ShouldNotify@CInteractionTracker2@@AEAA_NUDCOMPOSITION_PROPERTY_ID@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

char __fastcall CInteractionTracker2::SendValuesChangedCallbackIfNecessary(
        CInteractionTracker2 *this,
        const struct D2DVector3 *a2,
        float a3)
{
  char v5; // r9
  unsigned __int64 v6; // rcx
  char v7; // si
  unsigned int ChannelCallbackId; // eax
  __int64 v9; // xmm0_8
  __int64 v10; // r10
  int v11; // eax
  __int64 v13; // [rsp+20h] [rbp-68h]
  int v14; // [rsp+40h] [rbp-48h]
  __int64 v15; // [rsp+50h] [rbp-38h] BYREF
  int v16; // [rsp+58h] [rbp-30h]
  _QWORD v17[2]; // [rsp+60h] [rbp-28h] BYREF

  if ( !CInteractionTracker2::ShouldNotify(this, 66LL) )
  {
    return 0;
  }
  if ( v5 )
  {
    goto LABEL_7;
  }
  v6 = *((_QWORD *)this + 100) - *(_QWORD *)a2;
  if ( !v6 )
  {
    v6 = *((unsigned int *)this + 202) - (unsigned __int64)*((unsigned int *)a2 + 2);
  }
  if ( !v6 && *((float *)this + 203) == a3 )
  {
    return 0;
  }
LABEL_7:
  v7 = 1;
  if ( (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(*((_QWORD *)this + 3) + 6424LL) + 72LL))(
         *(_QWORD *)(*((_QWORD *)this + 3) + 6424LL),
         6LL) )
  {
    ChannelCallbackId = CNotificationResource::GetChannelCallbackId(this);
    v9 = *(_QWORD *)a2;
    v16 = *((_DWORD *)a2 + 2);
    v14 = *((_DWORD *)this + 131);
    v15 = v9;
    v17[0] = ChannelCallbackId;
    v17[1] = *((unsigned int *)this + 18);
    LOWORD(v13) = 0;
    CoreUICallSend(v10, (__int64)v17, 2LL, 6LL, v13, (__int64)&unk_18035B0C1, (__int64)&v15, COERCE__INT64(a3), v14);
  }
  *((_QWORD *)this + 100) = *(_QWORD *)a2;
  v11 = *((_DWORD *)a2 + 2);
  *((float *)this + 203) = a3;
  *((_DWORD *)this + 202) = v11;
  return v7;
}
