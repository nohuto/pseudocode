/*
 * XREFs of ?IndexOfInternal@?$Vector@PEAUIInspectable@@UPropertyValueUInt32EqualityPredicate@Personalization@SystemSettings@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@6789@@Internal@Collections@Foundation@Windows@@AEAAJPEAV?$GitStorageType@UIInspectable@@@detail@XWinRT@@IPEAUIInspectable@@PEAIPEAE@Z @ 0x180132498
 * Callers:
 *     ?IndexOf@?$Vector@PEAUIInspectable@@UPropertyValueUInt32EqualityPredicate@Personalization@SystemSettings@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@6789@@Internal@Collections@Foundation@Windows@@UEAAJPEAUIInspectable@@PEAIPEAE@Z @ 0x1801322E0 (-IndexOf@-$Vector@PEAUIInspectable@@UPropertyValueUInt32EqualityPredicate@Personalization@System.c)
 * Callees:
 *     ??$Destroy@UIInspectable@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIInspectable@@@Z @ 0x1800266F4 (--$Destroy@UIInspectable@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIInspectable@@@Z.c)
 *     ?Localize@ReferencedGitCookie@?$GitStorageType@UIInspectable@@@detail@XWinRT@@QEAAJPEAPEAUIInspectable@@@Z @ 0x180040B28 (-Localize@ReferencedGitCookie@-$GitStorageType@UIInspectable@@@detail@XWinRT@@QEAAJPEAPEAUIInspe.c)
 *     ??RPropertyValueUInt32EqualityPredicate@Personalization@SystemSettings@@QEBAJPEAUIInspectable@@0PEA_N@Z @ 0x18012F2A8 (--RPropertyValueUInt32EqualityPredicate@Personalization@SystemSettings@@QEBAJPEAUIInspectable@@0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<IInspectable *,SystemSettings::Personalization::PropertyValueUInt32EqualityPredicate,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::IndexOfInternal(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 (__fastcall ***a4)(_QWORD, GUID *, __int64 *),
        unsigned int *a5,
        _BYTE *a6)
{
  int v9; // ebx
  unsigned int i; // edi
  __int64 v11; // rcx
  __int64 (__fastcall ***v12)(_QWORD, GUID *, __int64 *); // rbx
  __int64 v13; // rcx
  __int64 (__fastcall ***v15)(_QWORD, GUID *, __int64 *); // [rsp+20h] [rbp-10h] BYREF
  __int64 (__fastcall ***v16)(_QWORD, GUID *, __int64 *); // [rsp+60h] [rbp+30h] BYREF
  bool v17; // [rsp+70h] [rbp+40h] BYREF

  v16 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))a1;
  v17 = 0;
  v9 = 0;
  for ( i = 0; i < a3 && v9 >= 0; ++i )
  {
    v16 = 0LL;
    v15 = 0LL;
    v9 = 0;
    v11 = *(_QWORD *)(a2 + 16LL * i);
    if ( (unsigned __int8)*(_DWORD *)(a2 + 16LL * i + 8) )
    {
      v9 = XWinRT::detail::GitStorageType<IInspectable>::ReferencedGitCookie::Localize(v11, &v15);
    }
    else
    {
      v15 = *(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))(a2 + 16LL * i);
      if ( v11 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 8LL))(v11);
    }
    if ( v9 >= 0 )
    {
      v12 = v15;
      XWinRT::InterfaceLifetimeTraits::Destroy<IInspectable>((__int64 *)&v16);
      v16 = v12;
      v9 = SystemSettings::Personalization::PropertyValueUInt32EqualityPredicate::operator()(v13, a4, v12, &v17);
      if ( v9 >= 0 && v17 )
      {
        *a6 = 1;
        *a5 = i;
        XWinRT::InterfaceLifetimeTraits::Destroy<IInspectable>((__int64 *)&v16);
        return (unsigned int)v9;
      }
    }
    XWinRT::InterfaceLifetimeTraits::Destroy<IInspectable>((__int64 *)&v16);
  }
  return (unsigned int)v9;
}
