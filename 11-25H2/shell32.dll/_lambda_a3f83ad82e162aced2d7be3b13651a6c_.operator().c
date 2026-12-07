/*
 * XREFs of _lambda_a3f83ad82e162aced2d7be3b13651a6c_::operator()
 * Callers:
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_a3f83ad82e162aced2d7be3b13651a6c___
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetPhysicalIconSizeAdjustedForDPI@CListViewHost@@AEAAIH@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetImageListForWorkArea@CListViewHost@@AEAAJ_KPEAU_IMAGELIST@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_a3f83ad82e162aced2d7be3b13651a6c_::operator()(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v4; // esi
  CListViewHost *v5; // rbp
  _QWORD *v6; // rdi
  __int64 v7; // rbx
  unsigned int PhysicalIconSizeAdjustedForDPI; // eax
  int v9; // eax
  unsigned int v10; // ebx
  __int64 (__fastcall *v11)(__int64, GUID *, struct _IMAGELIST **); // rbx
  int v12; // eax
  int v13; // eax
  __int64 v14; // rdx
  struct _IMAGELIST *v16; // [rsp+20h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v4 = a2;
  v5 = *(CListViewHost **)a1;
  v6 = *(_QWORD **)(a1 + 8);
  v7 = 5 * a2;
  PhysicalIconSizeAdjustedForDPI = CListViewHost::GetPhysicalIconSizeAdjustedForDPI(
                                     *(CListViewHost **)a1,
                                     *(_DWORD *)(*v6 + 20 * a2 + 16));
  v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)a3 + 88LL))(
         a3,
         PhysicalIconSizeAdjustedForDPI,
         *(unsigned int *)(*v6 + 4 * v7 + 16));
  v10 = v9;
  if ( v9 >= 0 )
  {
    v16 = 0LL;
    v11 = *(__int64 (__fastcall **)(__int64, GUID *, struct _IMAGELIST **))(*(_QWORD *)a3 + 112LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
    v12 = v11(a3, &GUID_46eb5926_582e_4017_9fdf_e8998daa0950, &v16);
    if ( v12 >= 0 )
    {
      v13 = CListViewHost::SetImageListForWorkArea(v5, v4, v16);
      v10 = v13;
      if ( v13 < 0 )
      {
        v14 = 4539LL;
        goto LABEL_6;
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        4537LL,
        (__int64)"shell\\shell32\\listviewhost.cpp",
        (const char *)(unsigned int)v12);
      v13 = CListViewHost::SetImageListForWorkArea(v5, v4, 0LL);
      v10 = v13;
      if ( v13 < 0 )
      {
        v14 = 4544LL;
LABEL_6:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v14,
          (__int64)"shell\\shell32\\listviewhost.cpp",
          (const char *)(unsigned int)v13);
LABEL_10:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
        return v10;
      }
    }
    v10 = 0;
    goto LABEL_10;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    4535LL,
    (__int64)"shell\\shell32\\listviewhost.cpp",
    (const char *)(unsigned int)v9);
  return v10;
}
