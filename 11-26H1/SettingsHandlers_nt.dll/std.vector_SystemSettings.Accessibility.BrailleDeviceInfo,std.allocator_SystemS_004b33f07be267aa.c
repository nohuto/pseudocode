/*
 * XREFs of ??$_Emplace_reallocate@AEBUBrailleDeviceInfo@Accessibility@SystemSettings@@@?$vector@UBrailleDeviceInfo@Accessibility@SystemSettings@@V?$allocator@UBrailleDeviceInfo@Accessibility@SystemSettings@@@std@@@std@@AEAAPEAUBrailleDeviceInfo@Accessibility@SystemSettings@@QEAU234@AEBU234@@Z
 * Callers:
 *     ?AddDevice@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBUBrailleDeviceInfo@23@@Z
 *     ?LoadDeviceFromRegistry@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAJPEBGAEBQEAX@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z
 *     ??$_Get_size_of_n@$0IA@@std@@YA_K_K@Z
 *     ??$_Uninitialized_move@PEAUBrailleDeviceInfo@Accessibility@SystemSettings@@V?$allocator@UBrailleDeviceInfo@Accessibility@SystemSettings@@@std@@@std@@YAPEAUBrailleDeviceInfo@Accessibility@SystemSettings@@QEAU123@0PEAU123@AEAV?$allocator@UBrailleDeviceInfo@Accessibility@SystemSettings@@@0@@Z
 *     ??$construct@UBrailleDeviceInfo@Accessibility@SystemSettings@@AEBU123@@?$_Default_allocator_traits@V?$allocator@UBrailleDeviceInfo@Accessibility@SystemSettings@@@std@@@std@@SAXAEAV?$allocator@UBrailleDeviceInfo@Accessibility@SystemSettings@@@1@QEAUBrailleDeviceInfo@Accessibility@SystemSettings@@AEBU345@@Z
 *     ??1_Reallocation_guard@?$vector@UBrailleDeviceInfo@Accessibility@SystemSettings@@V?$allocator@UBrailleDeviceInfo@Accessibility@SystemSettings@@@std@@@std@@QEAA@XZ
 *     ?_Change_array@?$vector@UBrailleDeviceInfo@Accessibility@SystemSettings@@V?$allocator@UBrailleDeviceInfo@Accessibility@SystemSettings@@@std@@@std@@AEAAXQEAUBrailleDeviceInfo@Accessibility@SystemSettings@@_K1@Z
 *     ?_Xlength@?$vector@UDISPLAYCONFIG_MODE_INFO@@V?$allocator@UDISPLAYCONFIG_MODE_INFO@@@std@@@std@@CAXXZ
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::vector<SystemSettings::Accessibility::BrailleDeviceInfo>::_Emplace_reallocate<SystemSettings::Accessibility::BrailleDeviceInfo const &>(
        __int64 *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v6; // r14
  __int64 v7; // rax
  unsigned __int64 v8; // rbx
  unsigned __int64 v9; // rbp
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rdx
  unsigned __int64 size_of; // rax
  SystemSettings::Accessibility::BrailleDeviceInfo *v13; // rdi
  _QWORD *v14; // r14
  __int64 v15; // rcx
  __int64 v16; // rdx
  SystemSettings::Accessibility::BrailleDeviceInfo *v17; // r8
  __int64 v18; // rcx
  __int64 *v20; // [rsp+20h] [rbp-58h] BYREF
  SystemSettings::Accessibility::BrailleDeviceInfo *v21; // [rsp+28h] [rbp-50h]
  unsigned __int64 v22; // [rsp+30h] [rbp-48h]
  SystemSettings::Accessibility::BrailleDeviceInfo *v23; // [rsp+38h] [rbp-40h]
  _QWORD *v24; // [rsp+40h] [rbp-38h]

  v6 = a2 - *a1;
  v7 = (a1[1] - *a1) >> 7;
  v8 = 0x1FFFFFFFFFFFFFFLL;
  if ( v7 == 0x1FFFFFFFFFFFFFFLL )
  {
    std::vector<DISPLAYCONFIG_MODE_INFO>::_Xlength();
  }
  v9 = v7 + 1;
  v10 = (a1[2] - *a1) >> 7;
  v11 = v10 >> 1;
  if ( v10 <= 0x1FFFFFFFFFFFFFFLL - (v10 >> 1) )
  {
    v8 = v11 + v10;
    if ( v11 + v10 < v9 )
    {
      v8 = v7 + 1;
    }
  }
  size_of = std::_Get_size_of_n<128>(v8);
  v13 = (SystemSettings::Accessibility::BrailleDeviceInfo *)std::_Allocate<16,std::_Default_allocate_traits>(size_of);
  v14 = (_QWORD *)((char *)v13 + (v6 & 0xFFFFFFFFFFFFFF80uLL));
  v20 = a1;
  v21 = v13;
  v22 = v8;
  v24 = v14 + 16;
  std::_Default_allocator_traits<std::allocator<SystemSettings::Accessibility::BrailleDeviceInfo>>::construct<SystemSettings::Accessibility::BrailleDeviceInfo,SystemSettings::Accessibility::BrailleDeviceInfo const &>(
    v15,
    v14,
    a3);
  v23 = (SystemSettings::Accessibility::BrailleDeviceInfo *)v14;
  v16 = a1[1];
  v17 = v13;
  v18 = *a1;
  if ( a2 != v16 )
  {
    std::_Uninitialized_move<SystemSettings::Accessibility::BrailleDeviceInfo *>(v18, a2, v13);
    v23 = v13;
    v17 = (SystemSettings::Accessibility::BrailleDeviceInfo *)(v14 + 16);
    v16 = a1[1];
    v18 = a2;
  }
  std::_Uninitialized_move<SystemSettings::Accessibility::BrailleDeviceInfo *>(v18, v16, v17);
  v21 = 0LL;
  std::vector<SystemSettings::Accessibility::BrailleDeviceInfo>::_Change_array((__int64)a1, (__int64)v13, v9, v8);
  std::vector<SystemSettings::Accessibility::BrailleDeviceInfo>::_Reallocation_guard::~_Reallocation_guard((__int64)&v20);
  return v14;
}
