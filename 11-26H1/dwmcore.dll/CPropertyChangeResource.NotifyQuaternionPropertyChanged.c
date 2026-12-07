/*
 * XREFs of ?NotifyQuaternionPropertyChanged@CPropertyChangeResource@@IEBAJUDCOMPOSITION_PROPERTY_ID@@AEBUD2DQuaternion@@@Z
 * Callers:
 *     ?NotifyPropertyChanged@CPropertyChangeResource@@IEBAJPEBUAnimatedProperty@AnimationHelper@@PEBX@Z
 *     ?SetAnimatedProperty@CPropertyChangeResource@@IEAAJPEBUAnimatedProperty@AnimationHelper@@PEBX@Z
 *     ?SetOrientation@CComponentTransform3D@@AEAAJPEBUAnimatedProperty@AnimationHelper@@PEBX@Z
 * Callees:
 *     ?GetChannelCallbackId@CNotificationResource@@IEBAIXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?ShouldNotify@CPropertyChangeResource@@AEBA_NUDCOMPOSITION_PROPERTY_ID@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CPropertyChangeResource::NotifyQuaternionPropertyChanged(
        unsigned int *a1,
        unsigned int a2,
        __int128 *a3)
{
  signed __int32 v6; // edi
  __int64 v7; // rcx
  unsigned int ChannelCallbackId; // eax
  __int128 v9; // xmm0
  __int64 v10; // r10
  signed __int32 v11; // eax
  __int64 v13; // [rsp+20h] [rbp-48h]
  __int64 v14; // [rsp+30h] [rbp-38h]
  _QWORD v15[2]; // [rsp+40h] [rbp-28h] BYREF
  __int128 v16; // [rsp+50h] [rbp-18h] BYREF

  v6 = 0;
  if ( CPropertyChangeResource::ShouldNotify((__int64)a1, a2)
    && (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(*(_QWORD *)(v7 + 24) + 6424LL) + 72LL))(
         *(_QWORD *)(*(_QWORD *)(v7 + 24) + 6424LL),
         9LL) )
  {
    ChannelCallbackId = CNotificationResource::GetChannelCallbackId((CNotificationResource *)a1);
    v9 = *a3;
    v15[0] = ChannelCallbackId;
    v15[1] = a1[18];
    LODWORD(v14) = a2;
    LOWORD(v13) = 6;
    v16 = v9;
    v11 = CoreUICallSend(v10, (__int64)v15, 2LL, 9LL, v13, (__int64)&unk_18035B127, v14, (__int64)&v16);
    if ( v11 != -2018375675 )
    {
      v6 = v11;
    }
    if ( v6 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v6, 0x1E2u, 0LL);
    }
  }
  return (unsigned int)v6;
}
