/*
 * XREFs of ?ParseStreamSwitchId@CAudioSession@@SAJPEBG0AEAVCAudioSessionInstanceId@@PEAK2PEA_N@Z
 * Callers:
 *     AudioSessionManagerGetSessionForStreamSwitch
 * Callees:
 *     ??1?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAA@XZ
 *     ??4?$CSimpleStringT@G$0A@@ATL@@QEAAAEAV01@AEBV01@@Z
 *     ??9ATL@@YA_NAEBV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@0@PEBD@Z
 *     ?AudSrvTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 *     ?Initialize@CAudioSessionInstanceId@@QEAAJPEBG0@Z
 *     ?Release@CStringData@ATL@@QEAAXXZ
 *     ?SetString@?$CSimpleStringT@G$0A@@ATL@@QEAAXPEBG@Z
 *     ?Tokenize@?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEBA?AV12@PEBGAEAH@Z
 *     ?UnescapeIdentifierString@CAudioIdentifier@@SAXAEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=12
__int64 __fastcall CAudioSession::ParseStreamSwitchId(
        const unsigned __int16 *a1,
        unsigned __int16 *a2,
        struct CAudioSessionInstanceId *a3,
        unsigned int *a4,
        unsigned int *a5,
        bool *a6)
{
  __int64 v7; // rax
  int v8; // ebx
  void **v9; // rdx
  __int64 v10; // r8
  void **v11; // rdx
  __int64 v12; // r8
  void **v13; // rdx
  __int64 v14; // r8
  void **v15; // rdx
  __int64 v16; // r8
  void **v17; // rax
  bool v18; // di
  __int64 v19; // rdx
  int *v21; // rbx
  __int64 v22; // r8
  int v23; // [rsp+20h] [rbp-58h] BYREF
  void *v24; // [rsp+28h] [rbp-50h] BYREF
  char *v25; // [rsp+30h] [rbp-48h] BYREF
  wchar_t *v26; // [rsp+38h] [rbp-40h] BYREF
  wchar_t *v27; // [rsp+40h] [rbp-38h] BYREF
  wchar_t *String; // [rsp+48h] [rbp-30h] BYREF
  unsigned __int16 *v29; // [rsp+50h] [rbp-28h] BYREF
  void *v30; // [rsp+58h] [rbp-20h] BYREF
  ATL::CAtlException *v31; // [rsp+60h] [rbp-18h] BYREF
  ATL::CAtlException *v32; // [rsp+68h] [rbp-10h] BYREF

  LODWORD(v24) = 0;
  v25 = (char *)(((__int64 (__fastcall *)(void ***))ATL::g_strmgr[3])(&ATL::g_strmgr) + 24);
  v29 = (unsigned __int16 *)(((__int64 (__fastcall *)(void ***))ATL::g_strmgr[3])(&ATL::g_strmgr) + 24);
  String = (wchar_t *)(((__int64 (__fastcall *)(void ***))ATL::g_strmgr[3])(&ATL::g_strmgr) + 24);
  v27 = (wchar_t *)(((__int64 (__fastcall *)(void ***))ATL::g_strmgr[3])(&ATL::g_strmgr) + 24);
  v7 = ((__int64 (__fastcall *)(void ***))ATL::g_strmgr[3])(&ATL::g_strmgr);
  try
  {
    v26 = (wchar_t *)(v7 + 24);
    v8 = 0;
    ATL::CSimpleStringT<unsigned short,0>::SetString((__int64 *)&v25, a2);
  }
  catch ( ATL::CAtlException *v31 )
  {
    v21 = (int *)v31;
    if ( *(_DWORD *)v31 == -1073741571 )
    {
      _o__resetstkoflw();
    }
    v23 = *v21;
    v8 = v23;
    if ( v23 < 0 )
    {
      goto LABEL_11;
    }
  }
  v23 = 0;
  v9 = ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::Tokenize(
         (const void **)&v25,
         &v24,
         v22,
         &v23);
  ATL::CSimpleStringT<unsigned short,0>::operator=((__int64 *)&v29, (const void **)v9);
  ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::~CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(&v24);
  if ( v23 == -1 )
  {
    goto LABEL_10;
  }
  v11 = ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::Tokenize(
          (const void **)&v25,
          &v24,
          v10,
          &v23);
  ATL::CSimpleStringT<unsigned short,0>::operator=((__int64 *)&String, (const void **)v11);
  ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::~CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(&v24);
  if ( v23 == -1 )
  {
    goto LABEL_10;
  }
  v13 = ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::Tokenize(
          (const void **)&v25,
          &v24,
          v12,
          &v23);
  ATL::CSimpleStringT<unsigned short,0>::operator=((__int64 *)&v27, (const void **)v13);
  ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::~CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(&v24);
  if ( v23 == -1 )
  {
    goto LABEL_10;
  }
  v15 = ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::Tokenize(
          (const void **)&v25,
          &v24,
          v14,
          &v23);
  ATL::CSimpleStringT<unsigned short,0>::operator=((__int64 *)&v26, (const void **)v15);
  ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::~CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(&v24);
  if ( v23 == -1 )
  {
    goto LABEL_10;
  }
  v17 = ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::Tokenize(
          (const void **)&v25,
          &v30,
          v16,
          &v23);
  v18 = 1;
  LODWORD(v24) = 1;
  if ( !ATL::operator!=((unsigned __int16 **)v17, v19) )
  {
    v18 = v23 != -1;
  }
  ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::~CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(&v30);
  if ( v18 )
  {
LABEL_10:
    v8 = -2147467259;
  }
  else
  {
    try
    {
      CAudioIdentifier::UnescapeIdentifierString((const void **)&v29);
      CAudioIdentifier::UnescapeIdentifierString((const void **)&String);
      CAudioIdentifier::UnescapeIdentifierString((const void **)&v27);
      CAudioIdentifier::UnescapeIdentifierString((const void **)&v26);
    }
    catch ( ATL::CAtlException *v32 )
    {
      v23 = *(_DWORD *)v32;
      v8 = v23;
    }
    if ( v8 >= 0 )
    {
      v8 = CAudioSessionInstanceId::Initialize(a3, a1, v29);
      if ( v8 >= 0 )
      {
        *a4 = wcstoul(String, 0LL, 10);
        *a5 = wcstoul(v27, 0LL, 10);
        *a6 = wcstoul(v26, 0LL, 10) != 0;
        goto LABEL_12;
      }
    }
  }
LABEL_11:
  AudSrvTraceLoggingErrorHelper("CAudioSession::ParseStreamSwitchId", 627, v8);
LABEL_12:
  ATL::CStringData::Release((ATL::CStringData *)(v26 - 12));
  ATL::CStringData::Release((ATL::CStringData *)(v27 - 12));
  ATL::CStringData::Release((ATL::CStringData *)(String - 12));
  ATL::CStringData::Release((ATL::CStringData *)(v29 - 12));
  ATL::CStringData::Release((ATL::CStringData *)(v25 - 24));
  return (unsigned int)v8;
}
