/*
 * XREFs of ?Resolve@?$weak_ref@$00$00@impl@winrt@@UEAAHAEBUguid@3@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$detach_abi@I$0A@@winrt@@YA?A_P$$QEAI@Z
 *     ??$to_abi@UITransitionAnimationVisualNative@@UTopLevelWindow3DWrapper@implementation@Transitions@Udwm@winrt@@@winrt@@YAPEAUITransitionAnimationVisualNative@@PEBU?$producer_convert@UTopLevelWindow3DWrapper@implementation@Transitions@Udwm@winrt@@UITransitionAnimationVisualNative@@X@impl@0@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall winrt::impl::weak_ref<1,1>::Resolve(__int64 a1, __int64 a2, __int64 a3)
{
  signed __int32 v3; // eax
  _QWORD *v4; // r8
  signed __int32 v5; // ecx
  unsigned int v6; // eax
  __int64 v7; // r9
  volatile signed __int32 *v8; // rbx
  signed __int32 v9; // eax
  __int64 v10; // r9
  __int64 v11; // r11
  signed __int32 v12; // edx
  __int64 result; // rax
  signed __int32 v14; // [rsp+30h] [rbp+8h] BYREF
  signed __int32 v15; // [rsp+48h] [rbp+20h] BYREF

  v3 = *(_DWORD *)winrt::to_abi<ITransitionAnimationVisualNative,winrt::Udwm::Transitions::implementation::TopLevelWindow3DWrapper>(
                    a1 + 24,
                    a2,
                    a3,
                    a1);
  v5 = v3;
  while ( 1 )
  {
    v14 = v3;
    if ( !v3 )
    {
      break;
    }
    v15 = v5 + 1;
    v6 = winrt::detach_abi<unsigned int,0>((unsigned int *)&v14);
    v8 = (volatile signed __int32 *)winrt::to_abi<ITransitionAnimationVisualNative,winrt::Udwm::Transitions::implementation::TopLevelWindow3DWrapper>(
                                      v7 + 24,
                                      v6);
    v9 = winrt::detach_abi<unsigned int,0>((unsigned int *)&v15);
    v3 = _InterlockedCompareExchange(v8, v9, v12);
    v5 = v3;
    if ( v12 == v3 )
    {
      result = (***(__int64 (__fastcall ****)(_QWORD, __int64))(v10 + 16))(*(_QWORD *)(v10 + 16), v11);
      _InterlockedDecrement(v8);
      return result;
    }
  }
  *v4 = 0LL;
  return 0LL;
}
