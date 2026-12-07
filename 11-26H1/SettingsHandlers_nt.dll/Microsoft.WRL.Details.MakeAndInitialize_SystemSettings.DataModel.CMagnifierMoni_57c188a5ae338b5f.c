/*
 * XREFs of ??$MakeAndInitialize@VCMagnifierMonitorItem@DataModel@SystemSettings@@V123@AEAIPEBGPEBGAEAKPEBGAEA_NAEAW4MagnifierMonitorHint@23@AEB_NAEB_N@Details@WRL@Microsoft@@YAJPEAPEAVCMagnifierMonitorItem@DataModel@SystemSettings@@AEAI$$QEAPEBG2AEAK2AEA_NAEAW4MagnifierMonitorHint@45@AEB_N6@Z
 * Callers:
 *     ?PopulateMonitorList@CMagnifierMonitorListSetting@DataModel@SystemSettings@@AEAAJXZ
 * Callees:
 *     ??0CMagnifierMonitorItem@DataModel@SystemSettings@@QEAA@XZ
 *     ??1?$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?InternalRelease@?$ComPtr@VCMagnifierMonitorItem@DataModel@SystemSettings@@@WRL@Microsoft@@IEAAKXZ
 *     ?RuntimeClassInitialize@CMagnifierMonitorItem@DataModel@SystemSettings@@QEAAJIPEBG0K0_NW4MagnifierMonitorHint@23@11@Z
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<SystemSettings::DataModel::CMagnifierMonitorItem,SystemSettings::DataModel::CMagnifierMonitorItem,unsigned int &,unsigned short const *,unsigned short const *,unsigned long &,unsigned short const *,bool &,enum SystemSettings::DataModel::MagnifierMonitorHint &,bool const &,bool const &>(
        SystemSettings::DataModel::CMagnifierMonitorItem **a1,
        int *a2,
        const WCHAR **a3,
        const WCHAR **a4,
        int *a5,
        const WCHAR **a6,
        char *a7,
        int *a8,
        char *a9,
        char *a10)
{
  void *v14; // rax
  int v15; // edi
  SystemSettings::DataModel::CMagnifierMonitorItem *v16; // rbx
  volatile int *v17; // rdx
  signed __int64 v18; // rax
  signed __int64 v19; // rtt
  void *v21; // [rsp+50h] [rbp-28h] BYREF
  SystemSettings::DataModel::CMagnifierMonitorItem *v22; // [rsp+80h] [rbp+8h] BYREF

  *a1 = 0LL;
  v14 = operator new(336LL, (const struct std::nothrow_t *)&std::nothrow);
  v21 = v14;
  if ( v14 )
  {
    v16 = SystemSettings::DataModel::CMagnifierMonitorItem::CMagnifierMonitorItem((SystemSettings::DataModel::CMagnifierMonitorItem *)v14);
    v22 = v16;
    v15 = SystemSettings::DataModel::CMagnifierMonitorItem::RuntimeClassInitialize(
            (__int64)v16,
            *a2,
            *a3,
            *a4,
            *a5,
            *a6,
            *a7,
            *a8,
            *a9,
            *a10,
            0LL);
    if ( v15 >= 0 )
    {
      if ( v16 )
      {
        v18 = *((_QWORD *)v16 + 10);
        while ( v18 >= 0 )
        {
          if ( (_DWORD)v18 != 0x7FFFFFFF )
          {
            v19 = v18;
            v18 = _InterlockedCompareExchange64((volatile signed __int64 *)v16 + 10, v18 + 1, v18);
            if ( v19 != v18 )
            {
              continue;
            }
          }
          goto LABEL_12;
        }
        Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(2 * v18 + 16), v17);
      }
LABEL_12:
      *a1 = v16;
      Microsoft::WRL::ComPtr<SystemSettings::DataModel::CMagnifierMonitorItem>::InternalRelease((volatile int **)&v22);
      v15 = 0;
    }
    else
    {
      Microsoft::WRL::ComPtr<SystemSettings::DataModel::CMagnifierMonitorItem>::InternalRelease((volatile int **)&v22);
    }
  }
  else
  {
    v15 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>::~MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>(&v21);
  return (unsigned int)v15;
}
