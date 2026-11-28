/*
 * XREFs of _lambda_f905301d7fd86e79c9cb35f44bf9d318_::operator() @ 0x180467570
 * Callers:
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_f905301d7fd86e79c9cb35f44bf9d318___ @ 0x18046566C (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_f905301d7fd86e79c9cb35f44bf9d318__.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180017FE4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180057E3C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_f905301d7fd86e79c9cb35f44bf9d318_::operator()(
        __int64 a1,
        __int64 a2,
        __int64 (__fastcall ***a3)(_QWORD, GUID *, __int64 *))
{
  __int64 (__fastcall *v4)(_QWORD, GUID *, __int64 *); // rbx
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // rdx
  int v9; // [rsp+20h] [rbp-28h] BYREF
  __int64 v10; // [rsp+28h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v10 = 0LL;
  v4 = **a3;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
  v5 = v4(a3, &GUID_f845e7a1_70e0_4762_9f33_0dd705565347, &v10);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v9 = 0;
    v5 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v10 + 128LL))(v10, &v9);
    v6 = v5;
    if ( v5 >= 0 )
    {
      v9 |= 0x800u;
      v5 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v10 + 120LL))(v10);
      v6 = v5;
      if ( v5 >= 0 )
      {
        v6 = 0;
        goto LABEL_9;
      }
      v7 = 4373LL;
    }
    else
    {
      v7 = 4371LL;
    }
  }
  else
  {
    v7 = 4369LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v7,
    (int)"shell\\shell32\\listviewhost.cpp",
    (const char *)(unsigned int)v5);
LABEL_9:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
  return v6;
}
