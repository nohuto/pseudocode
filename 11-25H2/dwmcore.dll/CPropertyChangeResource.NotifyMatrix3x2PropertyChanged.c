/*
 * XREFs of ?NotifyMatrix3x2PropertyChanged@CPropertyChangeResource@@IEBAJIAEBUD2D_MATRIX_3X2_F@@@Z
 * Callers:
 *     ?NotifyPropertyChanged@CPropertyChangeResource@@IEBAJPEBUAnimatedProperty@AnimationHelper@@PEBX@Z
 *     ?SetAnimatedProperty@CPropertyChangeResource@@IEAAJPEBUAnimatedProperty@AnimationHelper@@PEBX@Z
 * Callees:
 *     ?GetChannelCallbackId@CNotificationResource@@IEBAIXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CPropertyChangeResource::NotifyMatrix3x2PropertyChanged(
        CPropertyChangeResource *this,
        unsigned int a2,
        const struct D2D_MATRIX_3X2_F *a3)
{
  __int64 v3; // rax
  signed __int32 v4; // ebx
  int v9; // eax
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

  v3 = *((_QWORD *)this + 7);
  v4 = 0;
  if ( v3 )
  {
    if ( *(_DWORD *)(v3 + 108) )
    {
      if ( *((_DWORD *)this + 18) )
      {
        v9 = *((_DWORD *)this + 19);
        if ( _bittest(&v9, a2) )
        {
          if ( (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(*((_QWORD *)this + 3) + 6432LL) + 72LL))(
                 *(_QWORD *)(*((_QWORD *)this + 3) + 6432LL),
                 11LL) )
          {
            ChannelCallbackId = CNotificationResource::GetChannelCallbackId(this);
            v11 = *(_OWORD *)&a3->m11;
            v12 = *(_QWORD *)&a3->m[2][0];
            v17[0] = ChannelCallbackId;
            v17[1] = *((unsigned int *)this + 18);
            LODWORD(v16) = a2;
            LOWORD(v15) = 7;
            v18 = v11;
            v19 = v12;
            v14 = CoreUICallSend(v13, (__int64)v17, 2LL, 11LL, v15, (__int64)&unk_180343050, v16, (__int64)&v18);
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
