/*
 * XREFs of ?_InitializeRearrange@CAppListTileElement@@AEAAJXZ
 * Callers:
 *     ?InitializeElement@CAppListTileElement@@QEAAJPEAUIShellItem@@PEAUIPropertyStore@@@Z
 * Callees:
 *     ??$Make@VCAppListTileRearrangeBehavior@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCAppListTileRearrangeBehavior@@@12@XZ
 *     ??$Make@VCMouseGestureProvider@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCMouseGestureProvider@@@12@XZ
 *     ??0CCrossSlideGestureProvider@@QEAA@XZ
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?AddGestureProvider@CRearrangeBehavior@@QEAAJPEAUIGestureProvider@@@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VWrlIDuiBehaviorImpl@@UIDirectManipulationViewportEventHandler@@UIGestureProvider@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VWrlIDuiBehaviorImpl@@UIGestureClient@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?SetDistanceThresholds@CCrossSlideGestureProvider@@QEAAXHHHHW4SET_DISTANCE_THRESHOLDS_OPTIONS@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CAppListTileElement::_InitializeRearrange(CAppListTileElement *this)
{
  void *v2; // rax
  CCrossSlideGestureProvider *v3; // rdi
  CCrossSlideGestureProvider *v4; // rax
  volatile int *v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rax
  __int64 result; // rax
  __int64 *v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  void *v12; // rcx
  __int64 v13; // rdx
  __int64 *v14; // rax
  volatile int *v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rcx
  CRearrangeBehavior *v18; // rcx
  char v19; // [rsp+30h] [rbp-18h] BYREF
  char v20; // [rsp+38h] [rbp-10h] BYREF
  void *v21; // [rsp+50h] [rbp+8h] BYREF

  v2 = operator new(408LL, (const struct std::nothrow_t *)&std::nothrow);
  v3 = 0LL;
  v21 = v2;
  if ( v2 )
  {
    v4 = CCrossSlideGestureProvider::CCrossSlideGestureProvider((CCrossSlideGestureProvider *)v2);
    v21 = 0LL;
    v3 = v4;
  }
  Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v21);
  v6 = *((_QWORD *)this + 50);
  *((_QWORD *)this + 50) = v3;
  if ( v6 )
  {
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,WrlIDuiBehaviorImpl,IDirectManipulationViewportEventHandler,IGestureProvider>::Release(
      v6,
      v5);
  }
  v7 = *((_QWORD *)this + 50);
  if ( !v7 )
  {
    return 2147942414LL;
  }
  *(_DWORD *)(v7 + 336) = 1;
  CCrossSlideGestureProvider::SetDistanceThresholds(*((_QWORD *)this + 50));
  *(_DWORD *)(*((_QWORD *)this + 50) + 332LL) = 3500;
  result = DirectUI::Element::AddBehavior((__int64)this, *((_QWORD *)this + 50));
  if ( (int)result < 0 )
  {
    return result;
  }
  v9 = Microsoft::WRL::Details::Make<CMouseGestureProvider,>((__int64 *)&v21);
  v10 = 0LL;
  if ( &v19 != (char *)v9 )
  {
    v10 = *v9;
    *v9 = 0LL;
  }
  v11 = *((_QWORD *)this + 51);
  *((_QWORD *)this + 51) = v10;
  if ( v11 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  v12 = v21;
  if ( v21 )
  {
    v21 = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v12 + 16LL))(v12);
  }
  v13 = *((_QWORD *)this + 51);
  if ( !v13 )
  {
    return 2147942414LL;
  }
  DirectUI::Element::AddBehavior((__int64)this, v13 + 8);
  v14 = Microsoft::WRL::Details::Make<CAppListTileRearrangeBehavior,>((__int64 *)&v21);
  v15 = 0LL;
  if ( &v20 != (char *)v14 )
  {
    v15 = (volatile int *)*v14;
    *v14 = 0LL;
  }
  v16 = *((_QWORD *)this + 52);
  *((_QWORD *)this + 52) = v15;
  if ( v16 )
  {
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,WrlIDuiBehaviorImpl,IGestureClient>::Release(
      v16,
      v15);
  }
  v17 = (__int64)v21;
  if ( v21 )
  {
    v21 = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,WrlIDuiBehaviorImpl,IGestureClient>::Release(
      v17,
      v15);
  }
  v18 = (CRearrangeBehavior *)*((_QWORD *)this + 52);
  if ( !v18 )
  {
    return 2147942414LL;
  }
  CRearrangeBehavior::AddGestureProvider(
    v18,
    (struct IGestureProvider *)((*((_QWORD *)this + 50) + 24LL) & ((unsigned __int128)-(__int128)*((unsigned __int64 *)this
                                                                                                 + 50) >> 64)));
  CRearrangeBehavior::AddGestureProvider(*((CRearrangeBehavior **)this + 52), *((struct IGestureProvider **)this + 51));
  return DirectUI::Element::AddBehavior((__int64)this, *((_QWORD *)this + 52));
}
