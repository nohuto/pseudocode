/*
 * XREFs of ?ProcessFrameInputPreTargeting@CManipulationManager@@IEAAXPEAVCManipulationFrame@@@Z
 * Callers:
 *     ?ProcessManipulationInfo@CManipulationManager@@IEAAXPEAVCManipulationFrame@@@Z
 * Callees:
 *     ??0CManipulationContext@@QEAA@PEAVCComposition@@@Z
 *     ??2CInternalMilCmdConnection@@SAPEAX_K@Z
 *     ??4?$ComPtr@VCManipulationContext@@@WRL@Microsoft@@QEAAAEAV012@PEAVCManipulationContext@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TouchpadCoordinateTransformations@@@details@wil@@QEAA_NXZ
 *     ?ConvertToInputType@@YA?AW4InputType@@KI@Z
 *     ?Initialize@CManipulationContext@@QEAAJ_NU_LUID@@@Z
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsMousewheelFrame@CManipulationFrame@@QEBA_NXZ
 *     ?OnContactHoverDepart@CManipulationContext@@QEAAXI@Z
 *     ?OnHoverContact@CManipulationContext@@QEAAJPEAVCInteraction@@IW4InputType@@@Z
 *     ?OnNewContact@CManipulationManager@@IEAAJPEAVCInteraction@@IW4InputType@@_N22@Z
 *     ?QpcToMicroSec@QpcTimeConverter@@QEBAH_KPEA_K@Z
 *     ?ResolveInteractionHandle@CInteraction@@SAXIPEA_KPEAPEAV1@@Z
 *     ?Update@CPointerDeviceCache@@SAAEBUDEVICE_INFO@@PEAVCManipulationFrame@@@Z
 */

void __fastcall CManipulationManager::ProcessFrameInputPreTargeting(
        CManipulationManager *this,
        struct CManipulationFrame *a2)
{
  const struct DEVICE_INFO *v4; // rax
  int v5; // r12d
  const struct DEVICE_INFO *v6; // r13
  __int64 v7; // r9
  bool IsMousewheelFrame; // bl
  unsigned int v9; // r15d
  __int64 v10; // rsi
  unsigned __int64 v11; // rax
  int v12; // ecx
  int v13; // ecx
  unsigned __int64 v14; // rdx
  struct CInteraction *v15; // r11
  struct CInteraction *v16; // rcx
  int v17; // ecx
  __int128 v18; // xmm0
  __int128 v19; // xmm1
  __int128 v20; // xmm0
  __int128 v21; // xmm1
  __int128 v22; // xmm0
  __int128 v23; // xmm1
  __int128 v24; // xmm0
  __int128 v25; // xmm1
  __int128 v26; // xmm0
  unsigned __int64 *v27; // rdx
  CInteraction *v28; // rbx
  int v29; // edx
  unsigned int v30; // eax
  char v31; // r10
  CManipulationContext **v32; // r15
  CManipulationContext *v33; // rax
  CManipulationContext *v34; // rax
  unsigned int v35; // eax
  unsigned int v36; // eax
  char v37; // r8
  char v38; // r10
  __int64 v39; // rdx
  CManipulationContext *v40; // rcx
  __int64 v41; // [rsp+40h] [rbp-79h] BYREF
  __int128 v42; // [rsp+50h] [rbp-69h]
  __int128 v43; // [rsp+60h] [rbp-59h]
  __int128 v44; // [rsp+70h] [rbp-49h]
  __int128 v45; // [rsp+80h] [rbp-39h]
  __int128 v46; // [rsp+90h] [rbp-29h]
  __int128 v47; // [rsp+A0h] [rbp-19h]
  __int128 v48; // [rsp+B0h] [rbp-9h]
  __int128 v49; // [rsp+C0h] [rbp+7h]
  __int128 v50; // [rsp+D0h] [rbp+17h]
  bool v51; // [rsp+128h] [rbp+6Fh]
  int v52; // [rsp+130h] [rbp+77h]
  struct CInteraction *v53; // [rsp+138h] [rbp+7Fh] BYREF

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
  v51 = IsMousewheelFrame;
  v9 = 0;
  v52 = 0;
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
LABEL_15:
      v14 = *(_QWORD *)((char *)a2 + v10 + 448);
      v53 = 0LL;
      if ( (unsigned int)QpcTimeConverter::QpcToMicroSec(
                           (CManipulationManager *)((char *)this + 280),
                           v14,
                           (unsigned __int64 *)&v53) )
      {
        v16 = v53;
      }
      else
      {
        v16 = (struct CInteraction *)(1000LL * *(unsigned int *)((char *)a2 + v10 + 432));
      }
      *((_QWORD *)this + 37) = v16;
      if ( v5 == 3 )
      {
        *((_QWORD *)this + 38) = v16;
      }
      v17 = *(_DWORD *)((char *)a2 + v10 + 380);
      if ( (v17 & 0x20000) != 0 && (*(_DWORD *)((_BYTE *)a2 + v10 + 380) & 4) == 0
        || (v17 & 0x810000) != 0
        || IsMousewheelFrame )
      {
        v18 = *((_OWORD *)a2 + 2);
        v19 = *((_OWORD *)a2 + 3);
        v53 = v15;
        v42 = v18;
        v20 = *((_OWORD *)a2 + 4);
        v43 = v19;
        v21 = *((_OWORD *)a2 + 5);
        v44 = v20;
        v22 = *((_OWORD *)a2 + 6);
        v45 = v21;
        v23 = *((_OWORD *)a2 + 7);
        v46 = v22;
        v24 = *((_OWORD *)a2 + 8);
        v47 = v23;
        v25 = *((_OWORD *)a2 + 9);
        v48 = v24;
        v26 = *((_OWORD *)a2 + 10);
        v49 = v25;
        v50 = v26;
        v41 = v42;
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v53);
        v27 = (unsigned __int64 *)&v41;
        if ( (*(_DWORD *)((_BYTE *)a2 + v10 + 380) & 0x800000) != 0 )
        {
          v27 = 0LL;
        }
        CInteraction::ResolveInteractionHandle(*(_DWORD *)((char *)a2 + v10 + 560), v27, &v53);
        v28 = v53;
        if ( v53 )
        {
          v29 = *(_DWORD *)((char *)a2 + v10 + 380);
          if ( (v29 & 0x10000) != 0 || v51 )
          {
            CManipulationManager::s_needsStopAndEndInertia = 0;
            v36 = ConvertToInputType(v5, v29);
            CManipulationManager::OnNewContact(
              (__int64)this,
              v28,
              *(_DWORD *)((char *)a2 + v10 + 372),
              v36,
              v38,
              v37,
              v37);
            if ( CManipulationManager::s_needsStopAndEndInertia )
            {
              v39 = *(unsigned int *)((char *)a2 + v10 + 372);
              CManipulationManager::s_needsStopAndEndInertia = 0;
              StopAndEndInertia(0LL, v39);
            }
            if ( (*((_BYTE *)a2 + v10 + 380) & 1) == 0 )
            {
              v40 = (CManipulationContext *)*((_QWORD *)this + 30);
              if ( v40 )
              {
                CManipulationContext::OnContactHoverDepart(v40, *(_DWORD *)((char *)a2 + v10 + 372));
              }
            }
          }
          else if ( (v29 & 0x800000) != 0 )
          {
            v30 = ConvertToInputType(v5, v29);
            CManipulationManager::OnNewContact(
              (__int64)this,
              v28,
              *(_DWORD *)((char *)a2 + v10 + 372),
              v30,
              v31,
              v31,
              v31);
          }
          else
          {
            v32 = (CManipulationContext **)((char *)this + 240);
            if ( *((_QWORD *)this + 30) )
            {
              goto LABEL_38;
            }
            v33 = (CManipulationContext *)CInternalMilCmdConnection::operator new();
            v34 = v33 ? CManipulationContext::CManipulationContext(v33, *((struct CComposition **)this + 2)) : 0LL;
            Microsoft::WRL::ComPtr<CManipulationContext>::operator=(
              (_QWORD *)this + 30,
              (void (__fastcall ***)(_QWORD))v34);
            if ( *v32 )
            {
              CManipulationContext::Initialize(*v32, 0, c_defaultDesktopLuid);
            }
            if ( *v32 )
            {
LABEL_38:
              v35 = ConvertToInputType(*(_DWORD *)((char *)a2 + v10 + 368), *(_DWORD *)((char *)a2 + v10 + 380));
              CManipulationContext::OnHoverContact((__int64)*v32, v28, *(_DWORD *)((char *)a2 + v10 + 372), v35);
            }
            v9 = v52;
          }
        }
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v53);
        IsMousewheelFrame = v51;
      }
      v52 = ++v9;
      if ( v9 >= *((_DWORD *)a2 + 4) )
      {
        return;
      }
    }
    v11 = *(_QWORD *)((char *)a2 + v10 + 424);
    switch ( *((_DWORD *)v6 + 8) )
    {
      case 2:
        v13 = *((_DWORD *)v6 + 7) - HIDWORD(v11);
        *(_DWORD *)((char *)a2 + v10 + 428) = v11;
        *(_DWORD *)((char *)a2 + v10 + 424) = v13;
        goto LABEL_14;
      case 3:
        *(_DWORD *)((char *)a2 + v10 + 424) = *((_DWORD *)v6 + 6) - v11;
        v12 = *((_DWORD *)v6 + 7);
        v11 >>= 32;
        break;
      case 4:
        *(_DWORD *)((char *)a2 + v10 + 424) = HIDWORD(v11);
        v12 = *((_DWORD *)v6 + 6);
        break;
      default:
LABEL_14:
        *(_QWORD *)((char *)a2 + v10 + 408) = *(_QWORD *)((char *)a2 + v10 + 424);
        goto LABEL_15;
    }
    *(_DWORD *)((char *)a2 + v10 + 428) = v12 - v11;
    goto LABEL_14;
  }
}
