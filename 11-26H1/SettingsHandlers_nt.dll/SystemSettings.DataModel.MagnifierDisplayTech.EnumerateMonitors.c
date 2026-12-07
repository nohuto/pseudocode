/*
 * XREFs of ?EnumerateMonitors@MagnifierDisplayTech@DataModel@SystemSettings@@SAXAEAV?$vector@UMagnifierMonitorInfo@DataModel@SystemSettings@@V?$allocator@UMagnifierMonitorInfo@DataModel@SystemSettings@@@std@@@std@@@Z
 * Callers:
 *     ??0CMagnifierDisplayCountSetting@DataModel@SystemSettings@@QEAA@XZ
 *     ?HandleNotification@CMagnifierDisplayCountSetting@DataModel@SystemSettings@@UEAAXUWINDOWPROC_PARAMS@23@@Z
 *     ?PopulateMonitorList@CMagnifierMonitorListSetting@DataModel@SystemSettings@@AEAAJXZ
 *     SystemSettings::DataModel::MagnifierGetDisplayCountText
 * Callees:
 *     ??$_Construct_n@$$V@?$vector@UDISPLAYCONFIG_MODE_INFO@@V?$allocator@UDISPLAYCONFIG_MODE_INFO@@@std@@@std@@AEAAX_K@Z
 *     ??$_Destroy_range@V?$allocator@UMagnifierMonitorInfo@DataModel@SystemSettings@@@std@@@std@@YAXPEAUMagnifierMonitorInfo@DataModel@SystemSettings@@QEAU123@AEAV?$allocator@UMagnifierMonitorInfo@DataModel@SystemSettings@@@0@@Z
 *     ??$_Emplace_reallocate@AEBUDISPLAYCONFIG_PATH_INFO@@@?$vector@UDISPLAYCONFIG_PATH_INFO@@V?$allocator@UDISPLAYCONFIG_PATH_INFO@@@std@@@std@@AEAAPEAUDISPLAYCONFIG_PATH_INFO@@QEAU2@AEBU2@@Z
 *     ??$_Emplace_reallocate@UMagnifierMonitorInfo@DataModel@SystemSettings@@@?$vector@UMagnifierMonitorInfo@DataModel@SystemSettings@@V?$allocator@UMagnifierMonitorInfo@DataModel@SystemSettings@@@std@@@std@@AEAAPEAUMagnifierMonitorInfo@DataModel@SystemSettings@@QEAU234@$$QEAU234@@Z
 *     ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@UDISPLAYCONFIG_PATH_INFO@@V?$allocator@UDISPLAYCONFIG_PATH_INFO@@@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z
 *     ??$_Uninitialized_value_construct_n@V?$allocator@UDISPLAYCONFIG_PATH_INFO@@@std@@@std@@YAPEAUDISPLAYCONFIG_PATH_INFO@@PEAU1@_KAEAV?$allocator@UDISPLAYCONFIG_PATH_INFO@@@0@@Z
 *     ??0?$vector@UDISPLAYCONFIG_PATH_INFO@@V?$allocator@UDISPLAYCONFIG_PATH_INFO@@@std@@@std@@QEAA@_KAEBV?$allocator@UDISPLAYCONFIG_PATH_INFO@@@1@@Z
 *     ??0MagnifierMonitorInfo@DataModel@SystemSettings@@QEAA@$$QEAU012@@Z
 *     ??1?$vector@U_rdpListener@RemoteDesktop@SystemSettings@@V?$allocator@U_rdpListener@RemoteDesktop@SystemSettings@@@std@@@std@@QEAA@XZ
 *     ??1MagnifierMonitorInfo@DataModel@SystemSettings@@QEAA@XZ
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_Tidy@?$vector@UDISPLAYCONFIG_MODE_INFO@@V?$allocator@UDISPLAYCONFIG_MODE_INFO@@@std@@@std@@AEAAXXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?GetResolutionText@MagnifierDisplayTech@DataModel@SystemSettings@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBUDISPLAYCONFIG_PATH_INFO@@AEBV?$vector@UDISPLAYCONFIG_MODE_INFO@@V?$allocator@UDISPLAYCONFIG_MODE_INFO@@@std@@@5@@Z
 *     ?GetSourceGdiNumber@MagnifierDisplayTech@DataModel@SystemSettings@@SAIAEBUDISPLAYCONFIG_PATH_INFO@@@Z
 *     ?GetSourceMode@MagnifierDisplayTech@DataModel@SystemSettings@@SAPEBUDISPLAYCONFIG_SOURCE_MODE@@AEBUDISPLAYCONFIG_PATH_INFO@@AEBV?$vector@UDISPLAYCONFIG_MODE_INFO@@V?$allocator@UDISPLAYCONFIG_MODE_INFO@@@std@@@std@@@Z
 *     ?PathSourcesAreSame@MagnifierDisplayTech@DataModel@SystemSettings@@SA_NAEBUDISPLAYCONFIG_PATH_INFO@@0AEBV?$vector@UDISPLAYCONFIG_MODE_INFO@@V?$allocator@UDISPLAYCONFIG_MODE_INFO@@@std@@@std@@@Z
 *     ?ReadPerMonitorZoom@MagnifierDisplayTech@DataModel@SystemSettings@@SAKAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 *     ?ResolveFriendlyName@MagnifierDisplayTech@DataModel@SystemSettings@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBUDISPLAYCONFIG_TARGET_DEVICE_NAME@@@Z
 *     ?ResolveMonitorIdentity@MagnifierDisplayTech@DataModel@SystemSettings@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBG@Z
 *     __security_check_cookie
 *     memset_0
 */

// Hidden C++ exception states: #wind=4
void __fastcall SystemSettings::DataModel::MagnifierDisplayTech::EnumerateMonitors(__int64 a1)
{
  SystemSettings::DataModel::MagnifierMonitorInfo *v2; // rdx
  __int64 v3; // r8
  DISPLAYCONFIG_PATH_INFO *v4; // rsi
  DISPLAYCONFIG_PATH_INFO *v5; // rbx
  unsigned __int64 v6; // rcx
  char v7; // r15
  __m128i si128; // xmm6
  __int64 v9; // rax
  __int64 ResolutionText; // rax
  _DWORD *i; // r14
  unsigned __int64 SourceMode; // rax
  _QWORD *v13; // rax
  __int64 v14; // rdx
  UINT32 numPathArrayElements[2]; // [rsp+38h] [rbp-D0h] BYREF
  DISPLAYCONFIG_PATH_INFO *pathArray; // [rsp+40h] [rbp-C8h] BYREF
  void *v17; // [rsp+48h] [rbp-C0h]
  __int64 v18; // [rsp+50h] [rbp-B8h]
  __int128 v19; // [rsp+58h] [rbp-B0h] BYREF
  __m256i modeInfoArray; // [rsp+68h] [rbp-A0h] BYREF
  _OWORD v21[2]; // [rsp+88h] [rbp-80h] BYREF
  int PerMonitorZoom; // [rsp+A8h] [rbp-60h]
  __int128 v23; // [rsp+B0h] [rbp-58h] BYREF
  __int64 v24; // [rsp+C0h] [rbp-48h]
  __int64 v25; // [rsp+C8h] [rbp-40h]
  __int128 v26; // [rsp+D0h] [rbp-38h] BYREF
  __int64 v27; // [rsp+E0h] [rbp-28h]
  __int64 v28; // [rsp+E8h] [rbp-20h]
  __int16 v29; // [rsp+F0h] [rbp-18h]
  int SourceGdiNumber; // [rsp+F4h] [rbp-14h]
  _QWORD v31[4]; // [rsp+F8h] [rbp-10h] BYREF
  DISPLAYCONFIG_DEVICE_INFO_HEADER requestPacket; // [rsp+118h] [rbp+10h] BYREF
  _BYTE v33[144]; // [rsp+12Ch] [rbp+24h] BYREF
  _WORD v34[134]; // [rsp+1BCh] [rbp+B4h] BYREF

  v2 = *(SystemSettings::DataModel::MagnifierMonitorInfo **)(a1 + 8);
  if ( *(SystemSettings::DataModel::MagnifierMonitorInfo **)a1 != v2 )
  {
    std::_Destroy_range<std::allocator<SystemSettings::DataModel::MagnifierMonitorInfo>>(
      *(SystemSettings::DataModel::MagnifierMonitorInfo **)a1,
      v2);
    *(_QWORD *)(a1 + 8) = *(_QWORD *)a1;
  }
  numPathArrayElements[0] = 0;
  numPathArrayElements[1] = 0;
  if ( !GetDisplayConfigBufferSizes(0x51u, numPathArrayElements, &numPathArrayElements[1]) && numPathArrayElements[0] )
  {
    std::vector<DISPLAYCONFIG_PATH_INFO>::vector<DISPLAYCONFIG_PATH_INFO>(
      (char **)&pathArray,
      numPathArrayElements[0],
      v3);
    memset(&modeInfoArray.m256i_u64[1], 0, 24);
    std::vector<DISPLAYCONFIG_MODE_INFO>::_Construct_n<>(&modeInfoArray.m256i_i64[1], numPathArrayElements[1]);
    if ( !QueryDisplayConfig(
            0x51u,
            numPathArrayElements,
            pathArray,
            &numPathArrayElements[1],
            (DISPLAYCONFIG_MODE_INFO *)modeInfoArray.m256i_i64[1],
            0LL) )
    {
      v4 = (DISPLAYCONFIG_PATH_INFO *)v17;
      v5 = pathArray;
      v6 = 0x8E38E38E38E38E39uLL * (((_BYTE *)v17 - (_BYTE *)pathArray) >> 3);
      if ( numPathArrayElements[0] >= v6 )
      {
        if ( numPathArrayElements[0] > v6 )
        {
          if ( numPathArrayElements[0] <= 0x8E38E38E38E38E39uLL * ((v18 - (__int64)pathArray) >> 3) )
          {
            v4 = (DISPLAYCONFIG_PATH_INFO *)std::_Uninitialized_value_construct_n<std::allocator<DISPLAYCONFIG_PATH_INFO>>(
                                              (char *)v17,
                                              numPathArrayElements[0] - v6);
            v17 = v4;
          }
          else
          {
            std::vector<DISPLAYCONFIG_PATH_INFO>::_Resize_reallocate<std::_Value_init_tag>(
              (const void **)&pathArray,
              numPathArrayElements[0]);
            v4 = (DISPLAYCONFIG_PATH_INFO *)v17;
          }
          v5 = pathArray;
        }
      }
      else
      {
        v4 = &pathArray[numPathArrayElements[0]];
        v17 = v4;
      }
      v19 = 0LL;
      modeInfoArray.m256i_i64[0] = 0LL;
      v7 = 0;
      if ( v5 == v4 )
      {
        goto LABEL_37;
      }
      si128 = _mm_load_si128((const __m128i *)&_xmm);
      do
      {
        if ( (v5->flags & 1) != 0 )
        {
          memset_0(v33, 0, 0x190uLL);
          requestPacket.type = DISPLAYCONFIG_DEVICE_INFO_GET_TARGET_NAME;
          requestPacket.size = 420;
          requestPacket.adapterId = v5->targetInfo.adapterId;
          requestPacket.id = v5->targetInfo.id;
          if ( !DisplayConfigGetDeviceInfo(&requestPacket) )
          {
            v21[0] = 0LL;
            v21[1] = si128;
            LOWORD(v21[0]) = 0;
            PerMonitorZoom = 100;
            v23 = 0LL;
            v24 = 0LL;
            v25 = 7LL;
            LOWORD(v23) = 0;
            v26 = 0LL;
            v27 = 0LL;
            v28 = 7LL;
            LOWORD(v26) = 0;
            v29 = 0;
            SourceGdiNumber = 0;
            v9 = SystemSettings::DataModel::MagnifierDisplayTech::ResolveFriendlyName(
                   (__int64)v31,
                   (__int64)&requestPacket);
            std::wstring::operator=(v21, v9);
            std::wstring::_Tidy_deallocate((__int64)v31);
            ResolutionText = SystemSettings::DataModel::MagnifierDisplayTech::GetResolutionText(
                               (__int64)v31,
                               (__int64)v5,
                               &modeInfoArray.m256i_i64[1]);
            std::wstring::operator=(&v26, ResolutionText);
            std::wstring::_Tidy_deallocate((__int64)v31);
            SourceGdiNumber = SystemSettings::DataModel::MagnifierDisplayTech::GetSourceGdiNumber(v5);
            for ( i = (_DWORD *)v19; i != *((_DWORD **)&v19 + 1); i += 18 )
            {
              if ( SystemSettings::DataModel::MagnifierDisplayTech::PathSourcesAreSame(
                     i,
                     v5,
                     &modeInfoArray.m256i_i64[1]) )
              {
                LOBYTE(v29) = 1;
                break;
              }
            }
            if ( !v7 )
            {
              SourceMode = SystemSettings::DataModel::MagnifierDisplayTech::GetSourceMode(
                             (__int64)v5,
                             &modeInfoArray.m256i_i64[1]);
              if ( SourceMode )
              {
                if ( !*(_DWORD *)(SourceMode + 12) && !*(_DWORD *)(SourceMode + 16) )
                {
                  HIBYTE(v29) = 1;
                  v7 = 1;
                }
              }
            }
            v13 = SystemSettings::DataModel::MagnifierDisplayTech::ResolveMonitorIdentity(v31, v34);
            std::wstring::operator=(&v23, (__int64)v13);
            std::wstring::_Tidy_deallocate((__int64)v31);
            PerMonitorZoom = SystemSettings::DataModel::MagnifierDisplayTech::ReadPerMonitorZoom((__int64)&v23);
            if ( *(_QWORD *)(a1 + 8) == *(_QWORD *)(a1 + 16) )
            {
              std::vector<SystemSettings::DataModel::MagnifierMonitorInfo>::_Emplace_reallocate<SystemSettings::DataModel::MagnifierMonitorInfo>(
                (__int64 *)a1,
                *(_QWORD *)(a1 + 8),
                (__int64)v21);
            }
            else
            {
              SystemSettings::DataModel::MagnifierMonitorInfo::MagnifierMonitorInfo(*(_QWORD *)(a1 + 8), (__int64)v21);
              *(_QWORD *)(a1 + 8) += 112LL;
            }
            v14 = *((_QWORD *)&v19 + 1);
            if ( *((_QWORD *)&v19 + 1) == modeInfoArray.m256i_i64[0] )
            {
              std::vector<DISPLAYCONFIG_PATH_INFO>::_Emplace_reallocate<DISPLAYCONFIG_PATH_INFO const &>(
                (const void **)&v19,
                *((_BYTE **)&v19 + 1),
                (__int128 *)v5);
            }
            else
            {
              **((_OWORD **)&v19 + 1) = *(_OWORD *)&v5->sourceInfo.adapterId.LowPart;
              *(_OWORD *)(v14 + 16) = *(_OWORD *)&v5->sourceInfo.statusFlags;
              *(_OWORD *)(v14 + 32) = *(_OWORD *)&v5->targetInfo.modeInfoIdx;
              *(_OWORD *)(v14 + 48) = *(_OWORD *)&v5->targetInfo.refreshRate.Numerator;
              *(_QWORD *)(v14 + 64) = *(_QWORD *)&v5->targetInfo.statusFlags;
              *((_QWORD *)&v19 + 1) += 72LL;
            }
            SystemSettings::DataModel::MagnifierMonitorInfo::~MagnifierMonitorInfo((SystemSettings::DataModel::MagnifierMonitorInfo *)v21);
          }
        }
        ++v5;
      }
      while ( v5 != v4 );
      if ( !v7 )
      {
LABEL_37:
        if ( *(_QWORD *)a1 != *(_QWORD *)(a1 + 8) )
        {
          *(_BYTE *)(*(_QWORD *)a1 + 105LL) = 1;
        }
      }
      std::vector<SystemSettings::RemoteDesktop::_rdpListener>::~vector<SystemSettings::RemoteDesktop::_rdpListener>((__int64)&v19);
    }
    std::vector<DISPLAYCONFIG_MODE_INFO>::_Tidy((__int64)&modeInfoArray.m256i_i64[1]);
    std::vector<SystemSettings::RemoteDesktop::_rdpListener>::~vector<SystemSettings::RemoteDesktop::_rdpListener>((__int64)&pathArray);
  }
}
