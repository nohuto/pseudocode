/*
 * XREFs of ??$MakeAndInitialize@VCMagnifierMonitorItem@DataModel@SystemSettings@@V123@AEAIPEBGPEBGAEAKPEBGAEA_NAEAW4MagnifierMonitorHint@23@AEB_NAEB_NAEBI@Details@WRL@Microsoft@@YAJPEAPEAVCMagnifierMonitorItem@DataModel@SystemSettings@@AEAI$$QEAPEBG2AEAK2AEA_NAEAW4MagnifierMonitorHint@45@AEB_N6AEBI@Z @ 0x1800CCB90
 * Callers:
 *     ?PopulateMonitorList@CMagnifierMonitorListSetting@DataModel@SystemSettings@@AEAAJ_N@Z @ 0x1800D84F8 (-PopulateMonitorList@CMagnifierMonitorListSetting@DataModel@SystemSettings@@AEAAJ_N@Z.c)
 * Callees:
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1800348F0 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     ??1?$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x18004EE90 (--1-$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WR.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180060DAC (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CMagnifierMonitorItem@DataModel@SystemSettings@@QEAA@XZ @ 0x1800CEC64 (--0CMagnifierMonitorItem@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@VCMagnifierMonitorItem@DataModel@SystemSettings@@@WRL@Microsoft@@IEAAKXZ @ 0x1800D7E60 (-InternalRelease@-$ComPtr@VCMagnifierMonitorItem@DataModel@SystemSettings@@@WRL@Microsoft@@IEAAK.c)
 *     ?RuntimeClassInitialize@CMagnifierMonitorItem@DataModel@SystemSettings@@QEAAJIPEBG0K0_NW4MagnifierMonitorHint@23@11I@Z @ 0x1800DAAB8 (-RuntimeClassInitialize@CMagnifierMonitorItem@DataModel@SystemSettings@@QEAAJIPEBG0K0_NW4Magnifi.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<SystemSettings::DataModel::CMagnifierMonitorItem,SystemSettings::DataModel::CMagnifierMonitorItem,unsigned int &,unsigned short const *,unsigned short const *,unsigned long &,unsigned short const *,bool &,enum SystemSettings::DataModel::MagnifierMonitorHint &,bool const &,bool const &,unsigned int const &>(
        __int64 *a1,
        unsigned int *a2,
        _QWORD *a3,
        _QWORD *a4,
        _DWORD *a5,
        _QWORD *a6,
        _BYTE *a7,
        _DWORD *a8,
        _BYTE *a9,
        _BYTE *a10,
        _DWORD *a11)
{
  void *v15; // rax
  int v16; // ebx
  __int64 v17; // rdi
  volatile int *v18; // rdx
  signed __int64 v19; // rax
  signed __int64 v20; // rtt
  void *v22; // [rsp+60h] [rbp-28h] BYREF
  __int64 v23; // [rsp+90h] [rbp+8h] BYREF

  *a1 = 0LL;
  v15 = operator new(0x150uLL, (const struct std::nothrow_t *)&std::nothrow);
  v22 = v15;
  v23 = (__int64)v15;
  if ( v15 )
  {
    v17 = SystemSettings::DataModel::CMagnifierMonitorItem::CMagnifierMonitorItem((SystemSettings::DataModel::CMagnifierMonitorItem *)v15);
    v23 = v17;
    v22 = 0LL;
    v16 = SystemSettings::DataModel::CMagnifierMonitorItem::RuntimeClassInitialize(
            v17,
            *a2,
            *a3,
            *a4,
            *a5,
            *a6,
            *a7,
            *a8,
            *a9,
            *a10,
            *a11);
    if ( v16 >= 0 )
    {
      if ( v17 )
      {
        v19 = *(_QWORD *)(v17 + 80);
        while ( v19 >= 0 )
        {
          if ( (_DWORD)v19 != 0x7FFFFFFF )
          {
            v20 = v19;
            v19 = _InterlockedCompareExchange64((volatile signed __int64 *)(v17 + 80), v19 + 1, v19);
            if ( v20 != v19 )
              continue;
          }
          goto LABEL_12;
        }
        Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(2 * v19 + 16), v18);
      }
LABEL_12:
      *a1 = v17;
      Microsoft::WRL::ComPtr<SystemSettings::DataModel::CMagnifierMonitorItem>::InternalRelease(&v23);
      v16 = 0;
    }
    else
    {
      Microsoft::WRL::ComPtr<SystemSettings::DataModel::CMagnifierMonitorItem>::InternalRelease(&v23);
    }
  }
  else
  {
    v16 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>::~MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>(&v22);
  return (unsigned int)v16;
}
