/*
 * XREFs of ?_HandleNCAEvent@CDirectAccessListener@DataModel@SystemSettings@@AEAAXAEBUNCA_STATUS_EVENT_@@@Z @ 0x1800B5664
 * Callers:
 *     ?s_OnNCAEvent@CDirectAccessListener@DataModel@SystemSettings@@CAXPEAXPEBUNCA_STATUS_EVENT_@@@Z @ 0x1800B5FF0 (-s_OnNCAEvent@CDirectAccessListener@DataModel@SystemSettings@@CAXPEAXPEBUNCA_STATUS_EVENT_@@@Z.c)
 * Callees:
 *     ??$_Notify@V_lambda_7529ec996bf893d04f2d467973114278_@@@?$CSingletonHelper@K@DataModel@SystemSettings@@AEAAXAEBV_lambda_7529ec996bf893d04f2d467973114278_@@@Z @ 0x18004B39C (--$_Notify@V_lambda_7529ec996bf893d04f2d467973114278_@@@-$CSingletonHelper@K@DataModel@SystemSet.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180051014 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?RemoveAndReleaseAll@?$CSimplePointerArray@GV?$CTPolicyCoTaskMem@G@@VCSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper@@@@QEAAXXZ @ 0x1800B381C (-RemoveAndReleaseAll@-$CSimplePointerArray@GV-$CTPolicyCoTaskMem@G@@VCSimpleArrayUserDefaultLoca.c)
 *     ?_GetConfigStringValue@CDirectAccessListener@DataModel@SystemSettings@@AEBAJW4NCA_CONFIG_@@PEAPEAG@Z @ 0x1800B5068 (-_GetConfigStringValue@CDirectAccessListener@DataModel@SystemSettings@@AEBAJW4NCA_CONFIG_@@PEAPE.c)
 *     ?_Subscribe@CDirectAccessListener@DataModel@SystemSettings@@AEAAJXZ @ 0x1800B5F64 (-_Subscribe@CDirectAccessListener@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?_Unsubscribe@CDirectAccessListener@DataModel@SystemSettings@@AEAAXXZ @ 0x1800B5FA4 (-_Unsubscribe@CDirectAccessListener@DataModel@SystemSettings@@AEAAXXZ.c)
 */

void __fastcall SystemSettings::DataModel::CDirectAccessListener::_HandleNCAEvent(
        SystemSettings::DataModel::CDirectAccessListener *this,
        const struct NCA_STATUS_EVENT_ *a2)
{
  __int64 v4; // rcx
  bool v5; // al
  int v6; // [rsp+30h] [rbp+8h] BYREF
  int v7; // [rsp+38h] [rbp+10h] BYREF

  *((_BYTE *)this + 268) = 0;
  *((_DWORD *)this + 68) = 0;
  *((_WORD *)this + 138) = 0;
  *((_QWORD *)this + 35) = 0LL;
  CSimplePointerArray<unsigned short,CTPolicyCoTaskMem<unsigned short>,CSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper>::RemoveAndReleaseAll((_QWORD *)this + 36);
  *((_DWORD *)this + 80) = 0;
  if ( *(_DWORD *)a2 )
  {
    v4 = *((_QWORD *)this + 44);
    v6 = 0;
    v7 = 4;
    NcaGetConfig(v4, 8LL, &v6, &v7);
    v5 = v6 != 0;
    *((_BYTE *)this + 232) = v6 != 0;
    if ( v5 )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 240);
      *((_QWORD *)this + 31) = -1LL;
      *((_QWORD *)this + 32) = -1LL;
      SystemSettings::DataModel::CDirectAccessListener::_GetConfigStringValue((__int64)this, 7LL, (_QWORD *)this + 30);
      if ( *(_DWORD *)a2 )
      {
        if ( *(_DWORD *)a2 == 1 )
        {
          *((_DWORD *)this + 66) = 2;
        }
        else if ( *(_DWORD *)a2 == 2 )
        {
          *((_DWORD *)this + 66) = 3;
        }
        else
        {
          *((_DWORD *)this + 66) = 1;
        }
      }
      else
      {
        *((_DWORD *)this + 66) = 0;
      }
    }
    SystemSettings::DataModel::CSingletonHelper<unsigned long>::_Notify<_lambda_7529ec996bf893d04f2d467973114278_>((__int64)this);
  }
  else
  {
    SystemSettings::DataModel::CDirectAccessListener::_Unsubscribe(this);
    SystemSettings::DataModel::CDirectAccessListener::_Subscribe(this);
  }
}
