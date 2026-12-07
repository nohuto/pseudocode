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
 *     _lambda_e8121956d31e1d24b8dd663b58e38340_::operator()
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
  char v5; // r14
  _UNKNOWN **v6; // rcx
  char *v7; // rdx
  __int64 v8; // rax
  _RTL_CRITICAL_SECTION *v9; // r15
  __int64 v10; // r8
  _UNKNOWN **v11; // rcx
  float *p_fMasterVolume; // r13
  float fMasterVolume; // xmm0_4
  unsigned int v14; // eax
  SIZE_T v15; // rax
  unsigned __int64 v16; // kr00_8
  void *v17; // rax
  __int64 v18; // rdx
  __int64 v19; // r8
  float *v20; // r15
  float v21; // xmm0_4
  __int64 v22; // rax
  int v23; // r14d
  int v24; // ecx
  __int64 v25; // rax
  float *v26; // r8
  __int64 v27; // rdx
  float v28; // xmm1_4
  _RTL_CRITICAL_SECTION **v29; // rax
  __int64 v30; // rdx
  __int64 v31; // r8
  int *v33; // [rsp+28h] [rbp-79h]
  __int64 v34; // [rsp+30h] [rbp-71h]
  float *p_Data1; // [rsp+48h] [rbp-59h] BYREF
  __int16 v36; // [rsp+50h] [rbp-51h]
  char *v37; // [rsp+58h] [rbp-49h] BYREF
  __int16 v38; // [rsp+60h] [rbp-41h]
  __int64 v39[11]; // [rsp+68h] [rbp-39h] BYREF
  char v40; // [rsp+108h] [rbp+67h] BYREF
  int v41; // [rsp+110h] [rbp+6Fh] BYREF
  _RTL_CRITICAL_SECTION *v42; // [rsp+118h] [rbp+77h] BYREF
  void *v43; // [rsp+120h] [rbp+7Fh]

  v4 = 0LL;
  v5 = 0;
  v40 = 0;
  LOBYTE(v41) = 0;
  v43 = 0LL;
  v6 = (_UNKNOWN **)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_q_guid_(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      (__int64)a2,
      (__int64)&WPP_GLOBAL_Control,
      (char *)this - 984,
      a2);
    v6 = (_UNKNOWN **)WPP_GLOBAL_Control;
  }
  v7 = (char *)this - 720;
  v8 = *(_QWORD *)&a2->guidEventContext.Data1 - *((_QWORD *)this - 90);
  if ( *(_QWORD *)&a2->guidEventContext.Data1 == *((_QWORD *)this - 90) )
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
        (char *)this - 984,
        a2,
        (char *)this - 720);
    }
    v9 = (_RTL_CRITICAL_SECTION *)((char *)this - 184);
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this - 184));
    v10 = *((unsigned int *)this - 35);
    if ( a2->bMuted == (_DWORD)v10 )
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
        LODWORD(v34) = a2->bMuted;
        LODWORD(v33) = *((_DWORD *)this - 35);
        WPP_SF_qdd(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x4Au,
          (__int64)&WPP_77ed232e5d3d3266d057ab41ee24ef41_Traceguids,
          (char *)this - 984,
          v33,
          v34);
        v11 = (_UNKNOWN **)WPP_GLOBAL_Control;
      }
      v40 = 1;
    }
    p_fMasterVolume = &a2->fMasterVolume;
    fMasterVolume = a2->fMasterVolume;
    if ( fMasterVolume != *((float *)this - 36) )
    {
      if ( v11 != &WPP_GLOBAL_Control && (*((_BYTE *)v11 + 28) & 0x40) != 0 && *((_BYTE *)v11 + 25) >= 4u )
      {
        p_Data1 = &a2->fMasterVolume;
        v36 = 4;
        v37 = (char *)this - 144;
        v38 = 4;
        WPP_SF_qgg_HEX__HEX_(
          (__int64)v11[2],
          4LL,
          v10,
          (char *)this - 984,
          *((float *)this - 36),
          fMasterVolume,
          &v37,
          &p_Data1);
        v11 = (_UNKNOWN **)WPP_GLOBAL_Control;
      }
      LOBYTE(v41) = 1;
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
      v43 = v17;
      if ( v17 && *((_DWORD *)this - 8) )
      {
        v20 = (float *)v17;
        do
        {
          if ( *p_fMasterVolume == 0.0 )
          {
            v21 = FLOAT_1_0;
          }
          else
          {
            v21 = a2->afChannelVolumes[v4] / *p_fMasterVolume;
          }
          v20[v4] = v21;
          v22 = *((_QWORD *)this - 3);
          if ( v21 == *(float *)(v22 + 4 * v4) )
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
              LODWORD(v33) = v4;
              WPP_SF_qdgg(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                v18,
                v19,
                (char *)this - 984,
                v33,
                *(float *)(v22 + 4 * v4),
                v21);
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
    if ( v40 || (_BYTE)v41 || v5 )
    {
      if ( v11 != &WPP_GLOBAL_Control && (*((_BYTE *)v11 + 28) & 0x40) != 0 && *((_BYTE *)v11 + 25) >= 4u )
      {
        WPP_SF_((__int64)v11[2], 0x4Du, (__int64)&WPP_77ed232e5d3d3266d057ab41ee24ef41_Traceguids);
        v11 = (_UNKNOWN **)WPP_GLOBAL_Control;
      }
      if ( v5 )
      {
        v23 = 0;
        if ( v11 != &WPP_GLOBAL_Control && (*((_BYTE *)v11 + 28) & 0x40) != 0 && *((_BYTE *)v11 + 25) >= 4u )
        {
          WPP_SF_((__int64)v11[2], 0x4Eu, (__int64)&WPP_77ed232e5d3d3266d057ab41ee24ef41_Traceguids);
        }
        EnterCriticalSection(v9);
        v42 = v9;
        v24 = *((_DWORD *)this - 8);
        if ( a2->nChannels == v24 )
        {
          v25 = 0LL;
          if ( v24 )
          {
            v26 = (float *)v43;
            do
            {
              v27 = *((_QWORD *)this - 3);
              v28 = v26[v25];
              if ( *(float *)(v27 + 4 * v25) != v28 )
              {
                *(float *)(v27 + 4 * v25) = v28;
                v23 = v25;
              }
              v25 = (unsigned int)(v25 + 1);
            }
            while ( (unsigned int)v25 < *((_DWORD *)this - 8) );
          }
          LODWORD(v4) = 1;
        }
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v42);
        if ( (_DWORD)v4 )
        {
          LOBYTE(v33) = 1;
          CAudioSession::RecalculateSessionVolume((__int64)this - 976, 1, (__int64)a2, v23, v33, 0LL);
        }
        v11 = (_UNKNOWN **)WPP_GLOBAL_Control;
      }
      if ( v40 )
      {
        CAudioSession::SetMute(
          (_RTL_CRITICAL_SECTION *)((char *)this - 984),
          a2->bMuted,
          &EVENTCONTEXT_AUDIOSUBSYSTEM,
          1,
          0LL);
        v11 = (_UNKNOWN **)WPP_GLOBAL_Control;
      }
      if ( (_BYTE)v41 )
      {
        if ( v11 != &WPP_GLOBAL_Control && (*((_BYTE *)v11 + 28) & 0x40) != 0 && *((_BYTE *)v11 + 25) >= 4u )
        {
          WPP_SF_((__int64)v11[2], 0x4Fu, (__int64)&WPP_77ed232e5d3d3266d057ab41ee24ef41_Traceguids);
        }
        EnterCriticalSection(v9);
        *((float *)this - 36) = *p_fMasterVolume;
        if ( v9 )
        {
          LeaveCriticalSection(v9);
        }
        v40 = 1;
        v41 = 0;
        p_Data1 = (float *)&a2->guidEventContext.Data1;
        LODWORD(v42) = 0;
        v29 = (_RTL_CRITICAL_SECTION **)lambda_29df8e0d383b195f3147a4d0eff86931_::_lambda_29df8e0d383b195f3147a4d0eff86931_(
                                          v39,
                                          (__int64)this - 984,
                                          (__int64)&p_Data1,
                                          (__int64)&v40,
                                          (__int64)&v42,
                                          (__int64)&v41);
        lambda_e8121956d31e1d24b8dd663b58e38340_::operator()(v29, v30, v31);
      }
    }
    operator delete(v43);
  }
  else if ( v6 != &WPP_GLOBAL_Control && (*((_BYTE *)v6 + 28) & 0x40) != 0 && *((_BYTE *)v6 + 25) >= 4u )
  {
    WPP_SF_q((__int64)v6[2], 0x48u, (__int64)&WPP_77ed232e5d3d3266d057ab41ee24ef41_Traceguids, (char *)this - 984);
  }
  return 0LL;
}
