/*
 * XREFs of ??1EffectPack@@QEAA@XZ
 * Callers:
 *     ?_Destroy@?$_Ref_count_obj2@VEffectPack@@@std@@EEAAXXZ
 * Callees:
 *     ??1SystemEffectDescriptor@@QEAA@XZ
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?RemoveAll@?$CSimpleArray@U_GUID@@V?$CSimpleArrayEqualHelper@U_GUID@@@ATL@@@ATL@@QEAAXXZ
 */

void __fastcall EffectPack::~EffectPack(EffectPack *this)
{
  std::_Ref_count_base *v2; // rcx

  SystemEffectDescriptor::~SystemEffectDescriptor((EffectPack *)((char *)this + 2016));
  ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::RemoveAll((_DWORD *)this + 500);
  `eh vector destructor iterator'(
    (char *)this + 1904,
    16LL,
    5LL,
    (void (__fastcall *)(char *))ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::RemoveAll);
  `eh vector destructor iterator'(
    (char *)this + 1768,
    24LL,
    5LL,
    (void (__fastcall *)(char *))CAudioSignalProcessingModeMap::~CAudioSignalProcessingModeMap);
  `eh vector destructor iterator'(
    (char *)this + 1632,
    16LL,
    5LL,
    (void (__fastcall *)(char *))ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::RemoveAll);
  v2 = (std::_Ref_count_base *)*((_QWORD *)this + 197);
  if ( v2 )
  {
    std::_Ref_count_base::_Decref(v2);
  }
  `eh vector destructor iterator'(
    (char *)this + 1512,
    8LL,
    5LL,
    (void (__fastcall *)(char *))std::forward_list<std::pair<_GUID,bool>>::~forward_list<std::pair<_GUID,bool>>);
  `eh vector destructor iterator'(
    (char *)this + 960,
    96LL,
    5LL,
    (void (__fastcall *)(char *))SystemEffectDescriptor::~SystemEffectDescriptor);
  `eh vector destructor iterator'(
    (char *)this + 480,
    96LL,
    5LL,
    (void (__fastcall *)(char *))SystemEffectDescriptor::~SystemEffectDescriptor);
  `eh vector destructor iterator'(
    (char *)this,
    96LL,
    5LL,
    (void (__fastcall *)(char *))SystemEffectDescriptor::~SystemEffectDescriptor);
}
