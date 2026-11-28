/*
 * XREFs of ?_GetResultsFolderInfo@CManageLibraryLocationBase@@IEAAJPEAH0PEAPEAUIShellItemArray@@@Z @ 0x18051A510
 * Callers:
 *     ?_OnApply@CLibraryPropHandler@@AEAAJXZ @ 0x18051B5F4 (-_OnApply@CLibraryPropHandler@@AEAAJXZ.c)
 *     ?_OnOK@CManageLibraryLocationBase@@IEAAJXZ @ 0x18051BE2C (-_OnOK@CManageLibraryLocationBase@@IEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?GetRealItemFromResFolder@@YAJPEAUIResultsFolderEx@@PEAVCSaveLocationPropertyBag@@HPEAKAEBU_GUID@@PEAPEAX@Z @ 0x1805188A0 (-GetRealItemFromResFolder@@YAJPEAUIResultsFolderEx@@PEAVCSaveLocationPropertyBag@@HPEAKAEBU_GUID.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CManageLibraryLocationBase::_GetResultsFolderInfo(
        CManageLibraryLocationBase *this,
        unsigned int *a2,
        unsigned int *a3,
        struct IShellItemArray **a4)
{
  int Instance; // ebx
  __int64 v9; // rcx
  unsigned int v10; // edi
  void **ppv; // [rsp+20h] [rbp-30h]
  struct _GUID v13; // [rsp+30h] [rbp-20h] BYREF
  unsigned int v14; // [rsp+40h] [rbp-10h] BYREF
  unsigned int v15; // [rsp+44h] [rbp-Ch] BYREF

  *(_QWORD *)&v13.Data1 = 0LL;
  *a2 = -1;
  *a3 = -1;
  *a4 = 0LL;
  Instance = SHCoCreateInstance(
               0LL,
               &CLSID_ShellItemArrayAsCollection,
               0LL,
               &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
               (void **)&v13);
  if ( Instance >= 0 )
  {
    v9 = *((_QWORD *)this + 43);
    v15 = 0;
    v10 = 0;
    Instance = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v9 + 120LL))(v9, &v15);
    if ( Instance >= 0 )
    {
      while ( v10 < v15 )
      {
        *(_QWORD *)v13.Data4 = 0LL;
        v14 = 0;
        Instance = GetRealItemFromResFolder(
                     *((struct IResultsFolderEx **)this + 43),
                     (struct CSaveLocationPropertyBag *)(((unsigned __int64)this + 24) & -(__int64)(this != 0LL)),
                     v10,
                     &v14,
                     (const struct _GUID *)ppv,
                     (void **)v13.Data4);
        if ( Instance >= 0 )
        {
          Instance = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)&v13.Data1 + 40LL))(
                       *(_QWORD *)&v13.Data1,
                       *(_QWORD *)v13.Data4);
          if ( (v14 & 1) != 0 )
            *a2 = v10;
          if ( (v14 & 2) != 0 )
            *a3 = v10;
          (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v13.Data4 + 16LL))(*(_QWORD *)v13.Data4);
        }
        ++v10;
        if ( Instance < 0 )
          goto LABEL_13;
      }
      Instance = (***(__int64 (__fastcall ****)(_QWORD, GUID *, struct IShellItemArray **))&v13.Data1)(
                   *(_QWORD *)&v13.Data1,
                   &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                   a4);
    }
LABEL_13:
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)&v13.Data1 + 16LL))(*(_QWORD *)&v13.Data1);
  }
  return (unsigned int)Instance;
}
