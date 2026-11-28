/*
 * XREFs of ?_Init@CAppSuggestedLocationsFolderEnum@@AEAAJXZ @ 0x1801AAA68
 * Callers:
 *     ?Next@CAppSuggestedLocationsFolderEnum@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z @ 0x1801AA9E0 (-Next@CAppSuggestedLocationsFolderEnum@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z.c)
 * Callees:
 *     DSA_Create @ 0x1800660E8 (DSA_Create.c)
 *     ?_ConvertAndAddItems@CAppSuggestedLocationsFolderEnum@@AEAAJPEAUIEnumUnknown@@PEAI@Z @ 0x1801AABF0 (-_ConvertAndAddItems@CAppSuggestedLocationsFolderEnum@@AEAAJPEAUIEnumUnknown@@PEAI@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CAppSuggestedLocationsFolderEnum::_Init(CAppSuggestedLocationsFolderEnum *this)
{
  unsigned int v1; // edi
  HDSA v3; // rax
  IUnknown *v4; // rcx
  int v5; // ebx
  __int64 v7; // [rsp+30h] [rbp-30h] BYREF
  struct IEnumUnknown *v8; // [rsp+38h] [rbp-28h] BYREF
  struct IEnumUnknown *v9; // [rsp+40h] [rbp-20h] BYREF
  void *ppvOut; // [rsp+48h] [rbp-18h] BYREF

  v1 = 0;
  if ( !*((_DWORD *)this + 10) )
  {
    *((_DWORD *)this + 10) = 1;
    v3 = DSA_Create(16, 6);
    *((_QWORD *)this + 4) = v3;
    if ( v3 )
    {
      v4 = (IUnknown *)*((_QWORD *)this + 2);
      ppvOut = 0LL;
      if ( IUnknown_QueryService(
             v4,
             &GUID_9ea5491c_89c8_4bef_93d3_7f665fb82a33,
             &GUID_42f85136_db7e_439c_85f1_e4075d135fc8,
             &ppvOut) >= 0 )
      {
        v7 = 0LL;
        if ( (**(int (__fastcall ***)(void *, GUID *, __int64 *))ppvOut)(
               ppvOut,
               &GUID_9ea5491c_89c8_4bef_93d3_7f665fb82a33,
               &v7) >= 0 )
        {
          v8 = 0LL;
          if ( (*(int (__fastcall **)(__int64, __int64, GUID *, struct IEnumUnknown **))(*(_QWORD *)v7 + 72LL))(
                 v7,
                 1LL,
                 &GUID_00000100_0000_0000_c000_000000000046,
                 &v8) >= 0 )
          {
            v5 = CAppSuggestedLocationsFolderEnum::_ConvertAndAddItems(this, v8, (unsigned int *)this + 12);
            ((void (__fastcall *)(struct IEnumUnknown *))v8->lpVtbl->Release)(v8);
            if ( v5 >= 0 )
            {
              v9 = 0LL;
              if ( (*(int (__fastcall **)(__int64, __int64, GUID *, struct IEnumUnknown **))(*(_QWORD *)v7 + 72LL))(
                     v7,
                     2LL,
                     &GUID_00000100_0000_0000_c000_000000000046,
                     &v9) >= 0 )
              {
                CAppSuggestedLocationsFolderEnum::_ConvertAndAddItems(this, v9, (unsigned int *)this + 12);
                ((void (__fastcall *)(struct IEnumUnknown *))v9->lpVtbl->Release)(v9);
              }
            }
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
        }
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
      }
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return v1;
}
