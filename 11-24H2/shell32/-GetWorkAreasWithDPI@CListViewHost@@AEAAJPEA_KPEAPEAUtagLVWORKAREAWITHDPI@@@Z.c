/*
 * XREFs of ?GetWorkAreasWithDPI@CListViewHost@@AEAAJPEA_KPEAPEAUtagLVWORKAREAWITHDPI@@@Z @ 0x1800BB250
 * Callers:
 *     ?UpdateIconSpacing@CListViewHost@@AEAAJXZ @ 0x1800BA97C (-UpdateIconSpacing@CListViewHost@@AEAAJXZ.c)
 *     ?PrepareImageManagersPerWorkArea@CListViewHost@@AEAAJXZ @ 0x1800BAF18 (-PrepareImageManagersPerWorkArea@CListViewHost@@AEAAJXZ.c)
 *     ?IsSameAsPreviousWorkAreas@CListViewHost@@AEAA?B_NPEBUtagLVWORKAREAWITHDPI@@H@Z @ 0x1800BB0D0 (-IsSameAsPreviousWorkAreas@CListViewHost@@AEAA-B_NPEBUtagLVWORKAREAWITHDPI@@H@Z.c)
 *     ?GetDPIForPoint@CListViewHost@@AEAAJAEBUtagPOINT@@PEAH@Z @ 0x1800BBA90 (-GetDPIForPoint@CListViewHost@@AEAAJAEBUtagPOINT@@PEAH@Z.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_192e3bd7c499c15b9387b356ba78f1e4___ @ 0x180464B64 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_192e3bd7c499c15b9387b356ba78f1e4__.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_5f728cafc66dc9ebdb8f4d47a3f22003___ @ 0x180464D18 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_5f728cafc66dc9ebdb8f4d47a3f22003__.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_911bdbaac311dc0adfe2e88c8d5029d7___ @ 0x180464EFC (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_911bdbaac311dc0adfe2e88c8d5029d7__.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_a3f83ad82e162aced2d7be3b13651a6c___ @ 0x1804650E4 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_a3f83ad82e162aced2d7be3b13651a6c__.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_e4c425418bec8938a306ac74c26f35f5___ @ 0x1804652D0 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_e4c425418bec8938a306ac74c26f35f5__.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_ecbfdf39f333f35ae79f65576b80e815___ @ 0x1804654B8 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_ecbfdf39f333f35ae79f65576b80e815__.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_f905301d7fd86e79c9cb35f44bf9d318___ @ 0x18046566C (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_f905301d7fd86e79c9cb35f44bf9d318__.c)
 *     _lambda_b1205720dc5c2f4bc8700dc9aeab9239_::operator() @ 0x180466B60 (_lambda_b1205720dc5c2f4bc8700dc9aeab9239_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180017FE4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180057E3C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005A780 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18023700C (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CListViewHost::GetWorkAreasWithDPI(
        CListViewHost *this,
        unsigned __int64 *a2,
        struct tagLVWORKAREAWITHDPI **a3)
{
  int v6; // eax
  unsigned int v7; // edi
  int v8; // eax
  unsigned int v9; // ebx
  unsigned __int64 v10; // rdi
  void *v11; // rax
  void *v12; // rbx
  __int64 v13; // rcx
  int v15; // eax
  unsigned int v16; // edi
  __int64 v17; // rcx
  __int64 v18; // rcx
  int v19; // [rsp+20h] [rbp-48h] BYREF
  __int64 v20[2]; // [rsp+28h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  *a2 = 0LL;
  *a3 = 0LL;
  if ( !*((_BYTE *)this + 800) )
    return 2147942421LL;
  v19 = 0;
  v6 = (*(__int64 (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 114) + 752LL))(*((_QWORD *)this + 114), &v19);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3B3,
      (int)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)v6);
    return v7;
  }
  if ( !v19 )
    return 2147942421LL;
  v20[0] = 0LL;
  v8 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 114))(
         *((_QWORD *)this + 114),
         &GUID_c327e26b_13c2_47f7_98e5_79eed1265e41,
         v20);
  v9 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3B7,
      (int)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)v8);
    v18 = v20[0];
    if ( v20[0] )
    {
      v20[0] = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
    }
    return v9;
  }
  else
  {
    v10 = 20LL * v19;
    if ( !is_mul_ok(v19, 0x14uLL) )
      v10 = -1LL;
    v11 = operator new[](v10, (const struct std::nothrow_t *)&std::nothrow);
    v12 = v11;
    if ( v11 )
      memset_0(v11, 0, v10);
    else
      v12 = 0LL;
    v20[1] = (__int64)v12;
    if ( v12 )
    {
      v15 = (*(__int64 (__fastcall **)(__int64, _QWORD, void *))(*(_QWORD *)v20[0] + 1160LL))(
              v20[0],
              (unsigned int)v19,
              v12);
      v16 = v15;
      if ( v15 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x3BC,
          (int)"shell\\shell32\\listviewhost.cpp",
          (const char *)(unsigned int)v15);
        CZeroInitNew::operator delete(v12);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v20);
        return v16;
      }
      else
      {
        *a2 = v19;
        *a3 = (struct tagLVWORKAREAWITHDPI *)v12;
        v17 = v20[0];
        if ( v20[0] )
        {
          v20[0] = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
        }
        return 0LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3BA,
        (int)"shell\\shell32\\listviewhost.cpp",
        (const char *)0x8007000ELL);
      v13 = v20[0];
      if ( v20[0] )
      {
        v20[0] = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
      }
      return 2147942414LL;
    }
  }
}
