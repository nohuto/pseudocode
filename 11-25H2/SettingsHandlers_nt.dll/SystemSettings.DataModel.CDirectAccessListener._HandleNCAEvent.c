/*
 * XREFs of ?_HandleNCAEvent@CDirectAccessListener@DataModel@SystemSettings@@AEAAXAEBUNCA_STATUS_EVENT_@@@Z
 * Callers:
 *     ?s_OnNCAEvent@CDirectAccessListener@DataModel@SystemSettings@@CAXPEAXPEBUNCA_STATUS_EVENT_@@@Z
 * Callees:
 *     ??$_Notify@V_lambda_7529ec996bf893d04f2d467973114278_@@@?$CSingletonHelper@K@DataModel@SystemSettings@@AEAAXAEBV_lambda_7529ec996bf893d04f2d467973114278_@@@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_GetConfigStringValue@CDirectAccessListener@DataModel@SystemSettings@@AEBAJW4NCA_CONFIG_@@PEAPEAG@Z
 *     ?_Subscribe@CDirectAccessListener@DataModel@SystemSettings@@AEAAJXZ
 *     ?_Unsubscribe@CDirectAccessListener@DataModel@SystemSettings@@AEAAXXZ
 *     ?RemoveAndReleaseAll@?$CSimplePointerArray@GV?$CTPolicyCoTaskMem@G@@VCSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper@@@@QEAAXXZ
 */

void __fastcall SystemSettings::DataModel::CDirectAccessListener::_HandleNCAEvent(
        _RTL_CRITICAL_SECTION *this,
        const struct NCA_STATUS_EVENT_ *a2)
{
  ULONG_PTR SpinCount; // rcx
  unsigned __int64 v5; // rdx
  bool v6; // al
  int v7; // [rsp+30h] [rbp+8h] BYREF
  int v8; // [rsp+38h] [rbp+10h] BYREF

  LODWORD(this[6].SpinCount) = 0;
  WORD2(this[6].SpinCount) = 0;
  this[7].DebugInfo = 0LL;
  BYTE4(this[6].LockSemaphore) = 0;
  CSimplePointerArray<unsigned short,CTPolicyCoTaskMem<unsigned short>,CSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper>::RemoveAndReleaseAll((__int64)&this[7].LockCount);
  LODWORD(this[8].DebugInfo) = 0;
  if ( *(_DWORD *)a2 )
  {
    SpinCount = this[8].SpinCount;
    v7 = 0;
    v8 = 4;
    NcaGetConfig(SpinCount, 8LL, (__int64)&v7, (__int64)&v8);
    v6 = v7 != 0;
    LOBYTE(this[5].SpinCount) = v7 != 0;
    if ( v6 )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&this[6]);
      *(_QWORD *)&this[6].LockCount = -1LL;
      this[6].OwningThread = (HANDLE)-1LL;
      SystemSettings::DataModel::CDirectAccessListener::_GetConfigStringValue((__int64)this, 7LL, &this[6].DebugInfo);
      if ( *(_DWORD *)a2 )
      {
        if ( *(_DWORD *)a2 == 1 )
        {
          LODWORD(this[6].LockSemaphore) = 2;
        }
        else if ( *(_DWORD *)a2 == 2 )
        {
          LODWORD(this[6].LockSemaphore) = 3;
        }
        else
        {
          LODWORD(this[6].LockSemaphore) = 1;
        }
      }
      else
      {
        LODWORD(this[6].LockSemaphore) = 0;
      }
    }
    SystemSettings::DataModel::CSingletonHelper<unsigned long>::_Notify<_lambda_7529ec996bf893d04f2d467973114278_>(
      this,
      v5);
  }
  else
  {
    SystemSettings::DataModel::CDirectAccessListener::_Unsubscribe((SystemSettings::DataModel::CDirectAccessListener *)this);
    SystemSettings::DataModel::CDirectAccessListener::_Subscribe((SystemSettings::DataModel::CDirectAccessListener *)this);
  }
}
