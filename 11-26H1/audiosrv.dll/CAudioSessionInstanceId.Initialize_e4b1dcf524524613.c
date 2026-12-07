/*
 * XREFs of ?Initialize@CAudioSessionInstanceId@@QEAAJPEBG@Z
 * Callers:
 *     AudioSessionManagerGetExistingSession
 * Callees:
 *     ??4?$CSimpleStringT@G$0A@@ATL@@QEAAAEAV01@AEBV01@@Z
 *     ??9ATL@@YA_NAEBV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@0@PEBD@Z
 *     ?AudSrvTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 *     ?CalculateStaticId@CAudioSessionInstanceId@@AEAAJXZ
 *     ?Initialize@CAppAudioSessionId@@QEAAJPEBG@Z
 *     ?Initialize@CAppInstanceId@@QEAAJPEBG@Z
 *     ?Initialize@CAudioEndpointId@@QEAAJPEBG@Z
 *     ?Release@CStringData@ATL@@QEAAXXZ
 *     ?SetString@?$CSimpleStringT@G$0A@@ATL@@QEAAXPEBG@Z
 *     ?Tokenize@?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEBA?AV12@PEBGAEAH@Z
 *     ?UnescapeIdentifierString@CAudioIdentifier@@SAXAEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall CAudioSessionInstanceId::Initialize(CAudioSessionInstanceId *this, unsigned __int16 *a2)
{
  CAudioSessionInstanceId *v3; // rdi
  __int64 v4; // rax
  void **v5; // rdx
  __int64 v6; // r8
  void **v7; // rdx
  __int64 v8; // r8
  void **v9; // rdx
  __int64 v10; // r8
  void **v11; // rax
  bool v12; // si
  __int64 v13; // rdx
  int v14; // ebx
  int *v16; // rbx
  __int64 v17; // r8
  char *v18; // [rsp+20h] [rbp-58h] BYREF
  unsigned __int16 *v19; // [rsp+28h] [rbp-50h] BYREF
  unsigned __int16 *v20; // [rsp+30h] [rbp-48h] BYREF
  unsigned __int16 *v21; // [rsp+38h] [rbp-40h] BYREF
  char *v22; // [rsp+40h] [rbp-38h] BYREF
  ATL::CAtlException *v23; // [rsp+48h] [rbp-30h] BYREF
  ATL::CAtlException *v24; // [rsp+50h] [rbp-28h] BYREF
  int v26; // [rsp+90h] [rbp+18h] BYREF
  char *v27; // [rsp+98h] [rbp+20h] BYREF

  v3 = this;
  LODWORD(v27) = 0;
  v21 = (unsigned __int16 *)(((__int64 (__fastcall *)(void ***))ATL::g_strmgr[3])(&ATL::g_strmgr) + 24);
  v20 = (unsigned __int16 *)(((__int64 (__fastcall *)(void ***))ATL::g_strmgr[3])(&ATL::g_strmgr) + 24);
  v19 = (unsigned __int16 *)(((__int64 (__fastcall *)(void ***))ATL::g_strmgr[3])(&ATL::g_strmgr) + 24);
  v4 = ((__int64 (__fastcall *)(void ***))ATL::g_strmgr[3])(&ATL::g_strmgr);
  try
  {
    v18 = (char *)(v4 + 24);
    v14 = 0;
    ATL::CSimpleStringT<unsigned short,0>::SetString((__int64 *)&v18, a2);
  }
  catch ( ATL::CAtlException *v23 )
  {
    v16 = (int *)v23;
    if ( *(_DWORD *)v23 == -1073741571 )
    {
      _o__resetstkoflw();
    }
    v26 = *v16;
    v14 = v26;
    if ( v26 < 0 )
    {
      goto LABEL_12;
    }
    v3 = this;
  }
  v26 = 0;
  v5 = ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::Tokenize(
         (const void **)&v18,
         (void **)&v27,
         v17,
         &v26);
  ATL::CSimpleStringT<unsigned short,0>::operator=((__int64 *)&v21, (const void **)v5);
  ATL::CStringData::Release((ATL::CStringData *)(v27 - 24));
  if ( v26 == -1 )
  {
    goto LABEL_17;
  }
  v7 = ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::Tokenize(
         (const void **)&v18,
         (void **)&v27,
         v6,
         &v26);
  ATL::CSimpleStringT<unsigned short,0>::operator=((__int64 *)&v20, (const void **)v7);
  ATL::CStringData::Release((ATL::CStringData *)(v27 - 24));
  if ( v26 == -1 )
  {
    goto LABEL_17;
  }
  v9 = ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::Tokenize(
         (const void **)&v18,
         (void **)&v27,
         v8,
         &v26);
  ATL::CSimpleStringT<unsigned short,0>::operator=((__int64 *)&v19, (const void **)v9);
  ATL::CStringData::Release((ATL::CStringData *)(v27 - 24));
  if ( v26 == -1 )
  {
    goto LABEL_17;
  }
  v11 = ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::Tokenize(
          (const void **)&v18,
          (void **)&v22,
          v10,
          &v26);
  v12 = 1;
  LODWORD(v27) = 1;
  if ( !ATL::operator!=((unsigned __int16 **)v11, v13) )
  {
    v12 = v26 != -1;
  }
  ATL::CStringData::Release((ATL::CStringData *)(v22 - 24));
  if ( v12 )
  {
LABEL_17:
    v14 = -2147467259;
LABEL_12:
    AudSrvTraceLoggingErrorHelper("CAudioSessionInstanceId::Initialize", 790, v14);
    goto LABEL_14;
  }
  try
  {
    CAudioIdentifier::UnescapeIdentifierString((const void **)&v21);
    CAudioIdentifier::UnescapeIdentifierString((const void **)&v20);
    CAudioIdentifier::UnescapeIdentifierString((const void **)&v19);
  }
  catch ( ATL::CAtlException *v24 )
  {
    v26 = *(_DWORD *)v24;
    v3 = this;
    v14 = v26;
  }
  if ( v14 < 0 )
  {
    goto LABEL_12;
  }
  v14 = CAudioEndpointId::Initialize(v3, v21);
  if ( v14 < 0 )
  {
    goto LABEL_12;
  }
  v14 = CAppAudioSessionId::Initialize((CAudioSessionInstanceId *)((char *)v3 + 8), v20);
  if ( v14 < 0 )
  {
    goto LABEL_12;
  }
  v14 = CAppInstanceId::Initialize((CAudioSessionInstanceId *)((char *)v3 + 56), v19);
  if ( v14 < 0 )
  {
    goto LABEL_12;
  }
  v14 = CAudioSessionInstanceId::CalculateStaticId(v3);
  if ( v14 < 0 )
  {
    goto LABEL_12;
  }
LABEL_14:
  ATL::CStringData::Release((ATL::CStringData *)(v18 - 24));
  ATL::CStringData::Release((ATL::CStringData *)(v19 - 12));
  ATL::CStringData::Release((ATL::CStringData *)(v20 - 12));
  ATL::CStringData::Release((ATL::CStringData *)(v21 - 12));
  return (unsigned int)v14;
}
