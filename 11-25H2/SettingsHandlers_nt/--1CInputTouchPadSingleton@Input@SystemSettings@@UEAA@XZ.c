/*
 * XREFs of ??1CInputTouchPadSingleton@Input@SystemSettings@@UEAA@XZ @ 0x180039F38
 * Callers:
 *     ??_GCInputTouchPadSingleton@Input@SystemSettings@@UEAAPEAXI@Z @ 0x18021F890 (--_GCInputTouchPadSingleton@Input@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ @ 0x18004E764 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winr.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z @ 0x18006D8B8 (-_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::Input::CInputTouchPadSingleton::~CInputTouchPadSingleton(
        SystemSettings::Input::CInputTouchPadSingleton *this)
{
  _QWORD *v2; // rcx
  __int64 v3; // rcx
  CO_MTA_USAGE_COOKIE v4; // rcx
  char *v5; // rcx
  void *v6; // rcx
  _QWORD **v7; // rcx
  _QWORD *v8; // rcx
  _QWORD *v9; // rbx
  char *v10; // rcx
  unsigned __int64 v11; // [rsp+30h] [rbp+8h] BYREF
  void *Block; // [rsp+38h] [rbp+10h] BYREF

  v2 = (_QWORD *)((char *)this + 240);
  if ( *v2 )
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(v2);
  v3 = *((_QWORD *)this + 29);
  if ( v3 )
  {
    *((_QWORD *)this + 29) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  v4 = (CO_MTA_USAGE_COOKIE)*((_QWORD *)this + 27);
  if ( v4 )
  {
    CoDecrementMTAUsage(v4);
    *((_QWORD *)this + 27) = 0LL;
  }
  v5 = (char *)*((_QWORD *)this + 25);
  *((_QWORD *)this + 25) = 0LL;
  if ( (unsigned __int64)(v5 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v5);
  DeleteCriticalSection((LPCRITICAL_SECTION)this + 4);
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 112));
  v6 = (void *)*((_QWORD *)this + 8);
  if ( v6 )
  {
    v11 = (*((_QWORD *)this + 10) - (_QWORD)v6) & 0xFFFFFFFFFFFFFFF8uLL;
    Block = v6;
    if ( v11 >= 0x1000 )
    {
      std::_Adjust_manually_vector_aligned(&Block, &v11);
      v6 = Block;
    }
    operator delete(v6);
    *((_QWORD *)this + 8) = 0LL;
    *((_QWORD *)this + 9) = 0LL;
    *((_QWORD *)this + 10) = 0LL;
  }
  v7 = (_QWORD **)*((_QWORD *)this + 6);
  *v7[1] = 0LL;
  v8 = *v7;
  if ( v8 )
  {
    do
    {
      v9 = (_QWORD *)*v8;
      operator delete(v8);
      v8 = v9;
    }
    while ( v9 );
  }
  operator delete(*((void **)this + 6));
  v10 = (char *)*((_QWORD *)this + 2);
  *((_QWORD *)this + 2) = 0LL;
  if ( (unsigned __int64)(v10 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v10);
}
