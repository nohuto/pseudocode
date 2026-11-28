/*
 * XREFs of ??$MakeAndInitialize@VCMagnifierMonitorItem@DataModel@SystemSettings@@V123@AEAIPEBGPEBGAEAKPEBGAEA_NAEAW4MagnifierMonitorHint@23@AEB_NAEB_N@Details@WRL@Microsoft@@YAJPEAPEAVCMagnifierMonitorItem@DataModel@SystemSettings@@AEAI$$QEAPEBG2AEAK2AEA_NAEAW4MagnifierMonitorHint@45@AEB_N6@Z @ 0x18007691C
 * Callers:
 *     ?PopulateMonitorList@CMagnifierMonitorListSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x18007D078 (-PopulateMonitorList@CMagnifierMonitorListSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800111BC (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x18001FDE4 (--1-$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WR.c)
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x180023048 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     ??0CMagnifierMonitorItem@DataModel@SystemSettings@@QEAA@XZ @ 0x180078794 (--0CMagnifierMonitorItem@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@VCMagnifierMonitorItem@DataModel@SystemSettings@@@WRL@Microsoft@@IEAAKXZ @ 0x18007CC44 (-InternalRelease@-$ComPtr@VCMagnifierMonitorItem@DataModel@SystemSettings@@@WRL@Microsoft@@IEAAK.c)
 *     ?RuntimeClassInitialize@CMagnifierMonitorItem@DataModel@SystemSettings@@QEAAJIPEBG0K0_NW4MagnifierMonitorHint@23@11@Z @ 0x18007E470 (-RuntimeClassInitialize@CMagnifierMonitorItem@DataModel@SystemSettings@@QEAAJIPEBG0K0_NW4Magnifi.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<SystemSettings::DataModel::CMagnifierMonitorItem,SystemSettings::DataModel::CMagnifierMonitorItem,unsigned int &,unsigned short const *,unsigned short const *,unsigned long &,unsigned short const *,bool &,enum SystemSettings::DataModel::MagnifierMonitorHint &,bool const &,bool const &>(
        __int64 *a1,
        unsigned int *a2,
        _QWORD *a3,
        _QWORD *a4,
        _DWORD *a5,
        _QWORD *a6,
        _BYTE *a7,
        _DWORD *a8,
        _BYTE *a9,
        _BYTE *a10)
{
  void *v14; // rax
  int v15; // edi
  __int64 v16; // rbx
  volatile int *v17; // rdx
  signed __int64 v18; // rax
  signed __int64 v19; // rtt
  void *v21; // [rsp+50h] [rbp-28h] BYREF
  __int64 v22; // [rsp+80h] [rbp+8h] BYREF

  *a1 = 0LL;
  v14 = operator new(0x150uLL, (const struct std::nothrow_t *)&std::nothrow);
  v21 = v14;
  if ( v14 )
  {
    v16 = SystemSettings::DataModel::CMagnifierMonitorItem::CMagnifierMonitorItem((SystemSettings::DataModel::CMagnifierMonitorItem *)v14);
    v22 = v16;
    v21 = 0LL;
    v15 = SystemSettings::DataModel::CMagnifierMonitorItem::RuntimeClassInitialize(
            v16,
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
        v18 = *(_QWORD *)(v16 + 80);
        while ( v18 >= 0 )
        {
          if ( (_DWORD)v18 != 0x7FFFFFFF )
          {
            v19 = v18;
            v18 = _InterlockedCompareExchange64((volatile signed __int64 *)(v16 + 80), v18 + 1, v18);
            if ( v19 != v18 )
              continue;
          }
          goto LABEL_12;
        }
        Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(2 * v18 + 16), v17);
      }
LABEL_12:
      *a1 = v16;
      Microsoft::WRL::ComPtr<SystemSettings::DataModel::CMagnifierMonitorItem>::InternalRelease(&v22);
      v15 = 0;
    }
    else
    {
      Microsoft::WRL::ComPtr<SystemSettings::DataModel::CMagnifierMonitorItem>::InternalRelease(&v22);
    }
  }
  else
  {
    v15 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>::~MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>(&v21);
  return (unsigned int)v15;
}
