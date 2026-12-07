/*
 * XREFs of ?ReleaseAllReferences@CVisualMarshaler@DirectComposition@@MEAAXPEAVCApplicationChannel@2@@Z
 * Callers:
 *     ?ReleaseAllReferences@?$CSharedResourceMarshaler@VCVisualMarshaler@DirectComposition@@$01@DirectComposition@@UEAAXPEAVCApplicationChannel@2@@Z
 *     ?ReleaseAllReferences@CCrossChannelChildVisualMarshaler@DirectComposition@@UEAAXPEAVCApplicationChannel@2@@Z
 *     ?ReleaseAllReferences@CCrossChannelParentVisualMarshaler@DirectComposition@@UEAAXPEAVCApplicationChannel@2@@Z
 *     ?ReleaseAllReferences@CLayerVisualMarshaler@DirectComposition@@MEAAXPEAVCApplicationChannel@2@@Z
 *     ?ReleaseAllReferences@CRedirectVisualMarshaler@DirectComposition@@MEAAXPEAVCApplicationChannel@2@@Z
 *     ?ReleaseAllReferences@CSceneVisualMarshaler@DirectComposition@@UEAAXPEAVCApplicationChannel@2@@Z
 *     ?ReleaseAllReferences@CShapeVisualMarshaler@DirectComposition@@UEAAXPEAVCApplicationChannel@2@@Z
 *     ?ReleaseAllReferences@CSpriteVisualMarshaler@DirectComposition@@UEAAXPEAVCApplicationChannel@2@@Z
 *     ?ReleaseAllReferences@CWindowNodeMarshaler@DirectComposition@@UEAAXPEAVCApplicationChannel@2@@Z
 * Callees:
 *     ?ReleaseResource@CApplicationChannel@DirectComposition@@QEAA_KPEAVCResourceMarshaler@2@@Z
 *     ?RemoveAllChildren@CVisualMarshaler@DirectComposition@@UEAAJPEAVCApplicationChannel@2@PEA_N@Z
 *     _guard_dispatch_icall
 *     GreDeleteFastMutex
 */

void __fastcall DirectComposition::CVisualMarshaler::ReleaseAllReferences(
        DirectComposition::CVisualMarshaler *this,
        struct DirectComposition::CApplicationChannel *a2)
{
  void *v3; // rdx
  void *v5; // rdx
  void *v6; // rdx
  void *v7; // rdx
  void *v8; // rdx
  void *v9; // rdx
  void *v10; // rdx
  void *v11; // rdx
  unsigned __int64 i; // rsi
  char *v13; // rcx
  unsigned __int64 j; // rsi
  char *v15; // rcx
  __int64 v16; // rax
  __int64 (__fastcall *v17)(DirectComposition::CVisualMarshaler *, struct DirectComposition::CApplicationChannel *, bool *); // rax
  bool v18; // [rsp+30h] [rbp+8h] BYREF

  v3 = (void *)*((_QWORD *)this + 21);
  if ( v3 )
  {
    DirectComposition::CApplicationChannel::ReleaseResource(a2, v3);
    *((_QWORD *)this + 21) = 0LL;
  }
  v5 = (void *)*((_QWORD *)this + 17);
  if ( v5 )
  {
    DirectComposition::CApplicationChannel::ReleaseResource(a2, v5);
    *((_QWORD *)this + 17) = 0LL;
  }
  v6 = (void *)*((_QWORD *)this + 18);
  if ( v6 )
  {
    DirectComposition::CApplicationChannel::ReleaseResource(a2, v6);
    *((_QWORD *)this + 18) = 0LL;
  }
  v7 = (void *)*((_QWORD *)this + 19);
  if ( v7 )
  {
    DirectComposition::CApplicationChannel::ReleaseResource(a2, v7);
    *((_QWORD *)this + 19) = 0LL;
  }
  v8 = (void *)*((_QWORD *)this + 28);
  if ( v8 )
  {
    DirectComposition::CApplicationChannel::ReleaseResource(a2, v8);
    *((_QWORD *)this + 28) = 0LL;
  }
  v9 = (void *)*((_QWORD *)this + 20);
  if ( v9 )
  {
    DirectComposition::CApplicationChannel::ReleaseResource(a2, v9);
    *((_QWORD *)this + 20) = 0LL;
  }
  v10 = (void *)*((_QWORD *)this + 27);
  if ( v10 )
  {
    DirectComposition::CApplicationChannel::ReleaseResource(a2, v10);
    *((_QWORD *)this + 27) = 0LL;
  }
  v11 = (void *)*((_QWORD *)this + 29);
  if ( v11 )
  {
    DirectComposition::CApplicationChannel::ReleaseResource(a2, v11);
    *((_QWORD *)this + 29) = 0LL;
  }
  for ( i = 0LL; i < *((_QWORD *)this + 41); ++i )
  {
    DirectComposition::CApplicationChannel::ReleaseResource(a2, *(PVOID *)(*((_QWORD *)this + 40) + 8 * i));
  }
  v13 = (char *)*((_QWORD *)this + 40);
  if ( v13 )
  {
    GreDeleteFastMutex(v13);
    *((_QWORD *)this + 40) = 0LL;
    *((_QWORD *)this + 41) = 0LL;
    *((_QWORD *)this + 39) = 0LL;
  }
  for ( j = 0LL; j < *((_QWORD *)this + 44); ++j )
  {
    DirectComposition::CApplicationChannel::ReleaseResource(a2, *(PVOID *)(*((_QWORD *)this + 43) + 8 * j));
  }
  v15 = (char *)*((_QWORD *)this + 43);
  if ( v15 )
  {
    GreDeleteFastMutex(v15);
    *((_QWORD *)this + 43) = 0LL;
    *((_QWORD *)this + 44) = 0LL;
    *((_QWORD *)this + 42) = 0LL;
  }
  v16 = *(_QWORD *)this;
  v18 = 0;
  v17 = *(__int64 (__fastcall **)(DirectComposition::CVisualMarshaler *, struct DirectComposition::CApplicationChannel *, bool *))(v16 + 344);
  if ( v17 == DirectComposition::CVisualMarshaler::RemoveAllChildren )
  {
    DirectComposition::CVisualMarshaler::RemoveAllChildren(this, a2, &v18);
  }
  else
  {
    v17(this, a2, &v18);
  }
}
