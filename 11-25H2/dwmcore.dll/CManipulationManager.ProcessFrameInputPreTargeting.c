/*
 * XREFs of ?ProcessFrameInputPreTargeting@CManipulationManager@@IEAAXPEAVCManipulationFrame@@@Z
 * Callers:
 *     ?ProcessManipulationInfo@CManipulationManager@@IEAAXPEAVCManipulationFrame@@@Z
 * Callees:
 *     ??0CManipulationContext@@QEAA@PEAVCComposition@@@Z
 *     ??2CInteractionTrackerBindingManager@@SAPEAX_K@Z
 *     ??4?$ComPtr@VCManipulationContext@@@WRL@Microsoft@@QEAAAEAV012@PEAVCManipulationContext@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TouchpadCoordinateTransformations@@@details@wil@@QEAA_NXZ
 *     ?ConvertToInputType@@YA?AW4InputType@@KI@Z
 *     ?Initialize@CManipulationContext@@QEAAJ_NK@Z
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsMousewheelFrame@CManipulationFrame@@QEBA_NXZ
 *     ?OnContactHoverDepart@CManipulationContext@@QEAAXI@Z
 *     ?OnHoverContact@CManipulationContext@@QEAAJPEAVCInteraction@@IW4InputType@@@Z
 *     ?OnNewContact@CManipulationManager@@IEAAJPEAVCInteraction@@IW4InputType@@_N22@Z
 *     ?ResolveInteractionHandle@CInteraction@@SAXIPEA_KPEAPEAV1@@Z
 *     ?Update@CPointerDeviceCache@@SAAEBUDEVICE_INFO@@PEAVCManipulationFrame@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CManipulationManager::ProcessFrameInputPreTargeting(
        CManipulationManager *this,
        struct CManipulationFrame *a2)
{
  const struct DEVICE_INFO *v4; // rax
  int v5; // r12d
  const struct DEVICE_INFO *v6; // r15
  __int64 v7; // r9
  bool v8; // r14
  unsigned int v9; // r13d
  __int64 v10; // rsi
  unsigned __int64 v11; // r11
  __int64 v12; // rax
  int v13; // ecx
  __int128 v14; // xmm0
  unsigned __int64 *v15; // rdx
  CInteraction *v16; // rbx
  int v17; // edx
  unsigned int v18; // eax
  char v19; // r8
  unsigned int v20; // eax
  __int64 v21; // rdx
  CManipulationContext *v22; // rcx
  unsigned __int64 v23; // rax
  int v24; // ecx
  int v25; // ecx
  CManipulationContext **v26; // r14
  CManipulationContext *v27; // rax
  unsigned int v28; // eax
  bool IsMousewheelFrame; // [rsp+118h] [rbp+10h]
  struct CInteraction *v30; // [rsp+120h] [rbp+18h] BYREF
  __int64 v31; // [rsp+128h] [rbp+20h] BYREF

  v4 = CPointerDeviceCache::Update(a2);
  v5 = *((_DWORD *)a2 + 92);
  v6 = v4;
  v7 = 256LL;
  if ( v5 != 5 )
  {
    v7 = 248LL;
  }
  *(_QWORD *)((char *)this + v7) = *((_QWORD *)a2 + 56);
  IsMousewheelFrame = CManipulationFrame::IsMousewheelFrame(a2);
  v8 = IsMousewheelFrame;
  v9 = 0;
  if ( *((_DWORD *)a2 + 4) )
  {
    while ( 1 )
    {
      v10 = 248LL * v9;
      if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_TouchpadCoordinateTransformations>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TouchpadCoordinateTransformations>::GetImpl'::`2'::impl)
        && v5 == 5
        && *((_BYTE *)v6 + 48) )
      {
        break;
      }
LABEL_5:
      v11 = *((_QWORD *)this + 35);
      if ( v11 )
      {
        v12 = *((_QWORD *)this + 36) * (*(_QWORD *)((char *)a2 + v10 + 448) / v11)
            + *((_QWORD *)this + 36) * (*(_QWORD *)((char *)a2 + v10 + 448) % v11) / v11;
      }
      else
      {
        v12 = 1000LL * *(unsigned int *)((char *)a2 + v10 + 432);
      }
      *((_QWORD *)this + 37) = v12;
      if ( v5 == 3 )
      {
        *((_QWORD *)this + 38) = v12;
      }
      v13 = *(_DWORD *)((char *)a2 + v10 + 380);
      if ( (((v13 & 0x20006) - 0x20000) & 0xFFFFFFFD) == 0 || (v13 & 0x810000) != 0 || v8 )
      {
        v14 = *((_OWORD *)a2 + 2);
        v30 = 0LL;
        v31 = v14;
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v30);
        v15 = (unsigned __int64 *)&v31;
        if ( (*(_DWORD *)((_BYTE *)a2 + v10 + 380) & 0x800000) != 0 )
        {
          v15 = 0LL;
        }
        CInteraction::ResolveInteractionHandle(*(_DWORD *)((char *)a2 + v10 + 560), v15, &v30);
        v16 = v30;
        if ( v30 )
        {
          v17 = *(_DWORD *)((char *)a2 + v10 + 380);
          if ( (v17 & 0x10000) != 0 || v8 )
          {
            CManipulationManager::s_needsStopAndEndInertia = 0;
            v18 = ConvertToInputType(v5, v17);
            CManipulationManager::OnNewContact(
              (__int64)this,
              v16,
              *(_DWORD *)((char *)a2 + v10 + 372),
              v18,
              0,
              v19,
              v19);
            if ( CManipulationManager::s_needsStopAndEndInertia )
            {
              v21 = *(unsigned int *)((char *)a2 + v10 + 372);
              CManipulationManager::s_needsStopAndEndInertia = 0;
              StopAndEndInertia(0LL, v21);
            }
            if ( (*((_BYTE *)a2 + v10 + 380) & 1) == 0 )
            {
              v22 = (CManipulationContext *)*((_QWORD *)this + 30);
              if ( v22 )
              {
                CManipulationContext::OnContactHoverDepart(v22, *(_DWORD *)((char *)a2 + v10 + 372));
              }
            }
          }
          else if ( (v17 & 0x800000) != 0 )
          {
            v20 = ConvertToInputType(v5, v17);
            CManipulationManager::OnNewContact((__int64)this, v16, *(_DWORD *)((char *)a2 + v10 + 372), v20, 0, 0, 0);
          }
          else
          {
            v26 = (CManipulationContext **)((char *)this + 240);
            if ( *((_QWORD *)this + 30) )
            {
              goto LABEL_46;
            }
            v27 = (CManipulationContext *)CInteractionTrackerBindingManager::operator new();
            if ( v27 )
            {
              v27 = CManipulationContext::CManipulationContext(v27, *((struct CComposition **)this + 2));
            }
            Microsoft::WRL::ComPtr<CManipulationContext>::operator=(
              (_QWORD *)this + 30,
              (void (__fastcall ***)(_QWORD))v27);
            if ( *v26 )
            {
              CManipulationContext::Initialize(*v26, 0, 0);
            }
            if ( *v26 )
            {
LABEL_46:
              v28 = ConvertToInputType(*(_DWORD *)((char *)a2 + v10 + 368), *(_DWORD *)((char *)a2 + v10 + 380));
              CManipulationContext::OnHoverContact(
                (__int64)*v26,
                (__int64)v16,
                *(_DWORD *)((char *)a2 + v10 + 372),
                v28);
            }
            v8 = IsMousewheelFrame;
          }
          if ( v16 )
          {
            (*(void (__fastcall **)(CInteraction *))(*(_QWORD *)v16 + 16LL))(v16);
          }
        }
      }
      if ( ++v9 >= *((_DWORD *)a2 + 4) )
      {
        return;
      }
    }
    v23 = *(_QWORD *)((char *)a2 + v10 + 424);
    switch ( *((_DWORD *)v6 + 8) )
    {
      case 2:
        v25 = *((_DWORD *)v6 + 7) - HIDWORD(v23);
        *(_DWORD *)((char *)a2 + v10 + 428) = v23;
        *(_DWORD *)((char *)a2 + v10 + 424) = v25;
        goto LABEL_39;
      case 3:
        *(_DWORD *)((char *)a2 + v10 + 424) = *((_DWORD *)v6 + 6) - v23;
        v24 = *((_DWORD *)v6 + 7);
        v23 >>= 32;
        break;
      case 4:
        *(_DWORD *)((char *)a2 + v10 + 424) = HIDWORD(v23);
        v24 = *((_DWORD *)v6 + 6);
        break;
      default:
LABEL_39:
        *(_QWORD *)((char *)a2 + v10 + 408) = *(_QWORD *)((char *)a2 + v10 + 424);
        goto LABEL_5;
    }
    *(_DWORD *)((char *)a2 + v10 + 428) = v24 - v23;
    goto LABEL_39;
  }
}
