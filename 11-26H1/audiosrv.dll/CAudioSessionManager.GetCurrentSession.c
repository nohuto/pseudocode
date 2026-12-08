/*
 * XREFs of ?GetCurrentSession@CAudioSessionManager@@UEAAJPEAUIAudioProcess@@PEBU_GUID@@KKHPEAPEAXPEAPEAG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CAudioSessionInstanceId@@QEAA@XZ
 *     ??1CAudioSessionInstanceId@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?AtlThrowImpl@ATL@@YAXJ@Z
 *     ?AudSrvTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 *     ?CalculateStaticId@CAppAudioSessionId@@AEAAJXZ
 *     ?CalculateStaticId@CAudioSessionInstanceId@@AEAAJXZ
 *     ?CreateAudioSession@CAudioSessionManager@@QEAAJPEAUIAudioProcess@@AEAVCAudioSessionInstanceId@@KKKPEAPEAVCAudioSession@@@Z
 *     ?Empty@?$CSimpleStringT@G$0A@@ATL@@QEAAXXZ
 *     ?Initialize@CAudioEndpointId@@QEAAJPEBG@Z
 *     ?PrepareWrite2@?$CSimpleStringT@G$0A@@ATL@@AEAAXH@Z
 *     ?ToString@CAudioSessionInstanceId@@QEBAJAEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _invalid_parameter_noinfo
 *     memcpy_0
 *     memmove_0
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAudioSessionManager::GetCurrentSession(
        CAudioSessionManager *this,
        struct IAudioProcess *a2,
        const struct _GUID *a3,
        int a4,
        unsigned int a5,
        int a6,
        void **a7,
        unsigned __int16 **a8)
{
  struct IAudioProcess *v9; // r14
  void **v11; // r12
  __int64 v12; // rbx
  const unsigned __int16 *v13; // rdx
  int v14; // edi
  signed int v15; // r15d
  int v16; // r13d
  char *v17; // r9
  __int64 v18; // rax
  struct IAudioProcess *v19; // rcx
  __int64 v20; // rsi
  _WORD *v21; // rdx
  __int64 v22; // r8
  __int64 v23; // rax
  __int64 v24; // rcx
  _WORD *v25; // rax
  unsigned int v26; // eax
  CAudioSessionManager *v27; // r15
  struct CAudioSession *v28; // rsi
  __int64 v30; // rax
  __int64 v31; // rax
  const void *v32; // r12
  __int64 v33; // rdi
  _DWORD *v34; // r9
  unsigned __int64 v35; // r13
  unsigned __int64 v36; // rsi
  int v37; // eax
  __int64 v38; // rcx
  __int64 v39; // r14
  __int64 (__fastcall *v40)(CAudioSessionManager *, _QWORD, __int64, struct CAudioSession *, void **); // rdi
  unsigned int v41; // eax
  __int64 v42; // r8
  __int64 v43; // rax
  __int64 v44; // rax
  const void *v45; // r12
  __int64 v46; // rdi
  char *v47; // rdx
  __int64 v48; // rsi
  char *v49; // rdx
  unsigned __int64 v50; // r13
  unsigned __int64 v51; // r14
  struct CAudioSession *v53; // [rsp+48h] [rbp-A1h] BYREF
  __int64 v54; // [rsp+50h] [rbp-99h] BYREF
  struct IAudioProcess *v55; // [rsp+58h] [rbp-91h]
  unsigned __int16 **v56; // [rsp+60h] [rbp-89h]
  void *v57; // [rsp+68h] [rbp-81h] BYREF
  const struct _GUID *v58; // [rsp+70h] [rbp-79h]
  CAudioSessionManager *v59; // [rsp+78h] [rbp-71h]
  void **v60; // [rsp+80h] [rbp-69h]
  const wchar_t *v61; // [rsp+90h] [rbp-59h] BYREF
  GUID v62; // [rsp+98h] [rbp-51h] BYREF
  struct _GUID v63; // [rsp+A8h] [rbp-41h]
  int v64; // [rsp+C0h] [rbp-29h]
  int v65; // [rsp+C8h] [rbp-21h]
  int v66; // [rsp+CCh] [rbp-1Dh]
  int v67; // [rsp+D0h] [rbp-19h]

  v58 = a3;
  v9 = a2;
  v55 = a2;
  v59 = this;
  v60 = a7;
  v11 = (void **)a8;
  v56 = a8;
  v12 = ((__int64 (__fastcall *)(void ***))ATL::g_strmgr[3])(&ATL::g_strmgr) + 24;
  v54 = v12;
  CAudioSessionInstanceId::CAudioSessionInstanceId((CAudioSessionInstanceId *)&v61);
  v53 = 0LL;
  v57 = 0LL;
  *a8 = 0LL;
  v13 = (const unsigned __int16 *)((char *)this + 240);
  if ( *((_QWORD *)this + 33) > 7uLL )
  {
    v13 = *(const unsigned __int16 **)v13;
  }
  v14 = CAudioEndpointId::Initialize((CAudioEndpointId *)&v61, v13);
  v15 = -2147024809;
  if ( v14 < 0 )
  {
    goto LABEL_4;
  }
  v16 = a6;
  if ( a6 )
  {
    if ( !a3 )
    {
      goto LABEL_47;
    }
    v30 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&GUID_00000000_0000_0000_0000_000000000000.Data1;
    if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&GUID_00000000_0000_0000_0000_000000000000.Data1 )
    {
      v30 = *(_QWORD *)a3->Data4 - *(_QWORD *)GUID_00000000_0000_0000_0000_000000000000.Data4;
    }
    if ( !v30 )
    {
LABEL_47:
      v14 = -2147024809;
      goto LABEL_48;
    }
  }
  else if ( !a3 )
  {
    v63 = GUID_00000000_0000_0000_0000_000000000000;
    goto LABEL_51;
  }
  v63 = *a3;
  if ( !a6 )
  {
LABEL_51:
    v31 = (*(__int64 (__fastcall **)(struct IAudioProcess *))(*(_QWORD *)v9 + 72LL))(v9);
    v32 = (const void *)v31;
    if ( !v31 )
    {
      goto LABEL_70;
    }
    v33 = -1LL;
    do
    {
      ++v33;
    }
    while ( *(_WORD *)(v31 + 2 * v33) );
    if ( !(_DWORD)v33 )
    {
LABEL_70:
      ATL::CSimpleStringT<unsigned short,0>::Empty((__int64 *)v62.Data4);
      goto LABEL_76;
    }
    v34 = *(_DWORD **)v62.Data4;
    v35 = *(unsigned int *)(*(_QWORD *)v62.Data4 - 16LL);
    v36 = (v31 - *(_QWORD *)v62.Data4) >> 1;
    v37 = *(_DWORD *)(*(_QWORD *)v62.Data4 - 12LL) - v33;
    v38 = v37 | (unsigned int)(1 - *(_DWORD *)(*(_QWORD *)v62.Data4 - 8LL));
    if ( (v37 | (1 - *(_DWORD *)(*(_QWORD *)v62.Data4 - 8LL))) < 0 )
    {
      ATL::CSimpleStringT<unsigned short,0>::PrepareWrite2((const void **)v62.Data4, v33);
      v34 = *(_DWORD **)v62.Data4;
    }
    v39 = 2LL * (int)v33;
    if ( v36 <= v35 )
    {
      v47 = (char *)v34 + 2 * v36;
      if ( !v39 )
      {
LABEL_73:
        if ( (int)v33 < 0 || (int)v33 > *(v34 - 3) )
        {
          goto LABEL_67;
        }
        *(v34 - 4) = v33;
        *(_WORD *)(v39 + *(_QWORD *)v62.Data4) = 0;
        v9 = v55;
        v16 = a6;
LABEL_76:
        v44 = (*(__int64 (__fastcall **)(struct IAudioProcess *))(*(_QWORD *)v9 + 80LL))(v9);
        v45 = (const void *)v44;
        if ( !v44 )
        {
          goto LABEL_80;
        }
        v46 = -1LL;
        do
        {
          ++v46;
        }
        while ( *(_WORD *)(v44 + 2 * v46) );
        if ( !(_DWORD)v46 )
        {
LABEL_80:
          ATL::CSimpleStringT<unsigned short,0>::Empty((__int64 *)&v62);
          goto LABEL_10;
        }
        v17 = *(char **)&v62.Data1;
        v50 = *(unsigned int *)(*(_QWORD *)&v62.Data1 - 16LL);
        v51 = (v44 - *(_QWORD *)&v62.Data1) >> 1;
        if ( (int)((*(_DWORD *)(*(_QWORD *)&v62.Data1 - 12LL) - v46) | (1 - *(_DWORD *)(*(_QWORD *)&v62.Data1 - 8LL))) < 0 )
        {
          ATL::CSimpleStringT<unsigned short,0>::PrepareWrite2((const void **)&v62, v46);
          v17 = *(char **)&v62.Data1;
        }
        v48 = 2LL * (int)v46;
        if ( v51 <= v50 )
        {
          v49 = &v17[2 * v51];
          if ( !v48 )
          {
            goto LABEL_7;
          }
          if ( v17 && v49 )
          {
            memmove_0(v17, v49, 2LL * (int)v46);
            goto LABEL_6;
          }
        }
        else
        {
          if ( !v48 )
          {
            goto LABEL_7;
          }
          if ( v17 )
          {
            memcpy_0(v17, v45, 2LL * (int)v46);
            goto LABEL_6;
          }
        }
        *(_DWORD *)_o__errno() = 22;
        invalid_parameter_noinfo();
LABEL_6:
        v17 = *(char **)&v62.Data1;
LABEL_7:
        if ( (int)v46 >= 0 && (int)v46 <= *((_DWORD *)v17 - 3) )
        {
          *((_DWORD *)v17 - 4) = v46;
          *(_WORD *)(*(_QWORD *)&v62.Data1 + 2LL * (int)v46) = 0;
          v9 = v55;
          v16 = a6;
LABEL_10:
          v11 = (void **)v56;
          goto LABEL_11;
        }
LABEL_67:
        ATL::AtlThrowImpl(-2147024809);
      }
      if ( v34 && v47 )
      {
        memmove_0(v34, v47, 2LL * (int)v33);
        goto LABEL_72;
      }
    }
    else
    {
      if ( !v39 )
      {
        goto LABEL_73;
      }
      if ( v34 )
      {
        memcpy_0(v34, v32, 2LL * (int)v33);
LABEL_72:
        v34 = *(_DWORD **)v62.Data4;
        goto LABEL_73;
      }
    }
    *(_DWORD *)_o__errno(v38) = 22;
    invalid_parameter_noinfo();
    goto LABEL_72;
  }
LABEL_11:
  v64 = v16;
  v14 = CAppAudioSessionId::CalculateStaticId(&v62);
  if ( v14 < 0 )
  {
LABEL_48:
    AudSrvTraceLoggingErrorHelper("CAppAudioSessionId::Initialize", 371, v14);
  }
  if ( v14 < 0 )
  {
    goto LABEL_4;
  }
  v67 = v16;
  v18 = *(_QWORD *)v9;
  v19 = v9;
  if ( v16 )
  {
    v65 = 0;
  }
  else
  {
    v65 = (*(__int64 (__fastcall **)(struct IAudioProcess *))(v18 + 40))(v9);
    v18 = *(_QWORD *)v9;
    v19 = v9;
  }
  v66 = (*(__int64 (__fastcall **)(struct IAudioProcess *))(v18 + 48))(v19);
  v14 = CAudioSessionInstanceId::CalculateStaticId((CAudioSessionInstanceId *)&v61);
  if ( v14 < 0 )
  {
LABEL_4:
    AudSrvTraceLoggingErrorHelper("CAudioSessionInstanceId::Initialize", 911, v14);
    v16 = a6;
  }
  if ( v14 < 0 )
  {
    goto LABEL_31;
  }
  v14 = CAudioSessionInstanceId::ToString((__int64)&v61, &v54);
  v12 = v54;
  if ( v14 < 0 )
  {
    goto LABEL_31;
  }
  v20 = (unsigned int)(*(_DWORD *)(v54 - 16) + 1);
  if ( (unsigned __int64)(2 * v20) > 0x40000 )
  {
    *v11 = 0LL;
    goto LABEL_98;
  }
  v21 = operator new[](2 * v20, (const struct std::nothrow_t *)&std::nothrow);
  *v11 = v21;
  if ( !v21 )
  {
LABEL_98:
    v14 = -2147024882;
    goto LABEL_31;
  }
  v23 = 2147483646LL;
  if ( (unsigned __int64)(v20 - 1) > 0x7FFFFFFE )
  {
    v14 = -2147024809;
    if ( v20 )
    {
      *v21 = 0;
      goto LABEL_41;
    }
  }
  else
  {
    v24 = v12 - (_QWORD)v21;
    do
    {
      if ( !v23 )
      {
        break;
      }
      v22 = *(unsigned __int16 *)((char *)v21 + v24);
      if ( !(_WORD)v22 )
      {
        break;
      }
      *v21++ = v22;
      --v23;
      --v20;
    }
    while ( v20 );
    v25 = v21 - 1;
    if ( v20 )
    {
      v25 = v21;
    }
    *v25 = 0;
    v15 = v20 == 0 ? 0x8007007A : 0;
  }
  v14 = v15;
  if ( v15 < 0 )
  {
LABEL_41:
    operator delete(*v11);
    *v11 = 0LL;
LABEL_31:
    v28 = v53;
    goto LABEL_32;
  }
  if ( v16 )
  {
    v43 = *(_QWORD *)&v58->Data1 - *(_QWORD *)&GUID_SystemSounds_AudioSessionId.Data1;
    if ( *(_QWORD *)&v58->Data1 == *(_QWORD *)&GUID_SystemSounds_AudioSessionId.Data1 )
    {
      v43 = *(_QWORD *)v58->Data4 - *(_QWORD *)GUID_SystemSounds_AudioSessionId.Data4;
    }
    if ( !v43 )
    {
      a4 |= 4u;
    }
  }
  v26 = (*(__int64 (__fastcall **)(struct IAudioProcess *, _WORD *, __int64, _QWORD))(*(_QWORD *)v9 + 40LL))(
          v9,
          v21,
          v22,
          0LL);
  v27 = v59;
  v14 = CAudioSessionManager::CreateAudioSession((_RTL_RUN_ONCE *)v59, v9, &v61, a4, a5, v26, &v53);
  if ( v14 < 0 )
  {
    goto LABEL_31;
  }
  v40 = **(__int64 (__fastcall ***)(CAudioSessionManager *, _QWORD, __int64, struct CAudioSession *, void **))v27;
  v41 = (*(__int64 (__fastcall **)(struct IAudioProcess *))(*(_QWORD *)v9 + 40LL))(v9);
  v28 = v53;
  LOBYTE(v42) = 1;
  v14 = v40(v27, v41, v42, v53, &v57);
  if ( v14 >= 0 )
  {
    *v60 = v57;
    goto LABEL_34;
  }
LABEL_32:
  if ( *v11 )
  {
    operator delete(*v11);
    *v11 = 0LL;
  }
LABEL_34:
  if ( v28 )
  {
    (*(void (__fastcall **)(struct CAudioSession *))(*(_QWORD *)v28 + 16LL))(v28);
  }
  if ( v14 < 0 )
  {
    AudSrvTraceLoggingErrorHelper("CAudioSessionManager::GetCurrentSession", 1415, v14);
  }
  CAudioSessionInstanceId::~CAudioSessionInstanceId((CAudioSessionInstanceId *)&v61);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v12 - 24 + 16), 0xFFFFFFFF) <= 1 )
  {
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(v12 - 24) + 8LL))(*(_QWORD *)(v12 - 24));
  }
  return (unsigned int)v14;
}
