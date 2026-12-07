/*
 * XREFs of ?LoadEndpointVolumeInformation@CPerEndpointVolumeAudioSession@@AEAAJPEBGPEAUIVolumeStrip@@@Z
 * Callers:
 *     ?GetVolumeStrip@CPerEndpointVolumeAudioSession@@AEAAJPEAPEAUIVolumeStrip@@@Z
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?reset@?$unique_ptr@MU?$function_deleter@P6AXPEAX@Z$1?_freea@@YAX0@Z@wil@@@wistd@@QEAAXPEAM@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetMute@CAudioSession@@UEAAJHPEBU_GUID@@HPEAH@Z
 *     __security_check_cookie
 *     _alloca_probe
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     WPP_SF_dg
 *     WPP_SF_g
 */

__int64 __fastcall CPerEndpointVolumeAudioSession::LoadEndpointVolumeInformation(
        CPerEndpointVolumeAudioSession *this,
        const unsigned __int16 *a2,
        struct IVolumeStrip *a3)
{
  unsigned int v5; // edi
  int v6; // esi
  __int64 v7; // rdx
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // rdx
  __int64 v11; // rax
  void *v12; // rsp
  unsigned int *v13; // rsi
  unsigned int *v14; // rax
  unsigned int i; // r15d
  int v16; // eax
  unsigned int v17; // r12d
  float v18; // xmm0_4
  unsigned int v19; // eax
  SIZE_T v20; // rax
  unsigned __int64 v21; // kr00_8
  LPVOID v22; // rax
  void *v23; // rcx
  __int64 v24; // rdx
  float v25; // xmm6_4
  unsigned int v26; // r8d
  float v27; // xmm0_4
  unsigned int v28; // eax
  __int64 v29; // [rsp+0h] [rbp-30h] BYREF
  unsigned int v30; // [rsp+30h] [rbp+0h] BYREF
  int v31; // [rsp+34h] [rbp+4h] BYREF
  float v32; // [rsp+38h] [rbp+8h] BYREF
  unsigned int *v33; // [rsp+40h] [rbp+10h] BYREF
  _RTL_CRITICAL_SECTION *v34; // [rsp+48h] [rbp+18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+58h]

  v5 = 0;
  v30 = 0;
  v6 = (*(__int64 (__fastcall **)(struct IVolumeStrip *, unsigned int *))(*(_QWORD *)a3 + 48LL))(a3, &v30);
  if ( v6 < 0 )
  {
    v7 = 1867LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v7,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audiosession.cpp",
      (const char *)(unsigned int)v6);
    return (unsigned int)v6;
  }
  v31 = 0;
  v6 = (*(__int64 (__fastcall **)(struct IVolumeStrip *, int *))(*(_QWORD *)a3 + 152LL))(a3, &v31);
  if ( v6 < 0 )
  {
    v7 = 1871LL;
    goto LABEL_3;
  }
  v6 = CAudioSession::SetMute(this, v31, &EVENTCONTEXT_AUDIOSUBSYSTEM, 1, 0LL);
  if ( v6 < 0 )
  {
    v7 = 1873LL;
    goto LABEL_3;
  }
  v32 = 0.0;
  v6 = (*(__int64 (__fastcall **)(struct IVolumeStrip *, float *))(*(_QWORD *)a3 + 80LL))(a3, &v32);
  if ( v6 < 0 )
  {
    v7 = 1877LL;
    goto LABEL_3;
  }
  v9 = 4LL * v30;
  v10 = (v9 + 16) & -(__int64)(v9 < v9 + 16);
  if ( v10 )
  {
    if ( v10 > 0x400 )
    {
      v14 = (unsigned int *)malloc((v9 + 16) & -(__int64)(v9 < v9 + 16));
      v13 = v14;
      if ( !v14 )
      {
        goto LABEL_20;
      }
      *v14 = 56797;
      goto LABEL_18;
    }
    v11 = v10 + 15;
    if ( v10 + 15 < v10 )
    {
      v11 = 0xFFFFFFFFFFFFFF0LL;
    }
    v12 = alloca(v11 & 0xFFFFFFFFFFFFFFF0uLL);
    v13 = &v30;
    if ( &v29 != (__int64 *)-48LL )
    {
      v30 = 52428;
LABEL_18:
      v13 += 4;
    }
  }
  else
  {
    v13 = 0LL;
  }
LABEL_20:
  v33 = v13;
  if ( v13 )
  {
    for ( i = 0; i < v30; ++i )
    {
      v16 = (*(__int64 (__fastcall **)(struct IVolumeStrip *, _QWORD, unsigned int *))(*(_QWORD *)a3 + 112LL))(
              a3,
              i,
              &v13[i]);
      v17 = v16;
      if ( v16 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1884LL,
          (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audiosession.cpp",
          (const char *)(unsigned int)v16);
LABEL_46:
        wistd::unique_ptr<float,wil::function_deleter<void (*)(void *),&void _freea(void *)>>::reset(
          (__int64 *)&v33,
          0LL);
        return v17;
      }
    }
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 736));
    v34 = (_RTL_CRITICAL_SECTION *)((char *)this + 736);
    v18 = v32;
    *((float *)this + 194) = v32;
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_g(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x25u,
        (__int64)&WPP_8e8ffb3e526439d0704926ed02d12d50_Traceguids,
        v18);
    }
    v19 = v30;
    *((_DWORD *)this + 222) = v30;
    v21 = v19;
    v20 = 4LL * v19;
    if ( !is_mul_ok(v21, 4uLL) )
    {
      v20 = -1LL;
    }
    v22 = operator new[](v20, (const struct std::nothrow_t *)&std::nothrow);
    v23 = (void *)*((_QWORD *)this + 112);
    *((_QWORD *)this + 112) = v22;
    if ( v23 )
    {
      operator delete(v23);
    }
    v24 = *((_QWORD *)this + 112);
    if ( !v24 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1897LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audiosession.cpp",
        (const char *)0x8007000ELL);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v34);
      v17 = -2147024882;
      goto LABEL_46;
    }
    v25 = 0.0;
    v26 = 0;
    if ( *((_DWORD *)this + 222) )
    {
      do
      {
        *(_DWORD *)(v24 + 4LL * v26) = v13[v26];
        v24 = *((_QWORD *)this + 112);
        v27 = fmaxf(*(float *)(v24 + 4LL * v26), v25);
        v25 = v27;
        ++v26;
        v28 = *((_DWORD *)this + 222);
      }
      while ( v26 < v28 );
      if ( v27 > 0.0 && v28 )
      {
        do
        {
          *(float *)(*((_QWORD *)this + 112) + 4LL * v5) = *(float *)(*((_QWORD *)this + 112) + 4LL * v5) / v27;
          if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
          {
            WPP_SF_dg(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x26u,
              (__int64)&WPP_8e8ffb3e526439d0704926ed02d12d50_Traceguids,
              v5,
              *(float *)(*((_QWORD *)this + 112) + 4LL * v5));
          }
          ++v5;
        }
        while ( v5 < *((_DWORD *)this + 222) );
      }
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v34);
    wistd::unique_ptr<float,wil::function_deleter<void (*)(void *),&void _freea(void *)>>::reset((__int64 *)&v33, 0LL);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1880LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audiosession.cpp",
      (const char *)0x8007000ELL);
    wistd::unique_ptr<float,wil::function_deleter<void (*)(void *),&void _freea(void *)>>::reset((__int64 *)&v33, 0LL);
    return 2147942414LL;
  }
}
