/*
 * XREFs of ?NotifyBooleanPropertyChanged@CPropertyChangeResource@@IEBAJUDCOMPOSITION_PROPERTY_ID@@_N@Z
 * Callers:
 *     ?NotifyPropertyChanged@CPropertyChangeResource@@IEBAJPEBUAnimatedProperty@AnimationHelper@@PEBX@Z
 *     ?SetAnimatedProperty@CPropertyChangeResource@@IEAAJPEBUAnimatedProperty@AnimationHelper@@PEBX@Z
 * Callees:
 *     ?GetChannelCallbackId@CNotificationResource@@IEBAIXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?ShouldNotify@CPropertyChangeResource@@AEBA_NUDCOMPOSITION_PROPERTY_ID@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CPropertyChangeResource::NotifyBooleanPropertyChanged(
        unsigned int *a1,
        unsigned int a2,
        unsigned __int8 a3)
{
  int v3; // ebp
  signed __int32 v6; // edi
  __int64 v7; // rcx
  __int64 v8; // r10
  signed __int32 v9; // eax
  __int64 v11; // [rsp+20h] [rbp-38h]
  __int64 v12; // [rsp+30h] [rbp-28h]
  __int64 v13; // [rsp+38h] [rbp-20h]
  _QWORD v14[3]; // [rsp+40h] [rbp-18h] BYREF

  v3 = a3;
  v6 = 0;
  if ( CPropertyChangeResource::ShouldNotify((__int64)a1, a2)
    && (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(*(_QWORD *)(v7 + 24) + 6424LL) + 72LL))(
         *(_QWORD *)(*(_QWORD *)(v7 + 24) + 6424LL),
         9LL) )
  {
    v14[0] = (unsigned int)CNotificationResource::GetChannelCallbackId((CNotificationResource *)a1);
    LODWORD(v13) = v3;
    v14[1] = a1[18];
    LODWORD(v12) = a2;
    LOWORD(v11) = 1;
    v9 = CoreUICallSend(v8, (__int64)v14, 2LL, 9LL, v11, (__int64)&unk_18035B10B, v12, v13);
    if ( v9 != -2018375675 )
    {
      v6 = v9;
    }
    if ( v6 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v6, 0xF5u, 0LL);
    }
  }
  return (unsigned int)v6;
}
