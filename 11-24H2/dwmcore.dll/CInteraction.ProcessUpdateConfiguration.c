/*
 * XREFs of ?ProcessUpdateConfiguration@CInteraction@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_INTERACTION_UPDATECONFIGURATION@@PEBXI@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ??3@YAXPEAX@Z
 *     ??_GInteractionUpdate@CManipulationManager@@QEAAPEAXI@Z
 *     ??_U@YAPEAX_K@Z
 *     ?Insert@?$CQueue@PEAUInteractionUpdate@CManipulationManager@@@@AEAAJ_NPEAUInteractionUpdate@CManipulationManager@@@Z
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?TraceUpdatedConfiguration@CInteraction@@QEAAXW4Enum@InteractionConfigurationUpdateType@@W42InteractionInputType@@IPEBX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memcpy_0
 *     memset_0
 */

__int64 __fastcall CInteraction::ProcessUpdateConfiguration(
        CInteraction *this,
        struct CResourceTable *a2,
        const struct tagMILCMD_INTERACTION_UPDATECONFIGURATION *a3,
        void *a4,
        size_t Size)
{
  int v6; // r8d
  __int64 v8; // r14
  __int64 v9; // rax
  __int64 v10; // rax
  unsigned __int64 v11; // kr00_8
  SIZE_T v12; // rsi
  __int64 v13; // r14
  __int64 v14; // rcx
  int v15; // eax
  void *v16; // rbp
  int v17; // r13d
  int v18; // ebx
  void *v19; // rax
  __int64 v20; // rdi
  __int64 v21; // rdx
  __int64 v22; // rcx
  int v23; // eax
  void *v24; // rax
  signed __int32 v25; // esi
  DWORD v26; // ebx
  unsigned int v28; // eax
  unsigned int v29; // [rsp+20h] [rbp-48h]
  struct CResourceTable *v30; // [rsp+78h] [rbp+10h] BYREF
  void *Src; // [rsp+88h] [rbp+20h]

  Src = a4;
  v30 = a2;
  v6 = *((_DWORD *)a3 + 4);
  v30 = 0LL;
  v8 = 0LL;
  if ( v6 == 1 || v6 == 2 || v6 == 3 )
  {
LABEL_2:
    v9 = 12LL;
    goto LABEL_3;
  }
  if ( v6 != 4 )
  {
    if ( v6 != 5 )
    {
      v26 = -2147024809;
      v29 = 316;
      goto LABEL_21;
    }
    goto LABEL_2;
  }
  v9 = 4LL;
LABEL_3:
  v11 = v9;
  v10 = *((unsigned int *)a3 + 2) * v9;
  if ( is_mul_ok(*((unsigned int *)a3 + 2), v11) )
  {
    v12 = (unsigned int)Size;
    if ( v10 == (unsigned int)Size )
    {
      CInteraction::TraceUpdatedConfiguration((__int64)this, *((_DWORD *)a3 + 3), v6, *((_DWORD *)a3 + 2), (__int64)a4);
      v13 = *((_QWORD *)this + 3);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v30);
      v14 = *(_QWORD *)(v13 + 680);
      if ( v14 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 8LL))(v14);
        v8 = *(_QWORD *)(v13 + 680);
        if ( v8 )
        {
          v15 = *((_DWORD *)a3 + 4);
          v16 = 0LL;
          v17 = *((_DWORD *)a3 + 2);
          v18 = *((_DWORD *)a3 + 3);
          LODWORD(v30) = v15;
          v19 = operator new(0x48uLL);
          v20 = (__int64)v19;
          if ( !v19 )
          {
            v26 = -2147024882;
            v25 = -2147024882;
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x2E0u, 0LL);
LABEL_24:
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v25, 0x14Du, 0LL);
            goto LABEL_16;
          }
          memset_0(v19, 0, 0x48uLL);
          *(_DWORD *)v20 = 7;
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)(v20 + 8));
          if ( *(CInteraction **)(v20 + 16) != this )
          {
            (*(void (__fastcall **)(CInteraction *))(*(_QWORD *)this + 8LL))(this);
            v22 = *(_QWORD *)(v20 + 16);
            *(_QWORD *)(v20 + 16) = this;
            if ( v22 )
            {
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
            }
          }
          v23 = (int)v30;
          *(_DWORD *)(v20 + 48) = v17;
          *(_DWORD *)(v20 + 40) = v18;
          *(_DWORD *)(v20 + 44) = v23;
          *(_QWORD *)(v20 + 56) = 0LL;
          if ( (_DWORD)Size )
          {
            v24 = operator new[](v12);
            v16 = v24;
            if ( !v24 )
            {
              v25 = -2147024882;
              v28 = 749;
              goto LABEL_35;
            }
            memcpy_0(v24, Src, v12);
            *(_QWORD *)(v20 + 56) = v16;
          }
          v25 = CQueue<CManipulationManager::InteractionUpdate *>::Insert(v22, v21, v20);
          if ( v25 >= 0 )
          {
            goto LABEL_15;
          }
          v28 = 761;
LABEL_35:
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v25, v28, 0LL);
          CManipulationManager::InteractionUpdate::`scalar deleting destructor'((CManipulationManager::InteractionUpdate *)v20);
          if ( v16 )
          {
            operator delete(v16);
          }
LABEL_15:
          v26 = v25;
          if ( v25 >= 0 )
          {
            goto LABEL_16;
          }
          goto LABEL_24;
        }
      }
      else
      {
        v8 = 0LL;
      }
      v26 = -2147467259;
      v29 = 331;
    }
    else
    {
      v26 = -2003303421;
      v29 = 323;
    }
  }
  else
  {
    v26 = -2147024362;
    v29 = 319;
  }
LABEL_21:
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v26, v29, 0LL);
LABEL_16:
  if ( v8 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return v26;
}
