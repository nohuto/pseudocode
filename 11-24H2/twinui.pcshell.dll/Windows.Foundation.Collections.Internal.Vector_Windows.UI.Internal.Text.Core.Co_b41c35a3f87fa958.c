/*
 * XREFs of ?SetAt@?$Vector@UCoreKeyboardPositionAndSizeOption@Core@Text@Internal@UI@Windows@@UCoreKeyboardPositionAndSizeOptionEquality@KeyboardHosting@@UCoreKeyboardPositionAndSizeOptionLifetimeTraits@8@U?$DefaultVectorOptions@UCoreKeyboardPositionAndSizeOption@Core@Text@Internal@UI@Windows@@@4Collections@Foundation@6@@Internal@Collections@Foundation@Windows@@UEAAJIUCoreKeyboardPositionAndSizeOption@Core@Text@2UI@5@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$ReentrancyGuard@$0A@@detail@XWinRT@@QEAA@ZZ
 *     ?RaiseEvent@?$HashMapOptions@PEAUHSTRING__@@PEAU1@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@$0A@$00$0A@@Internal@Collections@Foundation@Windows@@SAJZZ
 *     ?Write@SerializingLockPolicy@XWinRT@@SA?AV?$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@detail@2@AEAVComLock@2@PEAJ@Z
 *     __security_check_cookie
 *     memmove_s
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<Windows::UI::Internal::Text::Core::CoreKeyboardPositionAndSizeOption,KeyboardHosting::CoreKeyboardPositionAndSizeOptionEquality,KeyboardHosting::CoreKeyboardPositionAndSizeOptionLifetimeTraits,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::UI::Internal::Text::Core::CoreKeyboardPositionAndSizeOption>>::SetAt(
        __int64 a1,
        unsigned int a2,
        __int64 a3)
{
  __int64 v4; // rbp
  int v6; // ebx
  __int64 v7; // r8
  __int64 v8; // r14
  __int64 v9; // rax
  __int128 v10; // xmm1
  __int128 v11; // xmm0
  RTL_SRWLOCK *v12; // rcx
  __int64 v14; // [rsp+20h] [rbp-78h]
  _BYTE v15[4]; // [rsp+30h] [rbp-68h] BYREF
  int v16; // [rsp+34h] [rbp-64h] BYREF
  RTL_SRWLOCK *v17; // [rsp+38h] [rbp-60h] BYREF
  _OWORD Destination[3]; // [rsp+40h] [rbp-58h] BYREF
  __int64 v19; // [rsp+70h] [rbp-28h]

  v16 = 0;
  v4 = a2;
  XWinRT::SerializingLockPolicy::Write(&v17, (RTL_SRWLOCK *)(a1 + 80), &v16);
  v6 = v16;
  if ( v16 >= 0 )
  {
    if ( (unsigned int)v4 >= *(_DWORD *)(a1 + 48) )
    {
      v6 = -2147483637;
      RoOriginateError(2147483659LL, 0LL);
    }
    if ( v6 >= 0 )
    {
      XWinRT::detail::ReentrancyGuard<0>::ReentrancyGuard<0>((__int64)v15, *(unsigned __int8 *)(a1 + 101), a1 + 104);
      v7 = *(_QWORD *)(a1 + 64);
      v8 = 56 * v4;
      memset(Destination, 0, sizeof(Destination));
      v6 = 0;
      v19 = 0LL;
      if ( memmove_s(Destination, 0x38uLL, (const void *const)(56 * v4 + v7), 0x38uLL) )
      {
        v6 = -2147418113;
        RoOriginateError(2147549183LL, 0LL);
      }
      else
      {
        v9 = *(_QWORD *)(a1 + 64);
        v10 = *(_OWORD *)(a3 + 16);
        *(_OWORD *)(v9 + 56 * v4) = *(_OWORD *)a3;
        v11 = *(_OWORD *)(a3 + 32);
        *(_OWORD *)(v9 + v8 + 16) = v10;
        *(_QWORD *)&v10 = *(_QWORD *)(a3 + 48);
        *(_OWORD *)(v9 + v8 + 32) = v11;
        *(_QWORD *)(v9 + v8 + 48) = v10;
        ++*(_DWORD *)(a1 + 96);
      }
    }
  }
  if ( v17 )
  {
    v12 = v17 + 1;
    if ( LODWORD(v17->Ptr) == 1 )
    {
      LODWORD(v12->Ptr) += 0x10000000;
    }
    else
    {
      ReleaseSRWLockExclusive(v12);
    }
  }
  if ( v6 >= 0 )
  {
    LODWORD(v14) = v4;
    return (unsigned int)Windows::Foundation::Collections::Internal::HashMapOptions<HSTRING__ *,HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,0,1,0>::RaiseEvent(
                           v15[0],
                           *(unsigned __int8 *)(a1 + 100),
                           a1,
                           3LL,
                           v14);
  }
  return (unsigned int)v6;
}
