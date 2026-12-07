/*
 * XREFs of ?Initialize@CAppAudioSessionId@@QEAAJPEBG@Z
 * Callers:
 *     ?Initialize@CAudioSessionInstanceId@@QEAAJPEBG0@Z
 *     ?Initialize@CAudioSessionInstanceId@@QEAAJPEBG@Z
 * Callees:
 *     ??$AtlConvAllocMemory@G@ATL@@YAXPEAPEAGHPEAGH@Z
 *     ??1?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAA@XZ
 *     ??4?$CSimpleStringT@G$0A@@ATL@@QEAAAEAV01@AEBV01@@Z
 *     ??9ATL@@YA_NPEBDAEBV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@0@@Z
 *     ?AtlThrowImpl@ATL@@YAXJ@Z
 *     ?AudSrvTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 *     ?CalculateStaticId@CAppAudioSessionId@@AEAAJXZ
 *     ?CloneData@?$CSimpleStringT@G$0A@@ATL@@CAPEAUCStringData@2@PEAU32@@Z
 *     ?Empty@?$CSimpleStringT@G$0A@@ATL@@QEAAXXZ
 *     ?memcpy_s@Checked@ATL@@YAXPEAX_KPEBX1@Z
 *     ?PrepareWrite2@?$CSimpleStringT@G$0A@@ATL@@AEAAXH@Z
 *     ?SetString@?$CSimpleStringT@G$0A@@ATL@@QEAAXPEBGH@Z
 *     ?Tokenize@?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEBA?AV12@PEBGAEAH@Z
 *     ?UnescapeIdentifierString@CAudioIdentifier@@SAXAEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _invalid_parameter_noinfo
 *     memcpy_0
 *     memmove_0
 */

// Hidden C++ exception states: #wind=9 #try_helpers=2
__int64 __fastcall CAppAudioSessionId::Initialize(CAppAudioSessionId *this, unsigned __int16 *a2)
{
  int v3; // r13d
  _WORD *v4; // rbx
  char *v5; // rsi
  int *v6; // rax
  __int64 v7; // r8
  _WORD *v8; // rdi
  __int64 v9; // r14
  CAppAudioSessionId *v10; // r12
  void **v11; // rax
  const wchar_t *v12; // r9
  __int64 v13; // r14
  unsigned __int64 v14; // rdx
  int v15; // eax
  __int64 v16; // rcx
  __int64 v17; // r12
  char *v18; // rdx
  __int64 v19; // r8
  volatile signed __int32 *v20; // rcx
  volatile signed __int32 *v21; // r14
  volatile signed __int32 *v22; // rsi
  volatile signed __int32 *v23; // rdx
  void **v24; // rax
  int v25; // r13d
  __int64 v26; // rcx
  char v27; // r14
  volatile signed __int32 *v28; // rdx
  int v29; // r14d
  __int64 v31; // r12
  _WORD *v32; // rdx
  unsigned __int64 v33; // rdx
  const OLECHAR *v34; // rcx
  __int64 v35; // r14
  int v36; // r14d
  int *v37; // rbx
  int v38; // [rsp+20h] [rbp-1C8h] BYREF
  _WORD *v39; // [rsp+28h] [rbp-1C0h] BYREF
  _WORD *v40; // [rsp+30h] [rbp-1B8h] BYREF
  int v41; // [rsp+38h] [rbp-1B0h]
  unsigned __int64 v42; // [rsp+40h] [rbp-1A8h] BYREF
  volatile signed __int32 *v43; // [rsp+48h] [rbp-1A0h] BYREF
  const wchar_t *v44; // [rsp+50h] [rbp-198h]
  void *Src; // [rsp+58h] [rbp-190h]
  CAppAudioSessionId *v46; // [rsp+60h] [rbp-188h]
  CAppAudioSessionId *v47; // [rsp+68h] [rbp-180h]
  unsigned __int64 v48; // [rsp+70h] [rbp-178h]
  LPCLSID pclsid; // [rsp+78h] [rbp-170h]
  ATL::CAtlException *v50; // [rsp+90h] [rbp-158h] BYREF
  LPCOLESTR lpsz; // [rsp+A0h] [rbp-148h] BYREF
  _BYTE v52[264]; // [rsp+A8h] [rbp-140h] BYREF

  Src = a2;
  v46 = this;
  v47 = this;
  v3 = 0;
  v41 = 0;
  v4 = (_WORD *)(((__int64 (__fastcall *)(void ***))ATL::g_strmgr[3])(&ATL::g_strmgr) + 24);
  v39 = v4;
  v5 = (char *)(((__int64 (__fastcall *)(void ***))ATL::g_strmgr[3])(&ATL::g_strmgr) + 24);
  v42 = (unsigned __int64)v5;
  v6 = (int *)((__int64 (__fastcall *)(void ***))ATL::g_strmgr[3])(&ATL::g_strmgr);
  v8 = v6 + 6;
  v40 = v6 + 6;
  if ( !a2 )
  {
    goto LABEL_5;
  }
  v9 = -1LL;
  do
  {
    ++v9;
  }
  while ( a2[v9] );
  if ( !(_DWORD)v9 )
  {
LABEL_5:
    ATL::CSimpleStringT<unsigned short,0>::Empty((__int64 *)&v40);
    v8 = v40;
    goto LABEL_10;
  }
  v38 = v6[2];
  v33 = a2 - v8;
  v44 = (const wchar_t *)v33;
  if ( (int)((v6[3] - v9) | (1 - v6[4])) < 0 )
  {
    ATL::CSimpleStringT<unsigned short,0>::PrepareWrite2((const void **)&v40, v9);
    v8 = v40;
    v33 = (unsigned __int64)v44;
  }
  v31 = 2LL * (int)v9;
  if ( v33 > (unsigned int)v38 )
  {
    if ( !v31 )
    {
      goto LABEL_7;
    }
    if ( v8 )
    {
      memcpy_0(v8, Src, 2LL * (int)v9);
      goto LABEL_7;
    }
LABEL_6:
    *(_DWORD *)_o__errno() = 22;
    invalid_parameter_noinfo();
    goto LABEL_7;
  }
  v32 = &v8[v33];
  if ( v31 )
  {
    if ( !v8 || !v32 )
    {
      goto LABEL_6;
    }
    memmove_0(v8, v32, 2LL * (int)v9);
  }
LABEL_7:
  if ( (int)v9 < 0 || (int)v9 > *((_DWORD *)v8 - 3) )
  {
    ATL::AtlThrowImpl(-2147024809);
  }
  *((_DWORD *)v8 - 4) = v9;
  v8[(unsigned __int64)v31 / 2] = 0;
LABEL_10:
  v10 = v46;
  pclsid = (LPCLSID)((char *)v46 + 16);
  *((GUID *)v46 + 1) = GUID_00000000_0000_0000_0000_000000000000;
  v38 = 0;
  if ( *((int *)v8 - 4) < 0 )
  {
    ATL::AtlThrowImpl(-2147024809);
  }
  if ( *v8 == 124 )
  {
    v12 = &LocaleName;
    v44 = &LocaleName;
  }
  else
  {
    v11 = ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::Tokenize(
            (const void **)&v40,
            (void **)&v43,
            v7,
            &v38);
    v3 = 1;
    v41 = 1;
    v12 = (const wchar_t *)*v11;
    v44 = v12;
    if ( !v12 )
    {
LABEL_23:
      ATL::CSimpleStringT<unsigned short,0>::Empty((__int64 *)&v39);
      v4 = v39;
      goto LABEL_28;
    }
  }
  v13 = -1LL;
  do
  {
    ++v13;
  }
  while ( v12[v13] );
  if ( !(_DWORD)v13 )
  {
    goto LABEL_23;
  }
  LODWORD(Src) = *((_DWORD *)v4 - 4);
  v14 = v12 - v4;
  v48 = v14;
  v15 = *((_DWORD *)v4 - 3) - v13;
  v16 = v15 | (unsigned int)(1 - *((_DWORD *)v4 - 2));
  if ( (v15 | (1 - *((_DWORD *)v4 - 2))) < 0 )
  {
    ATL::CSimpleStringT<unsigned short,0>::PrepareWrite2((const void **)&v39, v13);
    v4 = v39;
    v14 = v48;
    v12 = v44;
  }
  v17 = 2LL * (int)v13;
  if ( v14 > (unsigned int)Src )
  {
    if ( !v17 )
    {
      goto LABEL_25;
    }
    if ( v4 )
    {
      memcpy_0(v4, v12, 2LL * (int)v13);
      goto LABEL_25;
    }
    goto LABEL_24;
  }
  v14 = (unsigned __int64)&v4[v14];
  if ( v17 )
  {
    if ( !v4 || !v14 )
    {
LABEL_24:
      *(_DWORD *)_o__errno(v16, v14, v7, v12) = 22;
      invalid_parameter_noinfo();
      goto LABEL_25;
    }
    memmove_0(v4, (const void *)v14, 2LL * (int)v13);
  }
LABEL_25:
  if ( (int)v13 < 0 || (int)v13 > *((_DWORD *)v4 - 3) )
  {
    ATL::AtlThrowImpl(-2147024809);
  }
  *((_DWORD *)v4 - 4) = v13;
  v4[(unsigned __int64)v17 / 2] = 0;
  v10 = v46;
LABEL_28:
  if ( (v3 & 1) != 0 )
  {
    v3 &= ~1u;
    ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::~CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(&v43);
  }
  if ( v38 == -1 )
  {
    goto LABEL_77;
  }
  v18 = (char *)*ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::Tokenize(
                   (const void **)&v40,
                   (void **)&v43,
                   v7,
                   &v38);
  v20 = (volatile signed __int32 *)(v18 - 24);
  v21 = (volatile signed __int32 *)(v5 - 24);
  if ( v18 - 24 != v5 - 24 )
  {
    if ( *((int *)v21 + 4) >= 0 && *(_QWORD *)v20 == *(_QWORD *)v21 )
    {
      v22 = ATL::CSimpleStringT<unsigned short,0>::CloneData(v20, (__int64)v18);
      if ( _InterlockedExchangeAdd(v21 + 4, 0xFFFFFFFF) <= 1 )
      {
        (*(void (__fastcall **)(_QWORD, volatile signed __int32 *))(**(_QWORD **)v21 + 8LL))(*(_QWORD *)v21, v21);
      }
      v5 = (char *)(v22 + 6);
      v42 = (unsigned __int64)v5;
    }
    else
    {
      ATL::CSimpleStringT<unsigned short,0>::SetString((__int64 *)&v42, v18, *((_DWORD *)v18 - 4));
      v5 = (char *)v42;
    }
  }
  v23 = v43 - 6;
  if ( _InterlockedExchangeAdd(v43 - 2, 0xFFFFFFFF) <= 1 )
  {
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v23 + 8LL))(*(_QWORD *)v23);
  }
  if ( v38 == -1 )
  {
    goto LABEL_77;
  }
  v24 = ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::Tokenize(
          (const void **)&v40,
          (void **)&v43,
          v19,
          &v38);
  v25 = v3 | 2;
  v41 = v25;
  if ( ATL::operator!=(v26, v24) || (v27 = 0, v38 != -1) )
  {
    v27 = 1;
  }
  if ( (v25 & 2) != 0 )
  {
    v28 = v43 - 6;
    if ( _InterlockedExchangeAdd(v43 - 2, 0xFFFFFFFF) <= 1 )
    {
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v28 + 8LL))(*(_QWORD *)v28);
    }
  }
  if ( v27 )
  {
LABEL_77:
    v29 = -2147467259;
    goto LABEL_54;
  }
  if ( *((_DWORD *)v4 - 4) == 1 && *v4 == 35 )
  {
    *((_DWORD *)v10 + 10) = 1;
  }
  else
  {
    CAudioIdentifier::UnescapeIdentifierString((const void **)&v39);
    v4 = v39;
  }
  try
  {
    CAudioIdentifier::UnescapeIdentifierString((const void **)&v42);
  }
  catch ( ATL::CAtlException *v50 )
  {
    v37 = (int *)v50;
    if ( *(_DWORD *)v50 == -1073741571 )
    {
      _o__resetstkoflw();
    }
    v38 = *v37;
    v29 = v38;
    if ( v38 >= 0 )
    {
      v4 = v39;
      v8 = v40;
      v10 = v47;
      goto LABEL_81;
    }
    v4 = v39;
    v5 = (char *)v42;
    v8 = v40;
LABEL_54:
    AudSrvTraceLoggingErrorHelper("CAppAudioSessionId::Initialize", 459, v29);
    goto LABEL_56;
  }
LABEL_81:
  lpsz = (LPCOLESTR)v52;
  v5 = (char *)v42;
  if ( v42 )
  {
    v35 = -1LL;
    do
    {
      ++v35;
    }
    while ( *(_WORD *)(v42 + 2 * v35) );
    v36 = v35 + 1;
    ATL::AtlConvAllocMemory<unsigned short>((__int64 *)&lpsz, v36, (__int64)v52);
    ATL::Checked::memcpy_s((ATL::Checked *)lpsz, (void *)(2LL * v36), v5, (void *)(2LL * v36));
    v34 = lpsz;
  }
  else
  {
    v34 = 0LL;
    lpsz = 0LL;
  }
  v29 = CLSIDFromString(v34, pclsid);
  if ( lpsz != (LPCOLESTR)v52 )
  {
    free((void *)lpsz);
  }
  if ( v29 < 0 )
  {
    goto LABEL_54;
  }
  ATL::CSimpleStringT<unsigned short,0>::operator=((__int64 *)v10, (const void **)&v39);
  v29 = CAppAudioSessionId::CalculateStaticId((const GUID *)v10);
  if ( v29 < 0 )
  {
    goto LABEL_54;
  }
LABEL_56:
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)v8 - 2, 0xFFFFFFFF) <= 1 )
  {
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)v8 - 3) + 8LL))(*((_QWORD *)v8 - 3));
  }
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)v5 - 2, 0xFFFFFFFF) <= 1 )
  {
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)v5 - 3) + 8LL))(*((_QWORD *)v5 - 3));
  }
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)v4 - 2, 0xFFFFFFFF) <= 1 )
  {
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)v4 - 3) + 8LL))(*((_QWORD *)v4 - 3));
  }
  return (unsigned int)v29;
}
