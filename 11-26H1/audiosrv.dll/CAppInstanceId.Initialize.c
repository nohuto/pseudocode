/*
 * XREFs of ?Initialize@CAppInstanceId@@QEAAJPEBG@Z
 * Callers:
 *     ?Initialize@CAudioSessionInstanceId@@QEAAJPEBG0@Z
 *     ?Initialize@CAudioSessionInstanceId@@QEAAJPEBG@Z
 * Callees:
 *     ??1?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAA@XZ
 *     ??4?$CSimpleStringT@G$0A@@ATL@@QEAAAEAV01@AEBV01@@Z
 *     ??9ATL@@YA_NPEBDAEBV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@0@@Z
 *     ?AudSrvTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 *     ?Release@CStringData@ATL@@QEAAXXZ
 *     ?SetString@?$CSimpleStringT@G$0A@@ATL@@QEAAXPEBG@Z
 *     ?Tokenize@?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEBA?AV12@PEBGAEAH@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall CAppInstanceId::Initialize(CAppInstanceId *this, unsigned __int16 *a2)
{
  CAppInstanceId *v3; // rsi
  unsigned int v4; // ebx
  __int64 v5; // rax
  void **v6; // rdx
  __int64 v7; // r8
  void **v8; // rdx
  __int64 v9; // r8
  void **v10; // rax
  __int64 v11; // rcx
  char v12; // r14
  wchar_t *v13; // rbx
  unsigned int v15; // edi
  int *v16; // rbx
  __int64 v17; // r8
  char *v18; // [rsp+20h] [rbp-48h] BYREF
  wchar_t *v19; // [rsp+28h] [rbp-40h] BYREF
  wchar_t *String; // [rsp+30h] [rbp-38h] BYREF
  wchar_t *EndPtr; // [rsp+38h] [rbp-30h] BYREF
  void *v22; // [rsp+40h] [rbp-28h] BYREF
  ATL::CAtlException *v23; // [rsp+48h] [rbp-20h] BYREF
  int v25; // [rsp+80h] [rbp+18h] BYREF
  char *v26; // [rsp+88h] [rbp+20h] BYREF

  v3 = this;
  v4 = 0;
  LODWORD(v26) = 0;
  EndPtr = 0LL;
  v18 = (char *)(((__int64 (__fastcall *)(void ***))ATL::g_strmgr[3])(&ATL::g_strmgr) + 24);
  String = (wchar_t *)(((__int64 (__fastcall *)(void ***))ATL::g_strmgr[3])(&ATL::g_strmgr) + 24);
  v5 = ((__int64 (__fastcall *)(void ***))ATL::g_strmgr[3])(&ATL::g_strmgr);
  try
  {
    v19 = (wchar_t *)(v5 + 24);
    v15 = 0;
    ATL::CSimpleStringT<unsigned short,0>::SetString((__int64 *)&v18, a2);
  }
  catch ( ATL::CAtlException *v23 )
  {
    v16 = (int *)v23;
    if ( *(_DWORD *)v23 == -1073741571 )
    {
      _o__resetstkoflw();
    }
    v25 = *v16;
    v15 = v25;
    v4 = 0;
    if ( v25 < 0 )
    {
      goto LABEL_12;
    }
    v3 = this;
  }
  v25 = 0;
  v6 = ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::Tokenize(
         (const void **)&v18,
         (void **)&v26,
         v17,
         &v25);
  ATL::CSimpleStringT<unsigned short,0>::operator=((__int64 *)&String, (const void **)v6);
  ATL::CStringData::Release((ATL::CStringData *)(v26 - 24));
  if ( v25 == -1 )
  {
    goto LABEL_15;
  }
  v8 = ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::Tokenize(
         (const void **)&v18,
         (void **)&v26,
         v7,
         &v25);
  ATL::CSimpleStringT<unsigned short,0>::operator=((__int64 *)&v19, (const void **)v8);
  ATL::CStringData::Release((ATL::CStringData *)(v26 - 24));
  if ( v25 == -1 )
  {
    goto LABEL_15;
  }
  v10 = ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::Tokenize(
          (const void **)&v18,
          &v22,
          v9,
          &v25);
  LODWORD(v26) = 1;
  if ( ATL::operator!=(v11, v10) || (v12 = 0, v25 != -1) )
  {
    v12 = 1;
  }
  ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::~CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(&v22);
  if ( v12 )
  {
LABEL_15:
    v15 = -2147467259;
LABEL_12:
    AudSrvTraceLoggingErrorHelper("CAppInstanceId::Initialize", 633, v15);
    v13 = String;
    goto LABEL_11;
  }
  if ( *((_DWORD *)v19 - 4) == 1 && *v19 == 35 )
  {
    *((_DWORD *)v3 + 2) = 1;
  }
  else
  {
    v4 = wcstoul(v19, &EndPtr, 10);
  }
  *(_DWORD *)v3 = v4;
  v13 = String;
  *((_DWORD *)v3 + 1) = wcstoul(String, &EndPtr, 10);
LABEL_11:
  ATL::CStringData::Release((ATL::CStringData *)(v19 - 12));
  ATL::CStringData::Release((ATL::CStringData *)(v13 - 12));
  ATL::CStringData::Release((ATL::CStringData *)(v18 - 24));
  return v15;
}
