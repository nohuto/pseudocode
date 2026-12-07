/*
 * XREFs of ?InitializeCompleted@CFlipToken@@IEAAJAEBU_D3DKMT_FLIPMODEL_PRESENTHISTORYTOKEN@@_N@Z
 * Callers:
 *     ?CreateFlipExToken@CTokenManager@@IEAAJ_KAEBU_D3DKMT_FLIPMODEL_PRESENTHISTORYTOKEN@@PEA_N@Z
 *     ?CreateFlipToken@CToken@@CAJ_KPEAVCompositionSurfaceObject@@AEBU_D3DKMT_FLIPMODEL_PRESENTHISTORYTOKEN@@PEAPEAV1@@Z
 * Callees:
 *     ?Initialize@CToken@@MEAAJXZ
 *     ?NotifyTokenCompleted@CompositionSurfaceObject@@QEAAJAEBVCFlipToken@@@Z
 *     ?NotifyTokenInFrame@CompositionSurfaceObject@@QEAAJAEBVCToken@@PEA_N_K@Z
 *     ?SignalGpuFenceAndPresentLimitSemaphore@CFlipToken@@IEAAX_N@Z
 *     ?TraceStateChanged@CFlipToken@@AEBAXXZ
 *     ?ValidateDXGIAlphaMode@@YAJW4DXGI_ALPHA_MODE@@@Z
 *     _guard_dispatch_icall
 *     DxgkGetWin32kImportTable
 *     Feature_SynchronizedLayoutPublicApi__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall CFlipToken::InitializeCompleted(
        CFlipToken *this,
        const struct _D3DKMT_FLIPMODEL_PRESENTHISTORYTOKEN *a2,
        char a3)
{
  int v6; // esi
  __int64 v8; // rbp
  _DWORD *v9; // rcx
  __int64 v10; // r8
  struct _D3DKMT_FLIPMODEL_PRESENTHISTORYTOKENFLAGS::$999A3466B180106FECC6453D6FF00F87::$CDA7573B07EF0A4513B0E43B6C419F7F Value; // eax
  UINT PlaneIndex; // eax
  __int64 Win32kImportTable; // rax
  D3DDDI_HDR_METADATA_TYPE HDRMetaDataType; // ecx
  __int32 v15; // ecx
  bool v16; // [rsp+48h] [rbp+20h] BYREF

  v6 = CToken::Initialize(this);
  if ( v6 >= 0 )
  {
    (*(void (__fastcall **)(CFlipToken *))(*(_QWORD *)this + 24LL))(this);
    v6 = ValidateDXGIAlphaMode((a2->Flags.Value >> 7) & 3);
    if ( v6 >= 0 )
    {
      *((_QWORD *)this + 13) = a2->FenceValue;
      if ( (signed int)a2->RemainingTokens < a2->ScrollRect.top && a2->ScrollRect.left < a2->ScrollRect.right )
      {
        *((_DWORD *)this + 17) = 1;
        *(_OWORD *)((char *)this + 72) = *(_OWORD *)&a2->RemainingTokens;
        *((_QWORD *)this + 11) = *(_QWORD *)&a2->ScrollRect.bottom;
      }
      *((_DWORD *)this + 32) = a2->FlipInterval;
      *((_DWORD *)this + 31) = a2->ScrollOffset.y;
      *((_DWORD *)this + 30) = a2->SwapChainIndex;
      *((_DWORD *)this + 57) = LODWORD(a2->Transform[4]);
      *((_BYTE *)this + 132) = (a2->Flags.Value & 0x800000) != 0;
      *((_BYTE *)this + 134) = (a2->Flags.Value & 2) != 0;
      *((_BYTE *)this + 152) = (a2->Flags.Value & 8) != 0;
      *((_BYTE *)this + 153) = (a2->Flags.Value & 0x10) != 0;
      *((_BYTE *)this + 133) = (a2->Flags.Value & 0x20) != 0;
      *((_BYTE *)this + 154) = (a2->Flags.Value & 0x40) != 0;
      *((_DWORD *)this + 39) = (a2->Flags.Value >> 7) & 3;
      *((_DWORD *)this + 34) = a2->PresentCount;
      *((_DWORD *)this + 35) = LODWORD(a2->RevealColor[0]);
      *((_DWORD *)this + 36) = LODWORD(a2->RevealColor[1]);
      *((_DWORD *)this + 37) = LODWORD(a2->RevealColor[2]);
      *((_DWORD *)this + 40) = LODWORD(a2->RevealColor[3]);
      *(_OWORD *)((char *)this + 164) = *(_OWORD *)((char *)&a2->1 + 580);
      *(_OWORD *)((char *)this + 180) = *(_OWORD *)&a2->DestWidth;
      *((_DWORD *)this + 49) = a2->SourceRect.right;
      *((_DWORD *)this + 50) = a2->SourceRect.bottom;
      *((_DWORD *)this + 143) = a2->ScatterBlts.Blts[11].DestinationOffset.x;
      *((_BYTE *)this + 579) = (a2->Flags.Value & 0x2000) != 0;
      *((_QWORD *)this + 74) = a2->dxgContext;
      *((_DWORD *)this + 152) = a2->VidPnSourceId;
      *((_DWORD *)this + 58) = a2->CustomDurationFlipInterval;
      *((_DWORD *)this + 153) = a2->CustomDuration;
      *((_BYTE *)this + 584) = (a2->Flags.Value & 0x8000000) != 0;
      if ( (unsigned int)Feature_SynchronizedLayoutPublicApi__private_IsEnabledDeviceUsageNoInline() )
      {
        if ( a2->hSyncObject )
        {
          Win32kImportTable = DxgkGetWin32kImportTable();
          v6 = (*(__int64 (__fastcall **)(HANDLE, char *))(Win32kImportTable + 80))(a2->hSyncObject, (char *)this + 616);
          if ( v6 >= 0 )
          {
            *((_BYTE *)this + 585) = 1;
          }
        }
      }
      v9 = (_DWORD *)((char *)this + 204);
      v10 = 6LL;
      do
      {
        *v9 = *(_DWORD *)((char *)v9 + (char *)a2 - (char *)this + 552);
        ++v9;
        --v10;
      }
      while ( v10 );
      if ( !a2->PresentLimitSemaphoreId )
      {
        *((_BYTE *)this + 578) = 1;
      }
      *((_BYTE *)this + 582) = a3;
      Value = (struct _D3DKMT_FLIPMODEL_PRESENTHISTORYTOKENFLAGS::$999A3466B180106FECC6453D6FF00F87::$CDA7573B07EF0A4513B0E43B6C419F7F)a2->Flags.Value;
      if ( (*(_DWORD *)&Value & 0x100000) != 0 )
      {
        *((_QWORD *)this + 75) = a2->confirmationCookie;
        *((_BYTE *)this + 580) = 1;
      }
      else if ( (*(_DWORD *)&Value & 0x1000000) != 0 )
      {
        *((_BYTE *)this + 581) = 1;
      }
      PlaneIndex = a2->PlaneIndex;
      if ( PlaneIndex )
      {
        if ( PlaneIndex > 0x10 )
        {
          v6 = -1073741811;
        }
        else
        {
          v8 = 0LL;
          for ( *((_DWORD *)this + 78) = PlaneIndex; (unsigned int)v8 < a2->PlaneIndex; v8 = (unsigned int)(v8 + 1) )
          {
            *(_OWORD *)((char *)this + 16 * (unsigned int)v8 + 316) = *((_OWORD *)&a2->ColorSpace + v8);
            (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 12) + 40LL))(*((_QWORD *)this + 12));
          }
        }
      }
      if ( *((_BYTE *)this + 154) )
      {
        HDRMetaDataType = a2->HDRMetaDataType;
        *((_DWORD *)this + 59) = HDRMetaDataType;
        v15 = HDRMetaDataType - 1;
        if ( v15 )
        {
          if ( v15 == 1 )
          {
            *((_OWORD *)this + 15) = *(_OWORD *)a2->HDRMetaDataHDR10.RedPrimary;
            *((_OWORD *)this + 16) = *(_OWORD *)&a2->HDRMetaDataHDR10Plus.Data[16];
            *((_OWORD *)this + 17) = *(_OWORD *)&a2->HDRMetaDataHDR10Plus.Data[32];
            *((_OWORD *)this + 18) = *(_OWORD *)&a2->HDRMetaDataHDR10Plus.Data[48];
            *((_QWORD *)this + 38) = *(_QWORD *)&a2->HDRMetaDataHDR10Plus.Data[64];
          }
        }
        else
        {
          *((_OWORD *)this + 15) = *(_OWORD *)a2->HDRMetaDataHDR10.RedPrimary;
          *((_QWORD *)this + 32) = *(_QWORD *)&a2->HDRMetaDataHDR10Plus.Data[16];
          *((_DWORD *)this + 66) = a2->ScatterBlts.Blts[0].SourceRect.top;
        }
      }
      if ( (a2->Flags.Value & 0x20000000) != 0
        && (!(*(unsigned __int8 (__fastcall **)(CFlipToken *))(*(_QWORD *)this + 144LL))(this)
         || (*(unsigned __int8 (__fastcall **)(CFlipToken *))(*(_QWORD *)this + 152LL))(this)) )
      {
        CFlipToken::SignalGpuFenceAndPresentLimitSemaphore(this, 1);
      }
    }
  }
  CFlipToken::TraceStateChanged(this);
  if ( v6 >= 0 )
  {
    v6 = CompositionSurfaceObject::NotifyTokenCompleted(*((CompositionSurfaceObject **)this + 6), this);
    if ( v6 >= 0 && !*((_BYTE *)this + 582) )
    {
      v16 = 0;
      *((_DWORD *)this + 6) = 3;
      CFlipToken::TraceStateChanged(this);
      return (unsigned int)CompositionSurfaceObject::NotifyTokenInFrame(
                             *((CompositionSurfaceObject **)this + 6),
                             this,
                             &v16);
    }
  }
  return (unsigned int)v6;
}
