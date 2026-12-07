/*
 * XREFs of ?CompleteAddCrossChannelVisualChild@CApplicationChannel@DirectComposition@@QEAAJIIIVResourceHandle@@HI0@Z
 * Callers:
 *     ?AddCrossChannelVisualChild@CApplicationChannel@DirectComposition@@SAJIIIIHII@Z
 * Callees:
 *     ??0CVisualMarshaler@DirectComposition@@QEAA@XZ
 *     ?AddRef@CResourceMarshaler@DirectComposition@@QEAA_KXZ
 *     ?GetCrossChannelVisualChildNoRef@CVisualMarshaler@DirectComposition@@QEAAPEAVCCrossChannelParentVisualMarshaler@2@VResourceHandle@@@Z
 *     ?Initialize@CCrossChannelParentVisualMarshaler@DirectComposition@@QEAAJPEAVCApplicationChannel@2@VResourceHandle@@I@Z
 *     ?LookupResourceMarshaler@CApplicationChannel@DirectComposition@@QEAAPEAVCResourceMarshaler@2@I@Z
 *     ?PutResourceOnUpdatedList@CApplicationChannel@DirectComposition@@QEAAXPEAVCResourceMarshaler@2@@Z
 *     ?RegisterResource@CApplicationChannel@DirectComposition@@IEAAJPEAVCResourceMarshaler@2@@Z
 *     ?ReleaseResource@CApplicationChannel@DirectComposition@@QEAA_KPEAVCResourceMarshaler@2@@Z
 *     _guard_dispatch_icall
 *     DirectComposition::Memory::AllocateAndClear_0
 */

__int64 __fastcall DirectComposition::CApplicationChannel::CompleteAddCrossChannelVisualChild(
        DirectComposition::CApplicationChannel *a1,
        int a2,
        int a3,
        int a4,
        int a5,
        unsigned int a6,
        unsigned int a7,
        unsigned int a8)
{
  __int64 v11; // rbp
  DirectComposition::CResourceMarshaler *v12; // rdi
  struct DirectComposition::CResourceMarshaler *v13; // rax
  __int64 v14; // rax
  __int64 v15; // r8
  struct DirectComposition::CResourceMarshaler *v16; // r15
  int v17; // ebx
  DirectComposition::CVisualMarshaler *v19; // rax
  struct DirectComposition::CResourceMarshaler *v20; // r14
  __int64 v21; // rax
  struct DirectComposition::CResourceMarshaler *v22; // rax
  DirectComposition::CResourceMarshaler *v23; // rax
  __int64 CrossChannelVisualChildNoRef; // rax
  struct DirectComposition::CResourceMarshaler *v25; // rax
  _BYTE v26[16]; // [rsp+40h] [rbp-28h] BYREF

  v11 = 0LL;
  v12 = 0LL;
  v13 = DirectComposition::CApplicationChannel::LookupResourceMarshaler(a1, a2);
  if ( !v13 )
  {
    v17 = -1073741790;
    goto LABEL_4;
  }
  v14 = (*(__int64 (__fastcall **)(struct DirectComposition::CResourceMarshaler *))(*(_QWORD *)v13 + 192LL))(v13);
  v16 = (struct DirectComposition::CResourceMarshaler *)v14;
  if ( !v14 )
  {
    goto LABEL_3;
  }
  if ( a7 )
  {
    v25 = DirectComposition::CApplicationChannel::LookupResourceMarshaler(a1, a7);
    if ( !v25 )
    {
      goto LABEL_3;
    }
    CrossChannelVisualChildNoRef = (*(__int64 (__fastcall **)(struct DirectComposition::CResourceMarshaler *))(*(_QWORD *)v25 + 192LL))(v25);
  }
  else
  {
    if ( !a8 )
    {
      goto LABEL_7;
    }
    CrossChannelVisualChildNoRef = DirectComposition::CVisualMarshaler::GetCrossChannelVisualChildNoRef(v14, a8);
  }
  v11 = CrossChannelVisualChildNoRef;
  if ( !CrossChannelVisualChildNoRef )
  {
    goto LABEL_3;
  }
LABEL_7:
  if ( a4 )
  {
    v22 = DirectComposition::CApplicationChannel::LookupResourceMarshaler(a1, a4);
    if ( v22 )
    {
      v23 = (DirectComposition::CResourceMarshaler *)(*(__int64 (__fastcall **)(struct DirectComposition::CResourceMarshaler *))(*(_QWORD *)v22 + 192LL))(v22);
      v12 = v23;
      if ( v23 )
      {
        DirectComposition::CResourceMarshaler::AddRef(v23);
LABEL_14:
        v21 = *(_QWORD *)v16;
        v26[0] = 0;
        v17 = (*(__int64 (__fastcall **)(struct DirectComposition::CResourceMarshaler *, DirectComposition::CApplicationChannel *, DirectComposition::CResourceMarshaler *, _QWORD, __int64, _BYTE *))(v21 + 328))(
                v16,
                a1,
                v12,
                a6,
                v11,
                v26);
        if ( v17 >= 0 && v26[0] )
        {
          DirectComposition::CApplicationChannel::PutResourceOnUpdatedList(a1, v16);
        }
        goto LABEL_4;
      }
    }
LABEL_3:
    v17 = -1073741811;
    goto LABEL_4;
  }
  if ( !a5 )
  {
    goto LABEL_3;
  }
  LOBYTE(v15) = 1;
  v19 = (DirectComposition::CVisualMarshaler *)DirectComposition::Memory::AllocateAndClear_0(
                                                 0x178uLL,
                                                 1886929732LL,
                                                 v15);
  v20 = v19;
  if ( !v19 )
  {
    v17 = -1073741801;
    goto LABEL_4;
  }
  DirectComposition::CVisualMarshaler::CVisualMarshaler(v19);
  *(_QWORD *)v20 = &DirectComposition::CCrossChannelParentVisualMarshaler::`vftable';
  v17 = DirectComposition::CCrossChannelParentVisualMarshaler::Initialize((__int64)v20, (__int64)a1, a5, a3);
  if ( v17 >= 0 && (v17 = DirectComposition::CApplicationChannel::RegisterResource(a1, v20), v17 >= 0) )
  {
    v12 = v20;
  }
  else
  {
    (*(void (__fastcall **)(struct DirectComposition::CResourceMarshaler *, DirectComposition::CApplicationChannel *))(*(_QWORD *)v20 + 216LL))(
      v20,
      a1);
    (*(void (__fastcall **)(struct DirectComposition::CResourceMarshaler *, __int64))(*(_QWORD *)v20 + 96LL))(v20, 1LL);
  }
  if ( v17 >= 0 )
  {
    goto LABEL_14;
  }
LABEL_4:
  DirectComposition::CApplicationChannel::ReleaseResource(a1, v12);
  return (unsigned int)v17;
}
