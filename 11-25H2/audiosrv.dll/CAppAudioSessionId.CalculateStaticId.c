/*
 * XREFs of ?CalculateStaticId@CAppAudioSessionId@@AEAAJXZ
 * Callers:
 *     ?GetAudioSessions@CAudioSessionManager@@UEAAJPEAUIAudioProcess@@PEAKPEAPEAPEAXPEAPEAPEAG@Z
 *     ?GetCurrentSession@CAudioSessionManager@@UEAAJPEAUIAudioProcess@@PEBU_GUID@@KKHPEAPEAXPEAPEAG@Z
 *     ?Initialize@CAppAudioSessionId@@QEAAJPEBG@Z
 *     ?InitializePolicy@CVADServer@@IEAAJPEAUIAudioProcess@@PEAVCEndpointCharacteristics@@PEBU_GUID@@KPEAPEAG@Z
 * Callees:
 *     ?AtlThrowImpl@ATL@@YAXJ@Z
 *     ?AudSrvTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 *     ?Empty@?$CSimpleStringT@G$0A@@ATL@@QEAAXXZ
 *     ?EscapeIdentifierString@CAudioIdentifier@@SAXAEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@Z
 *     ?Format@?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAAXPEBGZZ
 *     ?LoadStringW@?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAAHI@Z
 *     ?PrepareWrite2@?$CSimpleStringT@G$0A@@ATL@@AEAAXH@Z
 *     ?ThrowMemoryException@?$CSimpleStringT@G$0A@@ATL@@KAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _invalid_parameter_noinfo
 *     memcpy_0
 *     memcpy_s
 *     memmove_0
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CAppAudioSessionId::CalculateStaticId(const GUID *this)
{
  const void *v2; // rbx
  volatile signed __int32 *v3; // rdi
  __int64 (__fastcall ***v4)(_QWORD, _QWORD, __int64); // rax
  volatile signed __int32 *v5; // rdi
  OLECHAR *v6; // r14
  _DWORD *v7; // rax
  __int64 v8; // r8
  volatile signed __int32 *v9; // rbx
  __int64 v10; // rsi
  const void **v11; // rcx
  volatile signed __int32 *v12; // rbx
  volatile signed __int32 *v13; // rdx
  __int64 v15; // r13
  unsigned __int64 v16; // rdx
  _DWORD *v17; // rsi
  __int64 v18; // rax
  __int64 v19; // rcx
  unsigned int v20; // [rsp+20h] [rbp-E8h]
  int v21; // [rsp+20h] [rbp-E8h]
  volatile signed __int32 *v22; // [rsp+28h] [rbp-E0h] BYREF
  volatile signed __int32 *v23; // [rsp+30h] [rbp-D8h] BYREF
  unsigned __int64 v24; // [rsp+38h] [rbp-D0h]
  OLECHAR *v25; // [rsp+40h] [rbp-C8h]
  ATL::CAtlException *v26; // [rsp+48h] [rbp-C0h] BYREF
  OLECHAR sz[64]; // [rsp+50h] [rbp-B8h] BYREF

  v2 = *(const void **)&this->Data1;
  v3 = (volatile signed __int32 *)(*(_QWORD *)&this->Data1 - 24LL);
  v4 = (__int64 (__fastcall ***)(_QWORD, _QWORD, __int64))(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)v3 + 32LL))(*(_QWORD *)v3);
  try
  {
    if ( *((int *)v3 + 4) >= 0 && v4 == *(__int64 (__fastcall ****)(_QWORD, _QWORD, __int64))v3 )
    {
      _InterlockedIncrement(v3 + 4);
    }
    else
    {
      v17 = v3 + 2;
      v18 = (**v4)(v4, *((unsigned int *)v3 + 2), 2LL);
      v3 = (volatile signed __int32 *)v18;
      if ( !v18 )
      {
        ATL::CSimpleStringT<unsigned short,0>::ThrowMemoryException();
      }
      *(_DWORD *)(v18 + 8) = *v17;
      memcpy_s((void *const)(v18 + 24), 2LL * (*v17 + 1), v2, 2LL * (*v17 + 1));
    }
    v5 = v3 + 6;
    v23 = v5;
    if ( !*(_DWORD *)this[2].Data4 )
    {
      CAudioIdentifier::EscapeIdentifierString((const void **)&v23);
      v5 = v23;
    }
    StringFromGUID2(this + 1, sz, 64);
    v6 = SysAllocString(sz);
    v25 = v6;
    if ( !v6 )
    {
      ATL::AtlThrowImpl(-2147024882);
    }
    v7 = (_DWORD *)((__int64 (__fastcall *)(void ***))ATL::g_strmgr[3])(&ATL::g_strmgr);
    v9 = v7 + 6;
    v22 = v7 + 6;
    if ( (unsigned __int64)v6 < 0x10000 )
    {
      ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::LoadStringW(
        (ATL::CAtlBaseModule *)&v22,
        (unsigned __int16)v6);
      LODWORD(v10) = 0;
LABEL_17:
      SysFreeString(v6);
      CAudioIdentifier::EscapeIdentifierString((const void **)&v22);
      v11 = (const void **)&this[2];
      v12 = v22;
      if ( *(_DWORD *)this[2].Data4 )
      {
        ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::Format(
          v11,
          L"#|%s",
          v22);
      }
      else
      {
        ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::Format(
          v11,
          L"%s|%s",
          v5,
          v22);
      }
      if ( _InterlockedExchangeAdd(v12 - 2, 0xFFFFFFFF) <= 1 )
      {
        (*(void (__fastcall **)(_QWORD))(**((_QWORD **)v12 - 3) + 8LL))(*((_QWORD *)v12 - 3));
      }
      v13 = v23 - 6;
      if ( _InterlockedExchangeAdd(v23 - 2, 0xFFFFFFFF) <= 1 )
      {
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v13 + 8LL))(*(_QWORD *)v13);
      }
      return (unsigned int)v10;
    }
    v10 = -1LL;
    do
    {
      ++v10;
    }
    while ( v6[v10] );
    if ( !(_DWORD)v10 )
    {
      ATL::CSimpleStringT<unsigned short,0>::Empty((__int64 *)&v22);
      goto LABEL_17;
    }
    v20 = v7[2];
    v16 = ((char *)v6 - (char *)v9) >> 1;
    v24 = v16;
    v19 = (unsigned int)(1 - v7[4]);
    if ( (int)(v19 | (v7[3] - v10)) < 0 )
    {
      ATL::CSimpleStringT<unsigned short,0>::PrepareWrite2((const void **)&v22, v10);
      v9 = v22;
      v16 = v24;
    }
    v15 = 2LL * (int)v10;
    if ( v16 > v20 )
    {
      if ( !v15 )
      {
        goto LABEL_14;
      }
      if ( v9 )
      {
        memcpy_0((void *)v9, v6, 2LL * (int)v10);
        goto LABEL_14;
      }
LABEL_13:
      *(_DWORD *)_o__errno(v19, v16, v8) = 22;
      invalid_parameter_noinfo();
      goto LABEL_14;
    }
    v16 = (unsigned __int64)v9 + 2 * v16;
    if ( v15 )
    {
      if ( !v9 || !v16 )
      {
        goto LABEL_13;
      }
      memmove_0((void *)v9, (const void *)v16, 2LL * (int)v10);
    }
LABEL_14:
    if ( (int)v10 < 0 || (int)v10 > *((_DWORD *)v9 - 3) )
    {
      ATL::AtlThrowImpl(-2147024809);
    }
    *((_DWORD *)v9 - 4) = v10;
    LODWORD(v10) = 0;
    *(_WORD *)((char *)v9 + v15) = 0;
    goto LABEL_17;
  }
  catch ( ATL::CAtlException *v26 )
  {
    v21 = *(_DWORD *)v26;
    LODWORD(v10) = *(_DWORD *)v26;
    if ( v21 < 0 )
    {
      AudSrvTraceLoggingErrorHelper("CAppAudioSessionId::CalculateStaticId", 331, v21);
    }
  }
  return (unsigned int)v10;
}
