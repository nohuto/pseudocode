/*
 * XREFs of ?OnNotify@CVolumeStrip@@UEAAJKPEBU_GUID@@@Z
 * Callers:
 *     ?OnEndpointStateChanged@CVolumeStrip@@UEAAX_N@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$03@@U3@U3@U3@U3@U3@U3@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$03@@5555555@Z
 *     ??1?$unique_ptr@UAUDIO_DEVICE_MODE_DESCRIPTOR@@U?$default_delete@UAUDIO_DEVICE_MODE_DESCRIPTOR@@@std@@@std@@QEAA@XZ
 *     ??1?$unique_ptr@UAUDIO_VOLUME_NOTIFICATION_DATA@@U?$default_delete@UAUDIO_VOLUME_NOTIFICATION_DATA@@@std@@@std@@QEAA@XZ
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_EnhancedAudioTracing_2@@@details@wil@@QEAA_NXZ
 *     ?ForEachEntry@?$CLockedList_UniqueValuesOnly@V?$CComPtr@UIAudioEndpointVolumeCallback@@@ATL@@$0A@@@QEAAJ$$QEAVCListWorker@1@@Z
 *     ?ForEachEntry@?$CLockedList_UniqueValuesOnly@VCMasterVolumeNotificationProcess@@$0A@@@QEAAJ$$QEAVCListWorker@1@@Z
 *     ?Instance@AudioSrvTelemetryProvider@@KAPEAV1@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StringCbCopyW@@YAJPEAG_KPEBG@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memcpy_0
 *     memset_0
 *     WPP_SF_q
 */

__int64 __fastcall CVolumeStrip::OnNotify(CVolumeStrip *this, __int64 a2, struct _GUID *a3)
{
  __int64 v6; // rax
  __int64 v7; // r13
  int v8; // eax
  unsigned int v9; // r12d
  _DWORD *v10; // rdi
  unsigned int v11; // esi
  char *v12; // rax
  char *v13; // rbx
  __int64 v14; // rdx
  __int64 v15; // r9
  GUID *v16; // rax
  int v17; // eax
  int *v18; // r15
  unsigned int v19; // eax
  __int64 v20; // rcx
  size_t v21; // r13
  _DWORD *v22; // rcx
  __int64 v23; // r8
  __int64 v24; // r9
  int v25; // eax
  const void *v26; // rdx
  int v27; // [rsp+70h] [rbp-29h] BYREF
  int v28; // [rsp+74h] [rbp-25h] BYREF
  int v29; // [rsp+78h] [rbp-21h] BYREF
  int v30; // [rsp+7Ch] [rbp-1Dh] BYREF
  int v31; // [rsp+80h] [rbp-19h] BYREF
  int v32; // [rsp+84h] [rbp-15h] BYREF
  _DWORD *v33; // [rsp+88h] [rbp-11h] BYREF
  void (__fastcall **v34[2])(_QWORD, _QWORD); // [rsp+90h] [rbp-9h] BYREF
  void *Src[2]; // [rsp+A0h] [rbp+7h] BYREF
  char *v36; // [rsp+B0h] [rbp+17h] BYREF
  void *v37; // [rsp+B8h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+5Fh]
  size_t Size; // [rsp+110h] [rbp+77h] BYREF
  __int64 v40; // [rsp+118h] [rbp+7Fh] BYREF

  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_EnhancedAudioTracing_2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_EnhancedAudioTracing_2>::GetImpl'::`2'::impl)
    && WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x10000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_q(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xFu,
      (__int64)&WPP_ad74f306bfe33f421203cd208d411976_Traceguids,
      (char *)this - 8);
  }
  if ( a3
    && *(_QWORD *)&a3->Data1 == PBM_INITIATED_ENDPOINT_VOLUME_CHANGE
    && *(_QWORD *)a3->Data4 == 0x5936EC8617E85EAALL )
  {
    return 0LL;
  }
  v6 = -1LL;
  do
  {
    ++v6;
  }
  while ( *(_WORD *)(*((_QWORD *)this + 18) + 2 * v6) );
  v7 = (unsigned int)(2 * v6 + 2);
  v8 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 20) + 40LL))(*((_QWORD *)this + 20));
  LODWORD(Size) = 4 * v8;
  v9 = v7 + 8 * v8 + 80;
  v33 = operator new[]((unsigned int)(4 * v8 + 28), (const struct std::nothrow_t *)&std::nothrow);
  v10 = v33;
  if ( v33 )
  {
    v12 = (char *)operator new[](v9, (const struct std::nothrow_t *)&std::nothrow);
    v37 = v12;
    v13 = v12;
    if ( v12 )
    {
      memset_0(v12, 0, v9);
      *(_DWORD *)v13 = v9;
      v16 = &GUID_00000000_0000_0000_0000_000000000000;
      *((_DWORD *)v13 + 1) = 128;
      if ( a3 )
      {
        v16 = a3;
      }
      *(GUID *)(v13 + 24) = *v16;
      *((_DWORD *)v13 + 19) = v7;
      v17 = (*(__int64 (__fastcall **)(_QWORD, char *))(**((_QWORD **)this + 21) + 96LL))(
              *((_QWORD *)this + 21),
              v13 + 40);
      v11 = v17;
      if ( v17 >= 0 )
      {
        v18 = (int *)(v13 + 44);
        v17 = (*(__int64 (__fastcall **)(_QWORD, char *))(**((_QWORD **)this + 20) + 136LL))(
                *((_QWORD *)this + 20),
                v13 + 44);
        v11 = v17;
        if ( v17 >= 0 )
        {
          v19 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 20) + 40LL))(*((_QWORD *)this + 20));
          *((_DWORD *)v13 + 12) = v19;
          v20 = *((_QWORD *)this + 20);
          v40 = (unsigned int)v7;
          Src[0] = &v13[v7 + 80];
          (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v20 + 48LL))(v20, v19);
          v17 = StringCbCopyW(v13 + 80, (unsigned int)v7, *((char **)this + 18));
          v11 = v17;
          if ( v17 >= 0 )
          {
            v17 = (*(__int64 (__fastcall **)(_QWORD, char *))(**((_QWORD **)this + 20) + 128LL))(
                    *((_QWORD *)this + 20),
                    v13 + 52);
            v11 = v17;
            if ( v17 >= 0 )
            {
              v17 = (*(__int64 (__fastcall **)(_QWORD, __int64, char *, char *, char *))(**((_QWORD **)this + 20) + 176LL))(
                      *((_QWORD *)this + 20),
                      0xFFFFFFFFLL,
                      v13 + 56,
                      v13 + 60,
                      v13 + 64);
              v11 = v17;
              if ( v17 >= 0 )
              {
                v17 = (*(__int64 (__fastcall **)(_QWORD, char *, char *))(**((_QWORD **)this + 20) + 184LL))(
                        *((_QWORD *)this + 20),
                        v13 + 68,
                        v13 + 72);
                v11 = v17;
                if ( v17 >= 0 )
                {
                  v21 = (unsigned int)Size;
                  (*(void (__fastcall **)(_QWORD, _QWORD, char *))(**((_QWORD **)this + 20) + 56LL))(
                    *((_QWORD *)this + 20),
                    *((unsigned int *)v13 + 12),
                    &v13[(unsigned int)Size + 80 + v40]);
                  v22 = (_DWORD *)*((_QWORD *)AudioSrvTelemetryProvider::Instance() + 1);
                  if ( *v22 > 4u )
                  {
                    LODWORD(Size) = *((_DWORD *)v13 + 18);
                    LODWORD(v40) = *((_DWORD *)v13 + 17);
                    v27 = *((_DWORD *)v13 + 16);
                    v28 = *((_DWORD *)v13 + 15);
                    v29 = *((_DWORD *)v13 + 14);
                    v30 = *((_DWORD *)v13 + 13);
                    v31 = *v18;
                    v32 = *((_DWORD *)v13 + 10);
                    v34[0] = (void (__fastcall **)(_QWORD, _QWORD))(v13 + 80);
                    v36 = v13 + 24;
                    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByRef<16>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
                      (__int64)v22,
                      byte_1801B969B,
                      v23,
                      v24,
                      (const wchar_t **)v34,
                      (__int64 *)&v36,
                      (__int64)&v32,
                      (__int64)&v31,
                      (__int64)&v30,
                      (__int64)&v29,
                      (__int64)&v28,
                      (__int64)&v27,
                      (__int64)&v40,
                      (__int64)&Size);
                  }
                  v34[1] = (void (__fastcall **)(_QWORD, _QWORD))v13;
                  v34[0] = (void (__fastcall **)(_QWORD, _QWORD))&CMasterVolumeNotification::`vftable';
                  v17 = CLockedList_UniqueValuesOnly<CMasterVolumeNotificationProcess,0>::ForEachEntry(
                          (LPCRITICAL_SECTION)((char *)this + 16),
                          v34);
                  v11 = v17;
                  if ( v17 >= 0 )
                  {
                    *(_OWORD *)v10 = *(_OWORD *)(v13 + 24);
                    v25 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 20) + 40LL))(*((_QWORD *)this + 20));
                    v26 = Src[0];
                    v10[6] = v25;
                    v10[4] = *((_DWORD *)v13 + 10);
                    v10[5] = *v18;
                    memcpy_0(v10 + 7, v26, v21);
                    Src[1] = v10;
                    Src[0] = &CInternalVolumeNotification::`vftable';
                    v17 = CLockedList_UniqueValuesOnly<ATL::CComPtr<IAudioEndpointVolumeCallback>,0>::ForEachEntry(
                            (LPCRITICAL_SECTION)this + 2,
                            (void (__fastcall ***)(_QWORD, LPCRITICAL_SECTION *))Src);
                    v11 = v17;
                    if ( v17 >= 0 )
                    {
                      v11 = 0;
                      goto LABEL_39;
                    }
                    v14 = 563LL;
                  }
                  else
                  {
                    v14 = 555LL;
                  }
                }
                else
                {
                  v14 = 535LL;
                }
              }
              else
              {
                v14 = 534LL;
              }
            }
            else
            {
              v14 = 533LL;
            }
          }
          else
          {
            v14 = 531LL;
          }
        }
        else
        {
          v14 = 525LL;
        }
      }
      else
      {
        v14 = 524LL;
      }
      v15 = (unsigned int)v17;
    }
    else
    {
      v11 = -2147024882;
      v14 = 516LL;
      v15 = 2147942414LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v14,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\volumestrip.cpp",
      (const char *)v15);
LABEL_39:
    std::unique_ptr<AUDIO_DEVICE_MODE_DESCRIPTOR>::~unique_ptr<AUDIO_DEVICE_MODE_DESCRIPTOR>(&v37);
    goto LABEL_40;
  }
  v11 = -2147024882;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    513LL,
    (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\volumestrip.cpp",
    (const char *)0x8007000ELL);
LABEL_40:
  std::unique_ptr<AUDIO_VOLUME_NOTIFICATION_DATA>::~unique_ptr<AUDIO_VOLUME_NOTIFICATION_DATA>((void **)&v33);
  return v11;
}
