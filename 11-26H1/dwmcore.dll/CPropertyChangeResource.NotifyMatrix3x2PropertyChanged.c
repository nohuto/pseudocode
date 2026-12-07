/*
 * XREFs of ?NotifyMatrix3x2PropertyChanged@CPropertyChangeResource@@IEBAJUDCOMPOSITION_PROPERTY_ID@@AEBUD2D_MATRIX_3X2_F@@@Z
 * Callers:
 *     ?NotifyPropertyChanged@CPropertyChangeResource@@IEBAJPEBUAnimatedProperty@AnimationHelper@@PEBX@Z
 *     ?NotifyPropertyValue@CPropertySet@@AEAAJUDCOMPOSITION_PROPERTY_ID@@W4DCOMPOSITION_EXPRESSION_TYPE@@@Z
 *     ?SetAnimatedProperty@CPropertyChangeResource@@IEAAJPEBUAnimatedProperty@AnimationHelper@@PEBX@Z
 * Callees:
 *     ?GetChannelCallbackId@CNotificationResource@@IEBAIXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CPropertyChangeResource::NotifyMatrix3x2PropertyChanged(__int64 a1, unsigned int a2, __int128 *a3)
{
  __int64 v3; // rax
  signed __int32 v4; // edi
  int v8; // eax
  unsigned int ChannelCallbackId; // eax
  __int128 v11; // xmm0
  __int64 v12; // xmm1_8
  __int64 v13; // r10
  signed __int32 v14; // eax
  __int64 v15; // [rsp+20h] [rbp-58h]
  __int64 v16; // [rsp+30h] [rbp-48h]
  _QWORD v17[2]; // [rsp+40h] [rbp-38h] BYREF
  __int128 v18; // [rsp+50h] [rbp-28h] BYREF
  __int64 v19; // [rsp+60h] [rbp-18h]

  v3 = *(_QWORD *)(a1 + 56);
  v4 = 0;
  if ( v3 )
  {
    if ( *(_DWORD *)(v3 + 116) )
    {
      if ( *(_DWORD *)(a1 + 72) )
      {
        v8 = *(_DWORD *)(a1 + 76);
        if ( _bittest(&v8, a2) )
        {
          if ( (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(*(_QWORD *)(a1 + 24) + 6424LL) + 72LL))(
                 *(_QWORD *)(*(_QWORD *)(a1 + 24) + 6424LL),
                 9LL) )
          {
            ChannelCallbackId = CNotificationResource::GetChannelCallbackId((CNotificationResource *)a1);
            v11 = *a3;
            v12 = *((_QWORD *)a3 + 2);
            v17[0] = ChannelCallbackId;
            v17[1] = *(unsigned int *)(a1 + 72);
            LODWORD(v16) = a2;
            LOWORD(v15) = 7;
            v18 = v11;
            v19 = v12;
            v14 = CoreUICallSend(v13, (__int64)v17, 2LL, 9LL, v15, (__int64)&unk_18035B12D, v16, (__int64)&v18);
            if ( v14 != -2018375675 )
            {
              v4 = v14;
            }
            if ( v4 < 0 )
            {
              MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v4, 0x212u, 0LL);
            }
          }
        }
      }
    }
  }
  return (unsigned int)v4;
}
