/*
 * XREFs of ??1?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180153BC4
 * Callers:
 *     _Microsoft::Diagnostics::TransitionDef::IsSatisfied_::_1_::dtor$5 @ 0x180368E1E (_Microsoft--Diagnostics--TransitionDef--IsSatisfied_--_1_--dtor$5.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall std::pair<bool,std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>::~pair<bool,std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>(
        __int64 a1)
{
  volatile signed __int32 *v1; // rbx
  __int64 result; // rax

  v1 = *(volatile signed __int32 **)(a1 + 16);
  if ( v1 )
  {
    result = (unsigned int)_InterlockedExchangeAdd(v1 + 2, 0xFFFFFFFF);
    if ( (_DWORD)result == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v1)(v1);
      result = (unsigned int)_InterlockedExchangeAdd(v1 + 3, 0xFFFFFFFF);
      if ( (_DWORD)result == 1 )
        return (*(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 8LL))(v1);
    }
  }
  return result;
}
