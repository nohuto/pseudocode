/*
 * XREFs of ?GetAt@?$SimpleVectorView@UCoreKeyboardPositionAndSizeOption@Core@Text@Internal@UI@Windows@@V?$Vector@UCoreKeyboardPositionAndSizeOption@Core@Text@Internal@UI@Windows@@UCoreKeyboardPositionAndSizeOptionEquality@KeyboardHosting@@UCoreKeyboardPositionAndSizeOptionLifetimeTraits@8@U?$DefaultVectorOptions@UCoreKeyboardPositionAndSizeOption@Core@Text@Internal@UI@Windows@@@4Collections@Foundation@6@@4Collections@Foundation@6@UCoreKeyboardPositionAndSizeOptionLifetimeTraits@KeyboardHosting@@UIntVersionTag@XWinRT@@$0A@@Internal@Collections@Foundation@Windows@@UEAAJIPEAUCoreKeyboardPositionAndSizeOption@Core@Text@2UI@5@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Read@SerializingLockPolicy@XWinRT@@SA?AV?$LockHolder@VComLock@XWinRT@@UAcquireRead@detail@2@@detail@2@AEAVComLock@2@PEAJ@Z
 *     ?Reset@?$LockHolder@VComLock@XWinRT@@UAcquireRead@detail@2@@detail@XWinRT@@QEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::SimpleVectorView<Windows::UI::Internal::Text::Core::CoreKeyboardPositionAndSizeOption,Windows::Foundation::Collections::Internal::Vector<Windows::UI::Internal::Text::Core::CoreKeyboardPositionAndSizeOption,KeyboardHosting::CoreKeyboardPositionAndSizeOptionEquality,KeyboardHosting::CoreKeyboardPositionAndSizeOptionLifetimeTraits,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::UI::Internal::Text::Core::CoreKeyboardPositionAndSizeOption>>,KeyboardHosting::CoreKeyboardPositionAndSizeOptionLifetimeTraits,XWinRT::IntVersionTag,0>::GetAt(
        __int64 a1,
        unsigned int a2,
        __int64 a3)
{
  __int64 v3; // r14
  int v6; // esi
  __int64 v7; // rdi
  __int64 (__fastcall *v8)(); // rax
  __int64 v9; // rax
  __int128 v10; // xmm2
  __int128 v11; // xmm3
  __int64 v12; // xmm0_8
  int v14; // [rsp+50h] [rbp+8h] BYREF
  RTL_SRWLOCK *v15; // [rsp+68h] [rbp+20h] BYREF

  v3 = a2;
  *(_OWORD *)a3 = 0LL;
  *(_OWORD *)(a3 + 16) = 0LL;
  *(_OWORD *)(a3 + 32) = 0LL;
  *(_QWORD *)(a3 + 48) = 0LL;
  v6 = *(_DWORD *)(a1 + 48);
  v7 = *(_QWORD *)(a1 + 40);
  if ( v6 < 0 )
  {
    RoOriginateError((unsigned int)v6, 0LL);
    return (unsigned int)v6;
  }
  v8 = *(__int64 (__fastcall **)())(*(_QWORD *)v7 + 48LL);
  if ( v8 == Windows::Foundation::Collections::Internal::Vector<Windows::UI::Internal::Text::Core::CoreKeyboardPositionAndSizeOption,KeyboardHosting::CoreKeyboardPositionAndSizeOptionEquality,KeyboardHosting::CoreKeyboardPositionAndSizeOptionLifetimeTraits,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::UI::Internal::Text::Core::CoreKeyboardPositionAndSizeOption>>::GetAt )
  {
    v14 = 0;
    XWinRT::SerializingLockPolicy::Read(&v15, (RTL_SRWLOCK *)(v7 + 80), &v14);
    if ( v14 >= 0 )
    {
      if ( (unsigned int)v3 >= *(_DWORD *)(v7 + 48) )
      {
        RoOriginateError(2147483659LL, 0LL);
        v14 = -2147483637;
      }
      else
      {
        v9 = *(_QWORD *)(v7 + 64);
        v10 = *(_OWORD *)(56 * v3 + v9 + 16);
        v11 = *(_OWORD *)(56 * v3 + v9 + 32);
        v12 = *(_QWORD *)(56 * v3 + v9 + 48);
        *(_OWORD *)a3 = *(_OWORD *)(56 * v3 + v9);
        v14 = 0;
        *(_OWORD *)(a3 + 16) = v10;
        *(_OWORD *)(a3 + 32) = v11;
        *(_QWORD *)(a3 + 48) = v12;
      }
    }
    XWinRT::detail::LockHolder<XWinRT::ComLock,XWinRT::detail::AcquireRead>::Reset(&v15);
    v6 = v14;
    if ( v14 >= 0 )
    {
      v6 = 0;
      v14 = 0;
    }
  }
  else
  {
    v6 = ((__int64 (__fastcall *)(__int64, _QWORD))v8)(v7, a2);
  }
  if ( *(_DWORD *)(a1 + 52) == (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)(v7 + 24) + 24LL))(v7 + 24) )
  {
    return (unsigned int)v6;
  }
  *(_DWORD *)(a1 + 48) = -2147483636;
  if ( v6 < 0 )
  {
    RoTransformError((unsigned int)v6, 2147483660LL, 0LL);
  }
  else
  {
    RoOriginateError(2147483660LL, 0LL);
    *(_OWORD *)a3 = 0LL;
    *(_OWORD *)(a3 + 16) = 0LL;
    *(_OWORD *)(a3 + 32) = 0LL;
    *(_QWORD *)(a3 + 48) = 0LL;
  }
  return 2147483660LL;
}
