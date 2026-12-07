/*
 * XREFs of ?CreateSystemVisualForCrossChannelVisualChild@CApplicationChannel@DirectComposition@@QEAAJIPEAVResourceHandle@@@Z
 * Callers:
 *     ?AddCrossChannelVisualChild@CApplicationChannel@DirectComposition@@SAJIIIIHII@Z
 * Callees:
 *     ??0CVisualMarshaler@DirectComposition@@QEAA@XZ
 *     ?CreateSystemResource@CConnection@DirectComposition@@QEAAJIPEAVResourceHandle@@@Z
 *     ?Initialize@CVisualMarshaler@DirectComposition@@UEAAJXZ
 *     ?LookupResourceMarshaler@CApplicationChannel@DirectComposition@@QEAAPEAVCResourceMarshaler@2@I@Z
 *     ?PutResourceOnUpdatedList@CApplicationChannel@DirectComposition@@QEAAXPEAVCResourceMarshaler@2@@Z
 *     ?ReferenceSystemResource@CConnection@DirectComposition@@QEAAXVResourceHandle@@@Z
 *     ?RegisterResource@CApplicationChannel@DirectComposition@@IEAAJPEAVCResourceMarshaler@2@@Z
 *     ?ReleaseResource@CApplicationChannel@DirectComposition@@QEAA_KPEAVCResourceMarshaler@2@@Z
 *     _guard_dispatch_icall
 *     DirectComposition::Memory::AllocateAndClear_0
 */

__int64 __fastcall DirectComposition::CApplicationChannel::CreateSystemVisualForCrossChannelVisualChild(
        DirectComposition::CConnection **this,
        int a2,
        struct ResourceHandle *a3)
{
  struct DirectComposition::CResourceMarshaler *v5; // rax
  __int64 v6; // rbp
  __int64 v7; // r8
  DirectComposition::CVisualMarshaler *v8; // rax
  DirectComposition::CVisualMarshaler *v9; // rbx
  int SystemResource; // edi
  DirectComposition::CApplicationChannel **v12; // rcx
  DirectComposition::CApplicationChannel *v13; // rdx
  __int64 v14; // rax
  char v15; // [rsp+78h] [rbp+20h] BYREF

  v5 = DirectComposition::CApplicationChannel::LookupResourceMarshaler(
         (DirectComposition::CApplicationChannel *)this,
         a2);
  if ( v5 )
  {
    v6 = (*(__int64 (__fastcall **)(struct DirectComposition::CResourceMarshaler *))(*(_QWORD *)v5 + 192LL))(v5);
    if ( v6 )
    {
      LOBYTE(v7) = 1;
      v8 = (DirectComposition::CVisualMarshaler *)DirectComposition::Memory::AllocateAndClear_0(
                                                    0x188uLL,
                                                    1668825924LL,
                                                    v7);
      v9 = v8;
      if ( v8 )
      {
        DirectComposition::CVisualMarshaler::CVisualMarshaler(v8);
        *(_QWORD *)v9 = &DirectComposition::CCrossChannelChildVisualMarshaler::`vftable';
        *((_DWORD *)v9 + 92) = 0;
        *((_QWORD *)v9 + 48) = (char *)v9 + 376;
        *((_QWORD *)v9 + 47) = (char *)v9 + 376;
        SystemResource = DirectComposition::CVisualMarshaler::Initialize(v9);
        if ( SystemResource >= 0 )
        {
          SystemResource = DirectComposition::CConnection::CreateSystemResource(
                             this[5],
                             0xB4u,
                             (DirectComposition::CVisualMarshaler *)((char *)v9 + 368));
        }
        if ( SystemResource >= 0
          && (SystemResource = DirectComposition::CApplicationChannel::RegisterResource(
                                 (DirectComposition::CApplicationChannel *)this,
                                 v9),
              SystemResource >= 0) )
        {
          v12 = (DirectComposition::CApplicationChannel **)this[35];
          v13 = (DirectComposition::CVisualMarshaler *)((char *)v9 + 376);
          if ( *v12 != (DirectComposition::CApplicationChannel *)(this + 34) )
          {
            __fastfail(3u);
          }
          *((_QWORD *)v9 + 48) = v12;
          *(_QWORD *)v13 = this + 34;
          *v12 = v13;
          this[35] = v13;
          v14 = *(_QWORD *)v9;
          v15 = 0;
          SystemResource = (*(__int64 (__fastcall **)(DirectComposition::CVisualMarshaler *, DirectComposition::CConnection **, __int64, _QWORD, _QWORD, char *))(v14 + 328))(
                             v9,
                             this,
                             v6,
                             0LL,
                             0LL,
                             &v15);
          if ( SystemResource < 0 )
          {
            DirectComposition::CApplicationChannel::ReleaseResource((DirectComposition::CApplicationChannel *)this, v9);
          }
          else
          {
            if ( v15 )
            {
              DirectComposition::CApplicationChannel::PutResourceOnUpdatedList(
                (DirectComposition::CApplicationChannel *)this,
                v9);
            }
            DirectComposition::CConnection::ReferenceSystemResource((__int64)this[5], *((_DWORD *)v9 + 92));
            *(_DWORD *)a3 = *((_DWORD *)v9 + 92);
          }
        }
        else
        {
          (*(void (__fastcall **)(DirectComposition::CVisualMarshaler *, DirectComposition::CConnection **))(*(_QWORD *)v9 + 216LL))(
            v9,
            this);
          (*(void (__fastcall **)(DirectComposition::CVisualMarshaler *, __int64))(*(_QWORD *)v9 + 96LL))(v9, 1LL);
        }
      }
      else
      {
        return (unsigned int)-1073741801;
      }
    }
    else
    {
      return (unsigned int)-1073741811;
    }
  }
  else
  {
    return (unsigned int)-1073741790;
  }
  return (unsigned int)SystemResource;
}
