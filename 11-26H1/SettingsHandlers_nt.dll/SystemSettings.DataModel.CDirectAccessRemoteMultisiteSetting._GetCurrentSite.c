/*
 * XREFs of ?_GetCurrentSite@CDirectAccessRemoteMultisiteSetting@DataModel@SystemSettings@@IEAAJPEAPEAG@Z
 * Callers:
 *     ?GetValue@CDirectAccessSiteOverrideSetting@DataModel@SystemSettings@@EEAAJPEAPEAUIInspectable@@@Z
 *     ?GetValueString@CDirectAccessCurrentSiteSetting@DataModel@SystemSettings@@EEAAJPEAPEAUHSTRING__@@@Z
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z
 *     ??1?$CCoSimpleArray@PEAUINDEX_PIDL_PAIR@Personalization@SystemSettings@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUINDEX_PIDL_PAIR@Personalization@SystemSettings@@@@@@QEAA@XZ
 *     ??1?$CSimplePointerArray@GV?$CTPolicyCoTaskMem@G@@VCSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper@@@@QEAA@XZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?GetMultisiteData@CDirectAccessListener@DataModel@SystemSettings@@QEAAJPEA_KPEAPEAPEAG@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CDirectAccessRemoteMultisiteSetting::_GetCurrentSite(
        SystemSettings::DataModel::CDirectAccessRemoteMultisiteSetting *this,
        char **a2)
{
  __int64 v3; // rdx
  __int64 v4; // rcx
  const unsigned __int16 *v5; // rax
  int MultisiteData; // ebx
  const unsigned __int16 *v7; // r8
  _QWORD v9[3]; // [rsp+20h] [rbp-40h] BYREF
  unsigned __int16 **v10; // [rsp+38h] [rbp-28h] BYREF
  unsigned __int64 v11; // [rsp+40h] [rbp-20h]
  __int64 v12; // [rsp+48h] [rbp-18h]
  unsigned __int64 v13; // [rsp+50h] [rbp-10h]
  unsigned __int16 **v14; // [rsp+70h] [rbp+10h] BYREF
  unsigned __int64 v15; // [rsp+78h] [rbp+18h] BYREF

  *a2 = 0LL;
  (*(void (__fastcall **)(SystemSettings::DataModel::CDirectAccessRemoteMultisiteSetting *))(*(_QWORD *)this + 24LL))(this);
  v5 = 0LL;
  memset(v9, 0, sizeof(v9));
  if ( HIBYTE(word_1803A59E4) )
  {
    v15 = 0LL;
    v14 = 0LL;
    MultisiteData = SystemSettings::DataModel::CDirectAccessListener::GetMultisiteData(
                      (IUnknown *)SystemSettings::DataModel::CDirectAccessListener::s_directAccessListener,
                      &v15,
                      &v14);
    if ( MultisiteData < 0 )
    {
      goto LABEL_8;
    }
    v10 = 0LL;
    v11 = 0LL;
    v12 = 0LL;
    v13 = 0LL;
    CCoSimpleArray<SystemSettings::Personalization::INDEX_PIDL_PAIR *,4294967294,CSimpleArrayStandardCompareHelper<SystemSettings::Personalization::INDEX_PIDL_PAIR *>>::~CCoSimpleArray<SystemSettings::Personalization::INDEX_PIDL_PAIR *,4294967294,CSimpleArrayStandardCompareHelper<SystemSettings::Personalization::INDEX_PIDL_PAIR *>>((__int64)&v10);
    v10 = v14;
    v11 = v15;
    v13 = v15;
    MultisiteData = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                      (__int64)v9,
                      (char *)v14[qword_1803A59E8],
                      0xFFFFFFFFFFFFFFFFuLL);
    CSimplePointerArray<unsigned short,CTPolicyCoTaskMem<unsigned short>,CSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper>::~CSimplePointerArray<unsigned short,CTPolicyCoTaskMem<unsigned short>,CSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper>(&v10);
    if ( MultisiteData < 0 )
    {
      goto LABEL_8;
    }
    v5 = (const unsigned __int16 *)v9[0];
  }
  v7 = &LocaleName;
  if ( v5 )
  {
    v7 = v5;
  }
  MultisiteData = _AllocString<CTCoAllocPolicy>(v4, v3, v7, a2);
LABEL_8:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v9);
  return (unsigned int)MultisiteData;
}
