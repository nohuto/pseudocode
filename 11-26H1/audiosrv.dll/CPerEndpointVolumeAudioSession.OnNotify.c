/*
 * XREFs of ?OnNotify@CPerEndpointVolumeAudioSession@@EEAAJPEAUAUDIO_VOLUME_NOTIFICATION_DATA@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?RecalculateSessionVolume@CAudioSession@@UEAAXW4AudioVolumeChangeType@@PEBU_GUID@@K_NPEA_J@Z
 *     ?SetMute@CAudioSession@@UEAAJHPEBU_GUID@@HPEAH@Z
 *     _lambda_29df8e0d383b195f3147a4d0eff86931_::_lambda_29df8e0d383b195f3147a4d0eff86931_
 *     _lambda_cff75257ec3e3e5c99abce1cd1b4144f_::operator()
 *     WPP_SF_
 *     WPP_SF_q
 *     WPP_SF_q_guid_
 *     WPP_SF_q_guid__guid_
 *     WPP_SF_qdd
 *     WPP_SF_qdgg
 *     WPP_SF_qgg_HEX__HEX_
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CPerEndpointVolumeAudioSession::OnNotify(
        CPerEndpointVolumeAudioSession *this,
        struct AUDIO_VOLUME_NOTIFICATION_DATA *a2)
{
  __int64 v4; // rsi
  char v5; // r15
  _UNKNOWN **v6; // rcx
  char *v7; // rdx
  __int64 v8; // rax
  _RTL_CRITICAL_SECTION *v9; // rbx
  _BOOL8 bMuted; // r8
  _UNKNOWN **v11; // rcx
  float *p_fMasterVolume; // r12
  float fMasterVolume; // xmm0_4
  unsigned int v14; // eax
  SIZE_T v15; // rax
  unsigned __int64 v16; // kr00_8
  void *v17; // rax
  float *v18; // rbx
  float v19; // xmm0_4
  __int64 v20; // rax
  int v21; // r15d
  int v22; // ecx
  __int64 v23; // rax
  float *v24; // r8
  __int64 v25; // rdx
  float v26; // xmm1_4
  CAudioSession **v27; // rax
  __int64 v28; // rdx
  __int64 v29; // r8
  int *v31; // [rsp+28h] [rbp-79h]
  __int64 v32; // [rsp+30h] [rbp-71h]
  float *p_Data1; // [rsp+48h] [rbp-59h] BYREF
  __int16 v34; // [rsp+50h] [rbp-51h]
  char *v35; // [rsp+58h] [rbp-49h] BYREF
  __int16 v36; // [rsp+60h] [rbp-41h]
  __int64 v37[11]; // [rsp+68h] [rbp-39h] BYREF
  char v38; // [rsp+108h] [rbp+67h] BYREF
  int v39; // [rsp+110h] [rbp+6Fh] BYREF
  _RTL_CRITICAL_SECTION *v40; // [rsp+118h] [rbp+77h] BYREF
  void *v41; // [rsp+120h] [rbp+7Fh]

  v4 = 0LL;
  v5 = 0;
  v38 = 0;
  LOBYTE(v39) = 0;
  v41 = 0LL;
  v6 = (_UNKNOWN **)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_q_guid_(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x47u,
      (__int64)&WPP_8e8ffb3e526439d0704926ed02d12d50_Traceguids,
      (char *)this - 920,
      a2);
    v6 = (_UNKNOWN **)WPP_GLOBAL_Control;
  }
  v7 = (char *)this - 656;
  v8 = *(_QWORD *)&a2->guidEventContext.Data1 - *((_QWORD *)this - 82);
  if ( *(_QWORD *)&a2->guidEventContext.Data1 == *((_QWORD *)this - 82) )
  {
    v8 = *(_QWORD *)a2->guidEventContext.Data4 - *((_QWORD *)v7 + 1);
  }
  if ( v8 )
  {
    if ( v6 != &WPP_GLOBAL_Control && (*((_BYTE *)v6 + 28) & 0x40) != 0 && *((_BYTE *)v6 + 25) >= 4u )
    {
      WPP_SF_q_guid__guid_(
        (__int64)v6[2],
        (__int64)v7,
        (__int64)&WPP_GLOBAL_Control,
        (char *)this - 920,
        a2,
        (char *)this - 656);
    }
    v9 = (_RTL_CRITICAL_SECTION *)((char *)this - 184);
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this - 184));
    bMuted = a2->bMuted;
    if ( bMuted == *((_DWORD *)this - 35) )
    {
      v11 = (_UNKNOWN **)WPP_GLOBAL_Control;
    }
    else
    {
      v11 = (_UNKNOWN **)WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        LODWORD(v32) = a2->bMuted;
        LODWORD(v31) = *((_DWORD *)this - 35);
        WPP_SF_qdd(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x4Au,
          (__int64)&WPP_8e8ffb3e526439d0704926ed02d12d50_Traceguids,
          (char *)this - 920,
          v31,
          v32);
        v11 = (_UNKNOWN **)WPP_GLOBAL_Control;
      }
      v38 = 1;
    }
    p_fMasterVolume = &a2->fMasterVolume;
    fMasterVolume = a2->fMasterVolume;
    if ( fMasterVolume != *((float *)this - 36) )
    {
      if ( v11 != &WPP_GLOBAL_Control && (*((_BYTE *)v11 + 28) & 0x40) != 0 && *((_BYTE *)v11 + 25) >= 4u )
      {
        p_Data1 = &a2->fMasterVolume;
        v34 = 4;
        v35 = (char *)this - 144;
        v36 = 4;
        WPP_SF_qgg_HEX__HEX_(
          (__int64)v11[2],
          4LL,
          bMuted,
          (char *)this - 920,
          *((float *)this - 36),
          fMasterVolume,
          &v35,
          &p_Data1);
        v11 = (_UNKNOWN **)WPP_GLOBAL_Control;
      }
      LOBYTE(v39) = 1;
    }
    v14 = *((_DWORD *)this - 8);
    if ( a2->nChannels == v14 )
    {
      v16 = v14;
      v15 = 4LL * v14;
      if ( !is_mul_ok(v16, 4uLL) )
      {
        v15 = -1LL;
      }
      v17 = operator new[](v15, (const struct std::nothrow_t *)&std::nothrow);
      v41 = v17;
      if ( v17 && *((_DWORD *)this - 8) )
      {
        v18 = (float *)v17;
        do
        {
          if ( *p_fMasterVolume == 0.0 )
          {
            v19 = FLOAT_1_0;
          }
          else
          {
            v19 = a2->afChannelVolumes[v4] / *p_fMasterVolume;
          }
          v18[v4] = v19;
          v20 = *((_QWORD *)this - 3);
          if ( v19 == *(float *)(v20 + 4 * v4) )
          {
            v11 = (_UNKNOWN **)WPP_GLOBAL_Control;
          }
          else
          {
            v11 = (_UNKNOWN **)WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
            {
              LODWORD(v31) = v4;
              WPP_SF_qdgg(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0x4Cu,
                (__int64)&WPP_8e8ffb3e526439d0704926ed02d12d50_Traceguids,
                (char *)this - 920,
                v31,
                *(float *)(v20 + 4 * v4),
                v19);
              v11 = (_UNKNOWN **)WPP_GLOBAL_Control;
            }
            v5 = 1;
          }
          v4 = (unsigned int)(v4 + 1);
        }
        while ( (unsigned int)v4 < *((_DWORD *)this - 8) );
        v9 = (_RTL_CRITICAL_SECTION *)((char *)this - 184);
      }
      else
      {
        v11 = (_UNKNOWN **)WPP_GLOBAL_Control;
      }
      LODWORD(v4) = 0;
    }
    if ( v9 )
    {
      LeaveCriticalSection(v9);
      v11 = (_UNKNOWN **)WPP_GLOBAL_Control;
    }
    if ( v38 || (_BYTE)v39 || v5 )
    {
      if ( v11 != &WPP_GLOBAL_Control && (*((_BYTE *)v11 + 28) & 0x40) != 0 && *((_BYTE *)v11 + 25) >= 4u )
      {
        WPP_SF_((__int64)v11[2], 0x4Du, (__int64)&WPP_8e8ffb3e526439d0704926ed02d12d50_Traceguids);
        v11 = (_UNKNOWN **)WPP_GLOBAL_Control;
      }
      if ( v5 )
      {
        v21 = 0;
        if ( v11 != &WPP_GLOBAL_Control && (*((_BYTE *)v11 + 28) & 0x40) != 0 && *((_BYTE *)v11 + 25) >= 4u )
        {
          WPP_SF_((__int64)v11[2], 0x4Eu, (__int64)&WPP_8e8ffb3e526439d0704926ed02d12d50_Traceguids);
        }
        EnterCriticalSection(v9);
        v40 = v9;
        v22 = *((_DWORD *)this - 8);
        if ( a2->nChannels == v22 )
        {
          v23 = 0LL;
          if ( v22 )
          {
            v24 = (float *)v41;
            do
            {
              v25 = *((_QWORD *)this - 3);
              v26 = v24[v23];
              if ( *(float *)(v25 + 4 * v23) != v26 )
              {
                *(float *)(v25 + 4 * v23) = v26;
                v21 = v23;
              }
              v23 = (unsigned int)(v23 + 1);
            }
            while ( (unsigned int)v23 < *((_DWORD *)this - 8) );
          }
          LODWORD(v4) = 1;
        }
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v40);
        if ( (_DWORD)v4 )
        {
          LOBYTE(v31) = 1;
          CAudioSession::RecalculateSessionVolume((__int64)this - 912, 1, (__int64)a2, v21, v31, 0LL);
        }
        v11 = (_UNKNOWN **)WPP_GLOBAL_Control;
      }
      if ( v38 )
      {
        CAudioSession::SetMute(
          (CPerEndpointVolumeAudioSession *)((char *)this - 920),
          a2->bMuted,
          &EVENTCONTEXT_AUDIOSUBSYSTEM,
          1,
          0LL);
        v11 = (_UNKNOWN **)WPP_GLOBAL_Control;
      }
      if ( (_BYTE)v39 )
      {
        if ( v11 != &WPP_GLOBAL_Control && (*((_BYTE *)v11 + 28) & 0x40) != 0 && *((_BYTE *)v11 + 25) >= 4u )
        {
          WPP_SF_((__int64)v11[2], 0x4Fu, (__int64)&WPP_8e8ffb3e526439d0704926ed02d12d50_Traceguids);
        }
        EnterCriticalSection(v9);
        *((float *)this - 36) = *p_fMasterVolume;
        if ( v9 )
        {
          LeaveCriticalSection(v9);
        }
        v38 = 1;
        v39 = 0;
        p_Data1 = (float *)&a2->guidEventContext.Data1;
        LODWORD(v40) = 0;
        v27 = (CAudioSession **)lambda_29df8e0d383b195f3147a4d0eff86931_::_lambda_29df8e0d383b195f3147a4d0eff86931_(
                                  v37,
                                  (__int64)this - 920,
                                  (__int64)&p_Data1,
                                  (__int64)&v38,
                                  (__int64)&v40,
                                  (__int64)&v39);
        lambda_cff75257ec3e3e5c99abce1cd1b4144f_::operator()(v27, v28, v29);
      }
    }
    operator delete(v41);
  }
  else if ( v6 != &WPP_GLOBAL_Control && (*((_BYTE *)v6 + 28) & 0x40) != 0 && *((_BYTE *)v6 + 25) >= 4u )
  {
    WPP_SF_q((__int64)v6[2], 0x48u, (__int64)&WPP_8e8ffb3e526439d0704926ed02d12d50_Traceguids, (char *)this - 920);
  }
  return 0LL;
}
