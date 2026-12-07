/*
 * XREFs of ?InternalEnforceEndpointExclusivity@CConstraintModelResourceManager@@AEAAJAEAVEndpointInfo@@KW4AUDIO_DIRECTION@@HK@Z
 * Callers:
 *     ?AcquireSaDeviceResource@CConstraintModelResourceManager@@UEAAJPEAUEndpointCharacteristicsDescriptor@@U_GUID@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@KPEA_K@Z
 *     ?InternalEnforceEndpointExclusivity@CConstraintModelResourceManager@@AEAAJAEAVEndpointInfo@@KW4AUDIO_DIRECTION@@HK@Z
 *     ?QueryAvailabilitySaDeviceResource@CConstraintModelResourceManager@@UEAAHPEAUEndpointCharacteristicsDescriptor@@U_GUID@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@K@Z
 * Callees:
 *     ??0EndpointInfo@@QEAA@AEBV0@@Z
 *     ??1?$CAtlArray@PEAVEndpointInfo@@V?$CElementTraits@PEAVEndpointInfo@@@ATL@@@ATL@@QEAA@XZ
 *     ??1EndpointInfo@@QEAA@XZ
 *     ??8EndpointInfo@@QEBA_NAEBV0@@Z
 *     ?AtlThrowImpl@ATL@@YAXJ@Z
 *     ?GetEndpointStatus@CConstraintModelResourceManager@@AEAAXPEBVEndpointInfo@@PEAHPEAK@Z
 *     ?InternalEnforceEndpointExclusivity@CConstraintModelResourceManager@@AEAAJAEAVEndpointInfo@@KW4AUDIO_DIRECTION@@HK@Z
 *     ?RevokeEndpointResources@CConstraintModelResourceManager@@AEAAJPEAVEndpointInfo@@@Z
 *     ?SetCount@?$CAtlArray@PEAV?$CAtlArray@PEAVEndpointInfo@@V?$CElementTraits@PEAVEndpointInfo@@@ATL@@@ATL@@V?$CElementTraits@PEAV?$CAtlArray@PEAVEndpointInfo@@V?$CElementTraits@PEAVEndpointInfo@@@ATL@@@ATL@@@2@@ATL@@QEAA_N_KH@Z
 *     __security_check_cookie
 *     WPP_SF_d
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CConstraintModelResourceManager::InternalEnforceEndpointExclusivity(
        CConstraintModelResourceManager *a1,
        const struct EndpointInfo *a2,
        unsigned int a3,
        unsigned int a4,
        int a5,
        unsigned int a6)
{
  int v7; // r13d
  const struct EndpointInfo *v8; // r15
  unsigned int v9; // r12d
  _UNKNOWN **v10; // rcx
  int v11; // ebx
  __int64 v12; // rbx
  __int64 v13; // rdx
  __int64 v14; // r8
  _QWORD *v15; // r9
  _QWORD *v16; // rcx
  unsigned __int64 v17; // rsi
  unsigned __int64 v18; // rdi
  _QWORD *v19; // rcx
  unsigned __int64 v20; // r14
  unsigned int v21; // esi
  CConstraintModelResourceManager *v22; // rdi
  int v24; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v25; // [rsp+34h] [rbp-CCh] BYREF
  unsigned int v26; // [rsp+38h] [rbp-C8h]
  unsigned int v27; // [rsp+3Ch] [rbp-C4h]
  const struct EndpointInfo *v28; // [rsp+40h] [rbp-C0h]
  CConstraintModelResourceManager *v29; // [rsp+48h] [rbp-B8h]
  void *v30; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int64 v31; // [rsp+58h] [rbp-A8h]
  __int64 v32; // [rsp+60h] [rbp-A0h]
  int v33; // [rsp+68h] [rbp-98h]
  _QWORD *v34; // [rsp+70h] [rbp-90h]
  const struct EndpointInfo *v35; // [rsp+78h] [rbp-88h]
  _BYTE v36[128]; // [rsp+80h] [rbp-80h] BYREF

  v27 = a4;
  v26 = a3;
  v35 = a2;
  v29 = a1;
  EndpointInfo::EndpointInfo((EndpointInfo *)v36, a2);
  v7 = 0;
  v30 = 0LL;
  v31 = 0LL;
  v32 = 0LL;
  v33 = 0;
  v8 = 0LL;
  v9 = -1;
  if ( a6 <= 0x14 )
  {
    v12 = *((_QWORD *)a1 + 7);
    if ( !ATL::CAtlArray<ATL::CAtlArray<EndpointInfo *,ATL::CElementTraits<EndpointInfo *>> *,ATL::CElementTraits<ATL::CAtlArray<EndpointInfo *,ATL::CElementTraits<EndpointInfo *>> *>>::SetCount(
            (__int64)&v30,
            *(_QWORD *)(v12 + 208)) )
    {
      ATL::AtlThrowImpl(-2147024882);
    }
    v13 = *(_QWORD *)(v12 + 208);
    v14 = *(_QWORD *)(v12 + 200);
    v15 = v30;
    if ( v13 )
    {
      v16 = v30;
      v14 -= (__int64)v30;
      do
      {
        *v16 = *(_QWORD *)((char *)v16 + v14);
        ++v16;
        --v13;
      }
      while ( v13 );
    }
    v11 = 0;
    v17 = v31;
    if ( v31 )
    {
      v18 = 0LL;
      do
      {
        if ( v7 )
        {
          goto LABEL_23;
        }
        if ( v18 >= v17 )
        {
          ATL::AtlThrowImpl(-2147024809);
        }
        v19 = (_QWORD *)v15[v18];
        v34 = v19;
        v8 = 0LL;
        v28 = 0LL;
        v9 = -1;
        v20 = 0LL;
        if ( v19[1] )
        {
          while ( 1 )
          {
            v8 = *(const struct EndpointInfo **)(*v19 + 8 * v20);
            if ( EndpointInfo::operator==((__int64)v36, (__int64)v8) )
            {
              v7 = 1;
            }
            else
            {
              v24 = 0;
              v25 = -1;
              CConstraintModelResourceManager::GetEndpointStatus((_RTL_CRITICAL_SECTION *)v29, v8, &v24, &v25);
              if ( v24 )
              {
                v28 = v8;
                v9 = v25;
                goto LABEL_19;
              }
            }
            v8 = v28;
LABEL_19:
            ++v20;
            v19 = v34;
            if ( v20 >= v34[1] )
            {
              v15 = v30;
              break;
            }
          }
        }
        ++v18;
      }
      while ( v18 < v17 );
      if ( v7 )
      {
LABEL_23:
        if ( v8 )
        {
          v21 = v26;
          if ( (v9 & 0xFFFFFFFE) >= (v26 & 0xFFFFFFFE) )
          {
            if ( !a5 )
            {
              v22 = v29;
              v11 = CConstraintModelResourceManager::RevokeEndpointResources((_RTL_CRITICAL_SECTION *)v29, v8, v14);
              if ( v11 >= 0 )
              {
                if ( a6 )
                {
                  Sleep(0x32u);
                }
                v11 = CConstraintModelResourceManager::InternalEnforceEndpointExclusivity(v22, v35, v21, v27, 0, a6 + 1);
              }
            }
          }
          else
          {
            v11 = -2005139334;
          }
        }
      }
    }
    v10 = (_UNKNOWN **)WPP_GLOBAL_Control;
    goto LABEL_34;
  }
  v10 = (_UNKNOWN **)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Eu, (__int64)&WPP_619a658874d834e8797d606cd0d99982_Traceguids, a6);
    v10 = (_UNKNOWN **)WPP_GLOBAL_Control;
  }
  v11 = -2005139334;
LABEL_34:
  if ( v10 != &WPP_GLOBAL_Control && (*((_DWORD *)v10 + 7) & 0x100) != 0 && *((_BYTE *)v10 + 25) >= 4u )
  {
    WPP_SF_d((__int64)v10[2], 0x1Fu, (__int64)&WPP_619a658874d834e8797d606cd0d99982_Traceguids, v11);
  }
  ATL::CAtlArray<EndpointInfo *,ATL::CElementTraits<EndpointInfo *>>::~CAtlArray<EndpointInfo *,ATL::CElementTraits<EndpointInfo *>>(&v30);
  EndpointInfo::~EndpointInfo((EndpointInfo *)v36);
  return (unsigned int)v11;
}
