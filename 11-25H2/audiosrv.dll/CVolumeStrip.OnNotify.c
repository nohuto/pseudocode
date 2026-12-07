/*
 * XREFs of ?OnNotify@CVolumeStrip@@UEAAJKPEBU_GUID@@@Z
 * Callers:
 *     ?OnEndpointStateChanged@CVolumeStrip@@UEAAX_N@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$03@@U3@U3@U3@U3@U3@U3@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$03@@5555555@Z
 *     ??1?$unique_ptr@UAUDIO_DEVICE_MODE_DESCRIPTOR@@U?$default_delete@UAUDIO_DEVICE_MODE_DESCRIPTOR@@@std@@@std@@QEAA@XZ
 *     ??1?$unique_ptr@UAUDIO_VOLUME_NOTIFICATION_DATA@@U?$default_delete@UAUDIO_VOLUME_NOTIFICATION_DATA@@@std@@@std@@QEAA@XZ
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?ForEachEntry@?$CLockedList_UniqueValuesOnly@V?$CComPtr@UIAudioEndpointVolumeCallback@@@ATL@@$0A@@@QEAAJ$$QEAVCListWorker@1@@Z
 *     ?ForEachEntry@?$CLockedList_UniqueValuesOnly@VCMasterVolumeNotificationProcess@@$0A@@@QEAAJ$$QEAVCListWorker@1@@Z
 *     ?Instance@AudioSrvTelemetryProvider@@KAPEAV1@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StringCbCopyW@@YAJPEAG_KPEBG@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memcpy_0
 *     memset_0
 */

__int64 __fastcall CVolumeStrip::OnNotify(CVolumeStrip *this, __int64 a2, struct _GUID *a3)
{
  __int64 v6; // rcx
  __int64 v7; // rax
  __int64 v8; // rcx
  int v9; // ebx
  size_t v10; // r13
  unsigned int v11; // r12d
  _DWORD *v12; // rdi
  unsigned int v13; // esi
  char *v14; // rax
  char *v15; // rbx
  __int64 v16; // rdx
  __int64 v17; // r9
  GUID *v18; // rax
  unsigned __int64 v19; // r12
  int v20; // eax
  int *v21; // r15
  unsigned int v22; // eax
  __int64 v23; // rcx
  _DWORD *v24; // rcx
  __int64 v25; // r8
  __int64 v26; // r9
  int v27; // eax
  const void *v28; // rdx
  int v29; // [rsp+70h] [rbp-29h] BYREF
  int v30; // [rsp+74h] [rbp-25h] BYREF
  int v31; // [rsp+78h] [rbp-21h] BYREF
  int v32; // [rsp+7Ch] [rbp-1Dh] BYREF
  int v33; // [rsp+80h] [rbp-19h] BYREF
  int v34; // [rsp+84h] [rbp-15h] BYREF
  _DWORD *v35; // [rsp+88h] [rbp-11h] BYREF
  void (__fastcall **v36[2])(_QWORD, _QWORD); // [rsp+90h] [rbp-9h] BYREF
  void *Src[2]; // [rsp+A0h] [rbp+7h] BYREF
  char *v38; // [rsp+B0h] [rbp+17h] BYREF
  void *v39; // [rsp+B8h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+5Fh]
  unsigned __int64 v41; // [rsp+110h] [rbp+77h] BYREF
  int v42; // [rsp+118h] [rbp+7Fh] BYREF

  if ( a3
    && *(_QWORD *)&a3->Data1 == PBM_INITIATED_ENDPOINT_VOLUME_CHANGE
    && *(_QWORD *)a3->Data4 == 0x5936EC8617E85EAALL )
  {
    return 0LL;
  }
  v6 = *((_QWORD *)this + 18);
  v7 = -1LL;
  do
  {
    ++v7;
  }
  while ( *(_WORD *)(v6 + 2 * v7) );
  v8 = *((_QWORD *)this + 20);
  v9 = 2 * v7 + 2;
  LODWORD(v41) = v9;
  v10 = 4 * (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v8 + 40LL))(v8);
  v11 = v9 + 2 * (v10 + 40);
  v35 = operator new[]((unsigned int)(v10 + 28), (const struct std::nothrow_t *)&std::nothrow);
  v12 = v35;
  if ( v35 )
  {
    v14 = (char *)operator new[](v11, (const struct std::nothrow_t *)&std::nothrow);
    v39 = v14;
    v15 = v14;
    if ( v14 )
    {
      memset_0(v14, 0, v11);
      *(_DWORD *)v15 = v11;
      v18 = &GUID_00000000_0000_0000_0000_000000000000;
      v19 = (unsigned int)v41;
      *((_DWORD *)v15 + 1) = 128;
      if ( a3 )
      {
        v18 = a3;
      }
      *(GUID *)(v15 + 24) = *v18;
      *((_DWORD *)v15 + 19) = v19;
      v20 = (*(__int64 (__fastcall **)(_QWORD, char *))(**((_QWORD **)this + 21) + 96LL))(
              *((_QWORD *)this + 21),
              v15 + 40);
      v13 = v20;
      if ( v20 >= 0 )
      {
        v21 = (int *)(v15 + 44);
        v20 = (*(__int64 (__fastcall **)(_QWORD, char *))(**((_QWORD **)this + 20) + 136LL))(
                *((_QWORD *)this + 20),
                v15 + 44);
        v13 = v20;
        if ( v20 >= 0 )
        {
          v22 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 20) + 40LL))(*((_QWORD *)this + 20));
          *((_DWORD *)v15 + 12) = v22;
          v23 = *((_QWORD *)this + 20);
          Src[0] = &v15[v19 + 80];
          (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v23 + 48LL))(v23, v22);
          v20 = StringCbCopyW(v15 + 80, v19, *((char **)this + 18));
          v13 = v20;
          if ( v20 >= 0 )
          {
            v20 = (*(__int64 (__fastcall **)(_QWORD, char *))(**((_QWORD **)this + 20) + 128LL))(
                    *((_QWORD *)this + 20),
                    v15 + 52);
            v13 = v20;
            if ( v20 >= 0 )
            {
              v20 = (*(__int64 (__fastcall **)(_QWORD, __int64, char *, char *, char *))(**((_QWORD **)this + 20) + 176LL))(
                      *((_QWORD *)this + 20),
                      0xFFFFFFFFLL,
                      v15 + 56,
                      v15 + 60,
                      v15 + 64);
              v13 = v20;
              if ( v20 >= 0 )
              {
                v20 = (*(__int64 (__fastcall **)(_QWORD, char *, char *))(**((_QWORD **)this + 20) + 184LL))(
                        *((_QWORD *)this + 20),
                        v15 + 68,
                        v15 + 72);
                v13 = v20;
                if ( v20 >= 0 )
                {
                  (*(void (__fastcall **)(_QWORD, _QWORD, char *))(**((_QWORD **)this + 20) + 56LL))(
                    *((_QWORD *)this + 20),
                    *((unsigned int *)v15 + 12),
                    &v15[v10 + 80 + v19]);
                  v24 = (_DWORD *)*((_QWORD *)AudioSrvTelemetryProvider::Instance() + 1);
                  if ( *v24 > 4u )
                  {
                    LODWORD(v41) = *((_DWORD *)v15 + 18);
                    v42 = *((_DWORD *)v15 + 17);
                    v29 = *((_DWORD *)v15 + 16);
                    v30 = *((_DWORD *)v15 + 15);
                    v31 = *((_DWORD *)v15 + 14);
                    v32 = *((_DWORD *)v15 + 13);
                    v33 = *v21;
                    v34 = *((_DWORD *)v15 + 10);
                    v36[0] = (void (__fastcall **)(_QWORD, _QWORD))(v15 + 80);
                    v38 = v15 + 24;
                    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByRef<16>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
                      (__int64)v24,
                      byte_1801A85F6,
                      v25,
                      v26,
                      (const WCHAR **)v36,
                      (__int64 *)&v38,
                      (__int64)&v34,
                      (__int64)&v33,
                      (__int64)&v32,
                      (__int64)&v31,
                      (__int64)&v30,
                      (__int64)&v29,
                      (__int64)&v42,
                      (__int64)&v41);
                  }
                  v36[1] = (void (__fastcall **)(_QWORD, _QWORD))v15;
                  v36[0] = (void (__fastcall **)(_QWORD, _QWORD))&CMasterVolumeNotification::`vftable';
                  v20 = CLockedList_UniqueValuesOnly<CMasterVolumeNotificationProcess,0>::ForEachEntry(
                          (LPCRITICAL_SECTION)((char *)this + 16),
                          v36);
                  v13 = v20;
                  if ( v20 >= 0 )
                  {
                    *(_OWORD *)v12 = *(_OWORD *)(v15 + 24);
                    v27 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 20) + 40LL))(*((_QWORD *)this + 20));
                    v28 = Src[0];
                    v12[6] = v27;
                    v12[4] = *((_DWORD *)v15 + 10);
                    v12[5] = *v21;
                    memcpy_0(v12 + 7, v28, v10);
                    Src[1] = v12;
                    Src[0] = &CInternalVolumeNotification::`vftable';
                    v20 = CLockedList_UniqueValuesOnly<ATL::CComPtr<IAudioEndpointVolumeCallback>,0>::ForEachEntry(
                            (LPCRITICAL_SECTION)this + 2,
                            (void (__fastcall ***)(_QWORD, LPCRITICAL_SECTION *))Src);
                    v13 = v20;
                    if ( v20 >= 0 )
                    {
                      v13 = 0;
                      goto LABEL_34;
                    }
                    v16 = 538LL;
                  }
                  else
                  {
                    v16 = 530LL;
                  }
                }
                else
                {
                  v16 = 510LL;
                }
              }
              else
              {
                v16 = 509LL;
              }
            }
            else
            {
              v16 = 508LL;
            }
          }
          else
          {
            v16 = 506LL;
          }
        }
        else
        {
          v16 = 500LL;
        }
      }
      else
      {
        v16 = 499LL;
      }
      v17 = (unsigned int)v20;
    }
    else
    {
      v13 = -2147024882;
      v16 = 491LL;
      v17 = 2147942414LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v16,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\volumestrip.cpp",
      (const char *)v17);
LABEL_34:
    std::unique_ptr<AUDIO_DEVICE_MODE_DESCRIPTOR>::~unique_ptr<AUDIO_DEVICE_MODE_DESCRIPTOR>(&v39);
    goto LABEL_35;
  }
  v13 = -2147024882;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    488LL,
    (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\volumestrip.cpp",
    (const char *)0x8007000ELL);
LABEL_35:
  std::unique_ptr<AUDIO_VOLUME_NOTIFICATION_DATA>::~unique_ptr<AUDIO_VOLUME_NOTIFICATION_DATA>((void **)&v35);
  return v13;
}
