/*
 * XREFs of ??1RadialControllerActions@Input@Data@Windows@@QEAA@XZ @ 0x18005237C
 * Callers:
 *     _wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings_::cloud_store_data_Windows::Data::Input::RadialControllerSettings__::_1_::dtor$2 @ 0x1802E1AB9 (_wil--cloud_store_data_Windows--Data--Input--RadialControllerSettings_--cloud_store_data_Windows.c)
 *     _wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings_::cloud_store_data_Windows::Data::Input::RadialControllerSettings__::_1_::dtor$2_0 @ 0x1802E1ACB (_wil--cloud_store_data_Windows--Data--Input--RadialControllerSettings_--cloud_store_ea_1802E1ACB.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z @ 0x18006D8B8 (-_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z.c)
 */

void __fastcall Windows::Data::Input::RadialControllerActions::~RadialControllerActions(
        Windows::Data::Input::RadialControllerActions *this)
{
  void *v2; // rcx
  __int64 v3; // rdx
  void *v4; // rcx
  __int64 v5; // rdx
  void *v6; // rcx
  __int64 v7; // rdx
  void *v8; // rcx
  __int64 v9; // rdx
  unsigned __int64 v10; // [rsp+40h] [rbp+20h] BYREF
  void *Block; // [rsp+48h] [rbp+28h] BYREF

  v2 = (void *)*((_QWORD *)this + 10);
  if ( v2 )
  {
    v3 = *((_QWORD *)this + 12) - (_QWORD)v2;
    Block = v2;
    v10 = v3 & 0xFFFFFFFFFFFFFFFCuLL;
    if ( (v3 & 0xFFFFFFFFFFFFFFFCuLL) >= 0x1000 )
    {
      std::_Adjust_manually_vector_aligned(&Block, &v10);
      v2 = Block;
    }
    operator delete(v2);
    *((_QWORD *)this + 10) = 0LL;
    *((_QWORD *)this + 11) = 0LL;
    *((_QWORD *)this + 12) = 0LL;
  }
  v4 = (void *)*((_QWORD *)this + 7);
  if ( v4 )
  {
    v5 = *((_QWORD *)this + 9) - (_QWORD)v4;
    Block = (void *)*((_QWORD *)this + 7);
    v10 = v5 & 0xFFFFFFFFFFFFFFFCuLL;
    if ( (v5 & 0xFFFFFFFFFFFFFFFCuLL) >= 0x1000 )
    {
      std::_Adjust_manually_vector_aligned(&Block, &v10);
      v4 = Block;
    }
    operator delete(v4);
    *((_QWORD *)this + 7) = 0LL;
    *((_QWORD *)this + 8) = 0LL;
    *((_QWORD *)this + 9) = 0LL;
  }
  v6 = (void *)*((_QWORD *)this + 4);
  if ( v6 )
  {
    v7 = *((_QWORD *)this + 6) - (_QWORD)v6;
    Block = (void *)*((_QWORD *)this + 4);
    v10 = v7 & 0xFFFFFFFFFFFFFFFCuLL;
    if ( (v7 & 0xFFFFFFFFFFFFFFFCuLL) >= 0x1000 )
    {
      std::_Adjust_manually_vector_aligned(&Block, &v10);
      v6 = Block;
    }
    operator delete(v6);
    *((_QWORD *)this + 4) = 0LL;
    *((_QWORD *)this + 5) = 0LL;
    *((_QWORD *)this + 6) = 0LL;
  }
  v8 = *(void **)this;
  if ( *(_QWORD *)this )
  {
    v9 = *((_QWORD *)this + 2) - (_QWORD)v8;
    Block = *(void **)this;
    v10 = v9 & 0xFFFFFFFFFFFFFFFCuLL;
    if ( (v9 & 0xFFFFFFFFFFFFFFFCuLL) >= 0x1000 )
    {
      std::_Adjust_manually_vector_aligned(&Block, &v10);
      v8 = Block;
    }
    operator delete(v8);
    *(_QWORD *)this = 0LL;
    *((_QWORD *)this + 1) = 0LL;
    *((_QWORD *)this + 2) = 0LL;
  }
}
