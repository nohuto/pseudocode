/*
 * XREFs of ?ReevaluateSaDeviceSettings@CAudioResourceManager@@IEAAXPEAVCEndpointStore@@_N@Z
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_58be061a777e3803beb2fa2cac2678e0__void_::_Do_call
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@V?$ComPtr@UIStreamGroupProxy@@@WRL@Microsoft@@@std@@@std@@YAXPEAV?$ComPtr@UIStreamGroupProxy@@@WRL@Microsoft@@QEAV123@AEAV?$allocator@V?$ComPtr@UIStreamGroupProxy@@@WRL@Microsoft@@@0@@Z
 *     ??1EndpointCharacteristicsDescriptor@@QEAA@XZ
 *     ??4?$ComPtr@UISaDeviceProxy@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z
 *     ??_GSaDeviceParams@@QEAAPEAXI@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?clear@?$vector@V?$ComPtr@UISaDeviceProxy@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UISaDeviceProxy@@@WRL@Microsoft@@@std@@@std@@QEAAXXZ
 *     ?CompareWaveFormat@@YAHPEBUtWAVEFORMATEX@@0@Z
 *     ?DeriveDeviceGraphFormatsForStream@@YAJPEAUEndpointCharacteristicsDescriptor@@_NW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@W4_AUDCLNT_SHAREMODE@@KU_GUID@@44PEAUtWAVEFORMATEX@@PEAPEAU5@666@Z
 *     ?DisconnectAllStreamsOfType@CAudioSessionManager@@QEAAJW4StreamDisconnect_StreamType@@@Z
 *     ?GetSharedModeEnginePeriodicity@EffectPack@@QEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEBUtWAVEFORMATEX@@U_GUID@@W4PeriodicityType@@PEAI444@Z
 *     ?SwitchStreamGroupsToNewSaDevice@CAudioResourceManager@@IEAAJPEAUEndpointCharacteristicsDescriptor@@PEAUIDeviceGraphObjectsStore@@PEAUtWAVEFORMATEX@@2_JAEAV?$ComPtr@UISaDeviceProxy@@@WRL@Microsoft@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     WPP_SF_P
 *     WPP_SF_S
 */

// Hidden C++ exception states: #wind=13
void __fastcall CAudioResourceManager::ReevaluateSaDeviceSettings(
        CAudioResourceManager *this,
        struct CEndpointStore *a2,
        char a3)
{
  struct tWAVEFORMATEX *v4; // r14
  char *v5; // rbx
  char *v6; // rdx
  int v7; // edi
  char v8; // r15
  char v9; // r12
  int v10; // ebx
  __int64 v11; // r8
  __int64 v12; // rdi
  struct tWAVEFORMATEX *v13; // rsi
  __int64 *i; // rbx
  __int64 *v15; // rcx
  __int64 v16; // r12
  __int64 v17; // r15
  __int64 v18; // r15
  struct _GUID v19; // xmm8
  struct _GUID v20; // xmm7
  struct _GUID v21; // xmm6
  unsigned int v22; // eax
  int v23; // eax
  struct tWAVEFORMATEX *v24; // r15
  _QWORD *v25; // r12
  struct _GUID v26; // xmm6
  unsigned int v27; // eax
  __int64 v28; // rax
  double v29; // xmm6_8
  const struct tWAVEFORMATEX *v30; // rax
  __int64 v31; // r12
  __int64 v32; // rbx
  __int64 v33; // rcx
  int v34; // eax
  char v35; // al
  _QWORD *v36; // rcx
  int v37; // eax
  char v38; // [rsp+78h] [rbp-90h]
  char v39; // [rsp+79h] [rbp-8Fh]
  SaDeviceParams *v41; // [rsp+80h] [rbp-88h] BYREF
  __int64 v42[2]; // [rsp+88h] [rbp-80h] BYREF
  struct _GUID v43; // [rsp+98h] [rbp-70h] BYREF
  __int64 v44; // [rsp+A8h] [rbp-60h]
  int v45; // [rsp+B8h] [rbp-50h]
  struct tWAVEFORMATEX *v46; // [rsp+C0h] [rbp-48h] BYREF
  LPVOID pv; // [rsp+C8h] [rbp-40h] BYREF
  struct tWAVEFORMATEX *v48; // [rsp+D0h] [rbp-38h] BYREF
  __int128 v49; // [rsp+D8h] [rbp-30h] BYREF
  __int64 v50; // [rsp+E8h] [rbp-20h]
  struct tWAVEFORMATEX *v51; // [rsp+F0h] [rbp-18h] BYREF
  struct tWAVEFORMATEX *v52; // [rsp+F8h] [rbp-10h]
  struct tWAVEFORMATEX *v53; // [rsp+100h] [rbp-8h]
  int v54[4]; // [rsp+108h] [rbp+0h] BYREF
  __int64 v55; // [rsp+118h] [rbp+10h]
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+120h] [rbp+18h] BYREF
  struct _GUID v57; // [rsp+128h] [rbp+20h] BYREF
  struct _GUID v58; // [rsp+138h] [rbp+30h] BYREF
  char v59[16]; // [rsp+148h] [rbp+40h] BYREF
  char v60[16]; // [rsp+158h] [rbp+50h] BYREF
  char v61[16]; // [rsp+168h] [rbp+60h] BYREF
  char v62[16]; // [rsp+178h] [rbp+70h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1F0h] [rbp+E8h]

  *(_OWORD *)v54 = 0LL;
  v4 = 0LL;
  v55 = 0LL;
  v5 = (char *)a2 + 16;
  v6 = v5;
  if ( *((_QWORD *)v5 + 3) > 7uLL )
  {
    v6 = *(char **)v5;
  }
  v7 = (*(__int64 (__fastcall **)(PVOID, char *, _QWORD, _QWORD, int *))(*(_QWORD *)g_pEndpointCharacteristicsCache
                                                                       + 40LL))(
         g_pEndpointCharacteristicsCache,
         v6,
         0LL,
         0LL,
         v54);
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    if ( *((_QWORD *)v5 + 3) > 7uLL )
    {
      v5 = *(char **)v5;
    }
    WPP_SF_S(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x16u,
      (__int64)&WPP_daca5094cf6f3a807ee356ced4461672_Traceguids,
      (const wchar_t *)v5);
  }
  if ( v7 >= 0 )
  {
    (*(void (__fastcall **)(_QWORD, LPCRITICAL_SECTION *))(**((_QWORD **)a2 + 13) + 128LL))(
      *((_QWORD *)a2 + 13),
      &lpCriticalSection);
    v8 = 0;
    v38 = 0;
    v39 = 0;
    while ( 1 )
    {
      v9 = 1;
      v49 = 0LL;
      v50 = 0LL;
      v10 = (*(__int64 (__fastcall **)(_QWORD, __int128 *))(**((_QWORD **)a2 + 13) + 96LL))(*((_QWORD *)a2 + 13), &v49);
      v45 = v10;
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_P(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x17u, v11, (__int64)(*((_QWORD *)&v49 + 1) - v49) >> 3);
      }
      if ( v10 < 0 )
      {
        goto LABEL_53;
      }
      v12 = 0LL;
      v42[0] = 0LL;
      v13 = 0LL;
      v52 = 0LL;
      v53 = 0LL;
      for ( i = (__int64 *)v49; ; ++i )
      {
        if ( i == *((__int64 **)&v49 + 1) )
        {
          v9 = 1;
LABEL_49:
          v10 = v45;
          goto LABEL_50;
        }
        if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)*i + 168LL))(*i)
          || (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)*i + 136LL))(*i) )
        {
          v39 = 1;
          continue;
        }
        if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)*i + 152LL))(*i) )
        {
          break;
        }
        LODWORD(v41) = 0;
        v51 = 0LL;
        v46 = 0LL;
        v48 = 0LL;
        pv = 0LL;
        v19 = *(struct _GUID *)(*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)*i + 40LL))(*i, v59);
        v20 = *(struct _GUID *)(*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)*i + 40LL))(*i, v60);
        v21 = *(struct _GUID *)(*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)*i + 40LL))(*i, v61);
        v22 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)*i + 96LL))(*i);
        v57 = v19;
        v58 = v20;
        v43 = v21;
        v23 = DeriveDeviceGraphFormatsForStream(
                (struct EndpointCharacteristicsDescriptor *)v54,
                0,
                v22,
                AUDCLNT_SHAREMODE_SHARED,
                0,
                (IAudioMediaType *)&v43,
                &v58,
                &v57,
                0LL,
                &v48,
                (struct tWAVEFORMATEX **)&pv,
                &v46,
                &v51);
        v24 = v51;
        if ( v23 >= 0 )
        {
          v25 = *(_QWORD **)&v54[2];
          v26 = *(struct _GUID *)(*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)*i + 40LL))(*i, v62);
          v27 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)*i + 96LL))(*i);
          v43 = v26;
          if ( (int)EffectPack::GetSharedModeEnginePeriodicity(v25, v27, &v24->wFormatTag, &v43, 0, &v41, 0LL, 0LL, 0LL) >= 0 )
          {
            v28 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)*i + 32LL))(*i);
            v29 = (double)(int)v41 * 10000000.0;
            if ( v28 != (int)(v29 / (double)(int)v24->nSamplesPerSec + 0.5)
              || (v30 = (const struct tWAVEFORMATEX *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)*i + 48LL))(*i),
                  !(unsigned int)CompareWaveFormat(v24, v30)) )
            {
              v31 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)*i + 192LL))(*i);
              if ( GetTickCount64() - v31 >= (unsigned int)(g_TimeoutRevertAudioPumpFormatAndPeriodInMs - 16) )
              {
                v9 = 0;
                Microsoft::WRL::ComPtr<ISaDeviceProxy>::operator=(v42, i);
                CoTaskMemFree(0LL);
                v13 = v24;
                v52 = v24;
                CoTaskMemFree(0LL);
                v4 = v46;
                v53 = v46;
                v32 = (unsigned int)(int)(v29 / (double)(int)v24->nSamplesPerSec + 0.5);
                CoTaskMemFree(pv);
                CoTaskMemFree(v48);
                CoTaskMemFree(0LL);
                CoTaskMemFree(0LL);
                goto LABEL_44;
              }
            }
          }
        }
        CoTaskMemFree(pv);
        CoTaskMemFree(v48);
        CoTaskMemFree(v46);
        CoTaskMemFree(v24);
LABEL_38:
        ;
      }
      v43 = 0LL;
      v44 = 0LL;
      if ( (*(int (__fastcall **)(_QWORD, __int64, struct _GUID *))(**((_QWORD **)a2 + 13) + 120LL))(
             *((_QWORD *)a2 + 13),
             *i,
             &v43) < 0 )
      {
        goto LABEL_28;
      }
      v15 = *(__int64 **)&v43.Data1;
      if ( *(_QWORD *)v43.Data4 - *(_QWORD *)&v43.Data1 != 8LL )
      {
        goto LABEL_29;
      }
      v41 = 0LL;
      if ( (*(int (__fastcall **)(__int64, SaDeviceParams **))(*(_QWORD *)*i + 120LL))(*i, &v41) < 0 )
      {
        break;
      }
      v16 = **(_QWORD **)&v43.Data1;
      v17 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)*i + 32LL))(*i);
      if ( v17 == (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v16 + 128LL))(v16) )
      {
        break;
      }
      v18 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)*i + 192LL))(*i);
      if ( GetTickCount64() - v18 < (unsigned int)(g_TimeoutRevertAudioPumpFormatAndPeriodInMs - 16) )
      {
        break;
      }
      v9 = 0;
      Microsoft::WRL::ComPtr<ISaDeviceProxy>::operator=(v42, i);
      v13 = (struct tWAVEFORMATEX *)*((_QWORD *)v41 + 2);
      *((_QWORD *)v41 + 2) = 0LL;
      CoTaskMemFree(0LL);
      v52 = v13;
      v4 = (struct tWAVEFORMATEX *)*((_QWORD *)v41 + 3);
      *((_QWORD *)v41 + 3) = 0LL;
      CoTaskMemFree(0LL);
      v53 = v4;
      v32 = (*(__int64 (__fastcall **)(_QWORD))(***(_QWORD ***)&v43.Data1 + 128LL))(**(_QWORD **)&v43.Data1);
      if ( v41 )
      {
        SaDeviceParams::`scalar deleting destructor'(v41);
      }
      v41 = 0LL;
      if ( *(_QWORD *)&v43.Data1 )
      {
        std::_Destroy_range<std::allocator<Microsoft::WRL::ComPtr<IStreamGroupProxy>>>(
          *(__int64 **)&v43.Data1,
          *(__int64 **)v43.Data4);
        std::_Deallocate<16>(
          *(void **)&v43.Data1,
          (struct std::nothrow_t *)((v44 - *(_QWORD *)&v43.Data1) & 0xFFFFFFFFFFFFFFF8uLL));
      }
LABEL_44:
      v12 = v42[0];
      if ( !v42[0] )
      {
        goto LABEL_49;
      }
      std::vector<Microsoft::WRL::ComPtr<ISaDeviceProxy>>::clear((__int64 **)&v49);
      v34 = CAudioResourceManager::SwitchStreamGroupsToNewSaDevice(
              v33,
              (struct EndpointCharacteristicsDescriptor *)v54,
              *((_QWORD *)a2 + 13),
              v13,
              v4,
              v32,
              v42);
      v10 = v34;
      if ( v34 >= 0 )
      {
        v8 = 1;
        v38 = 1;
        v12 = v42[0];
        goto LABEL_51;
      }
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        2724LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audioresourcemanager.cpp",
        (const char *)(unsigned int)v34);
      v12 = v42[0];
LABEL_50:
      v8 = v38;
LABEL_51:
      CoTaskMemFree(v4);
      CoTaskMemFree(v13);
      v4 = 0LL;
      if ( v12 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
      }
LABEL_53:
      if ( (_QWORD)v49 )
      {
        std::_Destroy_range<std::allocator<Microsoft::WRL::ComPtr<IStreamGroupProxy>>>(
          (__int64 *)v49,
          *((__int64 **)&v49 + 1));
        std::_Deallocate<16>((void *)v49, (struct std::nothrow_t *)((v50 - v49) & 0xFFFFFFFFFFFFFFF8uLL));
      }
      if ( v10 < 0 || v9 )
      {
        v35 = a3;
        if ( a3 && !v39 )
        {
          v36 = (_QWORD *)((char *)a2 + 16);
          if ( *((_QWORD *)a2 + 5) > 7uLL )
          {
            v36 = (_QWORD *)*v36;
          }
          AudioPolicyManagerExtension_OnPostMatchFormatStateChange((__int64)v36, 0LL);
          v35 = a3;
        }
        if ( g_UseSoftwareLoopbackOnMatchFormat )
        {
          if ( v35 )
          {
            if ( v8 )
            {
              v37 = CAudioSessionManager::DisconnectAllStreamsOfType(*((_QWORD *)a2 + 12));
              if ( v37 < 0 )
              {
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  2746LL,
                  (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audioresourcemanager.cpp",
                  (const char *)(unsigned int)v37);
              }
            }
          }
        }
        if ( lpCriticalSection )
        {
          LeaveCriticalSection(lpCriticalSection);
        }
        goto LABEL_69;
      }
    }
    if ( v41 )
    {
      SaDeviceParams::`scalar deleting destructor'(v41);
    }
LABEL_28:
    v15 = *(__int64 **)&v43.Data1;
LABEL_29:
    if ( v15 )
    {
      std::_Destroy_range<std::allocator<Microsoft::WRL::ComPtr<IStreamGroupProxy>>>(v15, *(__int64 **)v43.Data4);
      std::_Deallocate<16>(
        *(void **)&v43.Data1,
        (struct std::nothrow_t *)((v44 - *(_QWORD *)&v43.Data1) & 0xFFFFFFFFFFFFFFF8uLL));
    }
    goto LABEL_38;
  }
LABEL_69:
  EndpointCharacteristicsDescriptor::~EndpointCharacteristicsDescriptor((EndpointCharacteristicsDescriptor *)v54);
}
