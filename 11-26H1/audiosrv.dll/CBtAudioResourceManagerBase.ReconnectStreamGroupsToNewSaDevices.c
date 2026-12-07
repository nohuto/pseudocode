/*
 * XREFs of ?ReconnectStreamGroupsToNewSaDevices@CBtAudioResourceManagerBase@@IEAAJPEAUEndpointCharacteristicsDescriptor@@AEAV?$forward_list@UDisplacedStreamGroup@@V?$allocator@UDisplacedStreamGroup@@@std@@@std@@W4ReconnectSaDeviceOptions@1@@Z
 * Callers:
 *     ?RefreshStreamsOnDevice@CBtAudioResourceManagerBase@@IEAAJW4ReconnectSaDeviceOptions@1@@Z
 * Callees:
 *     ??$As@UIInspectable@@@WeakRef@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Details@12@@Z
 *     ??$As@UIStreamGroupProxy@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIStreamGroupProxy@@@WRL@Microsoft@@@Details@12@@Z
 *     ??1?$out_param_t@V?$unique_ptr@USaDeviceParams@@U?$default_delete@USaDeviceParams@@@std@@@std@@@details@wil@@QEAA@XZ
 *     ??1?$unique_ptr@USaDeviceParams@@U?$default_delete@USaDeviceParams@@@std@@@std@@QEAA@XZ
 *     ?clear@?$forward_list@UDisplacedStreamGroup@@V?$allocator@UDisplacedStreamGroup@@@std@@@std@@QEAAXXZ
 *     ?DeriveDeviceGraphFormatsForStream@@YAJPEAUEndpointCharacteristicsDescriptor@@_NW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@W4_AUDCLNT_SHAREMODE@@KU_GUID@@44PEAUtWAVEFORMATEX@@PEAPEAU5@666@Z
 *     ?DeriveSaDeviceParametersForStream@@YAJPEAUEndpointCharacteristicsDescriptor@@W4_AUDCLNT_SHAREMODE@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@U_GUID@@3PEAUtWAVEFORMATEX@@4_JPEAPEAUSaDeviceParams@@@Z
 *     ?GetSaDeviceWrapper@CBtAudioResourceManagerBase@@IEAAJPEAUEndpointCharacteristicsDescriptor@@PEAUSaDeviceParams@@KW4_AUDCLNT_SHAREMODE@@AEAUSaDeviceResourceParams@@AEBV?$vector@V?$com_ptr_t@UIUnknown@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@UIUnknown@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@PEBU_GUID@@5PEAPEAUISaDeviceProxy@@@Z
 *     ?GetSharedModeEnginePeriodicity@EffectPack@@QEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEBUtWAVEFORMATEX@@U_GUID@@W4PeriodicityType@@PEAI444@Z
 *     ?InternalRelease@?$ComPtr@UISpatialAudioPositionCalc@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall CBtAudioResourceManagerBase::ReconnectStreamGroupsToNewSaDevices(
        __int64 a1,
        struct EndpointCharacteristicsDescriptor *a2,
        _QWORD *a3,
        int a4)
{
  _QWORD *i; // rbx
  int v8; // eax
  unsigned int v9; // edi
  __int64 v10; // rdx
  __int64 v11; // r8
  int v12; // eax
  __int64 v13; // rdx
  struct tWAVEFORMATEX *v14; // rdi
  int SharedModeEnginePeriodicity; // eax
  int v16; // esi
  double v17; // xmm1_8
  __int64 v18; // r8
  struct tWAVEFORMATEX *v19; // rsi
  int SaDeviceWrapper; // r14d
  __int64 (__fastcall *v21)(struct IDeviceGraphManager *, __int64, __int64, bool, _QWORD); // rdi
  char v22; // al
  __int64 v23; // rdx
  __int64 v25; // [rsp+70h] [rbp-90h] BYREF
  LPVOID pv; // [rsp+78h] [rbp-88h] BYREF
  struct tWAVEFORMATEX *v27; // [rsp+80h] [rbp-80h] BYREF
  __int64 v28; // [rsp+88h] [rbp-78h] BYREF
  int v29; // [rsp+90h] [rbp-70h] BYREF
  SaDeviceParams *v30; // [rsp+98h] [rbp-68h] BYREF
  __int64 (__fastcall ***v31)(_QWORD, GUID *, __int64 *); // [rsp+A0h] [rbp-60h] BYREF
  struct tWAVEFORMATEX *Src; // [rsp+A8h] [rbp-58h] BYREF
  int v33; // [rsp+B0h] [rbp-50h] BYREF
  int v34; // [rsp+B4h] [rbp-4Ch] BYREF
  int v35; // [rsp+B8h] [rbp-48h] BYREF
  struct tWAVEFORMATEX *v36; // [rsp+C0h] [rbp-40h] BYREF
  struct _GUID v37; // [rsp+D0h] [rbp-30h] BYREF
  struct _GUID v38; // [rsp+E0h] [rbp-20h] BYREF
  char v39; // [rsp+F0h] [rbp-10h]
  struct _GUID v40; // [rsp+100h] [rbp+0h] BYREF
  _OWORD v41[2]; // [rsp+110h] [rbp+10h] BYREF
  __int64 v42; // [rsp+130h] [rbp+30h]
  wil::details::in1diag3 *retaddr; // [rsp+178h] [rbp+78h]

  memset(v41, 0, sizeof(v41));
  v42 = 0LL;
  for ( i = (_QWORD *)*a3; i; i = (_QWORD *)*i )
  {
    v31 = 0LL;
    if ( (int)Microsoft::WRL::WeakRef::As<IInspectable>(i + 1, (__int64 *)&v31) >= 0 && v31 )
    {
      v28 = 0LL;
      if ( (int)Microsoft::WRL::ComPtr<IInspectable>::As<IStreamGroupProxy>(&v31, &v28) >= 0 )
      {
        v25 = 0LL;
        if ( a4 )
        {
          if ( a4 == 1 )
          {
            v36 = 0LL;
            Src = 0LL;
            v27 = 0LL;
            pv = 0LL;
            v11 = i[2];
            v38 = *(struct _GUID *)(v11 + 48);
            v40 = v38;
            v37 = v38;
            v12 = DeriveDeviceGraphFormatsForStream(
                    a2,
                    0,
                    *(_DWORD *)(v11 + 8),
                    AUDCLNT_SHAREMODE_SHARED,
                    0,
                    (IAudioMediaType *)&v37,
                    &v40,
                    &v38,
                    0LL,
                    &v27,
                    (struct tWAVEFORMATEX **)&pv,
                    &Src,
                    &v36);
            v9 = v12;
            if ( v12 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                1759LL,
                (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\btaudioresourcemanagerbase.cpp",
                (const char *)(unsigned int)v12);
              CoTaskMemFree(pv);
              CoTaskMemFree(v27);
              CoTaskMemFree(Src);
              CoTaskMemFree(v36);
              goto LABEL_26;
            }
            v29 = 0;
            v34 = 0;
            v33 = 0;
            v35 = 0;
            v13 = i[2];
            v37 = *(struct _GUID *)(v13 + 48);
            v14 = v36;
            SharedModeEnginePeriodicity = EffectPack::GetSharedModeEnginePeriodicity(
                                            *((_QWORD **)a2 + 1),
                                            *(unsigned int *)(v13 + 8),
                                            &v36->wFormatTag,
                                            &v37,
                                            0,
                                            &v29,
                                            &v35,
                                            &v34,
                                            &v33);
            v16 = SharedModeEnginePeriodicity;
            if ( SharedModeEnginePeriodicity < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                1770LL,
                (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\btaudioresourcemanagerbase.cpp",
                (const char *)(unsigned int)SharedModeEnginePeriodicity);
              CoTaskMemFree(pv);
              CoTaskMemFree(v27);
              CoTaskMemFree(Src);
              CoTaskMemFree(v14);
              v9 = v16;
              goto LABEL_26;
            }
            v17 = (double)v29 * 10000000.0 / (double)(int)v14->nSamplesPerSec + 0.5;
            v30 = 0LL;
            *(_QWORD *)&v38.Data1 = &v30;
            *(_QWORD *)v38.Data4 = 0LL;
            v39 = 1;
            v18 = i[2];
            v37 = *(struct _GUID *)(v18 + 48);
            v40 = v37;
            v19 = Src;
            SaDeviceWrapper = DeriveSaDeviceParametersForStream(
                                (EffectPack **)a2,
                                AUDCLNT_SHAREMODE_SHARED,
                                *(_DWORD *)(v18 + 8),
                                &v40,
                                &v37,
                                v14,
                                Src,
                                (unsigned int)(int)v17,
                                (struct SaDeviceParams **)v38.Data4);
            wil::details::out_param_t<std::unique_ptr<SaDeviceParams>>::~out_param_t<std::unique_ptr<SaDeviceParams>>((__int64)&v38);
            if ( SaDeviceWrapper < 0 )
            {
              v23 = 1783LL;
LABEL_21:
              wil::details::in1diag3::Return_Hr(
                retaddr,
                v23,
                (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\btaudioresourcemanagerbase.cpp",
                (const char *)(unsigned int)SaDeviceWrapper);
              std::unique_ptr<SaDeviceParams>::~unique_ptr<SaDeviceParams>(&v30);
              CoTaskMemFree(pv);
              CoTaskMemFree(v27);
              CoTaskMemFree(v19);
              CoTaskMemFree(v14);
              v9 = SaDeviceWrapper;
LABEL_26:
              Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v25);
              Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v28);
              Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)&v31);
              return v9;
            }
            Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v25);
            SaDeviceWrapper = CBtAudioResourceManagerBase::GetSaDeviceWrapper(
                                a1,
                                a2,
                                (__int64)v30,
                                0,
                                0,
                                (__int64)v41,
                                (__int64)(i + 3),
                                0LL,
                                0LL,
                                (__int64)&v25);
            if ( SaDeviceWrapper < 0 )
            {
              v23 = 1785LL;
              goto LABEL_21;
            }
            std::unique_ptr<SaDeviceParams>::~unique_ptr<SaDeviceParams>(&v30);
            CoTaskMemFree(pv);
            CoTaskMemFree(v27);
            CoTaskMemFree(v19);
            CoTaskMemFree(v14);
          }
        }
        else
        {
          Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v25);
          v8 = CBtAudioResourceManagerBase::GetSaDeviceWrapper(
                 a1,
                 a2,
                 i[2],
                 0,
                 0,
                 (__int64)v41,
                 (__int64)(i + 3),
                 0LL,
                 0LL,
                 (__int64)&v25);
          v9 = v8;
          if ( v8 < 0 )
          {
            v10 = 1739LL;
            goto LABEL_25;
          }
        }
        v21 = *(__int64 (__fastcall **)(struct IDeviceGraphManager *, __int64, __int64, bool, _QWORD))(*(_QWORD *)g_DeviceGraphManager + 32LL);
        v22 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v28 + 240LL))(v28);
        v8 = v21(g_DeviceGraphManager, v28, v25, v22 == 0, 0LL);
        v9 = v8;
        if ( v8 < 0 )
        {
          v10 = 1791LL;
LABEL_25:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v10,
            (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\btaudioresourcemanagerbase.cpp",
            (const char *)(unsigned int)v8);
          goto LABEL_26;
        }
        Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v25);
      }
      Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v28);
    }
    Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)&v31);
  }
  std::forward_list<DisplacedStreamGroup>::clear((void **)(a1 + 104));
  return 0LL;
}
