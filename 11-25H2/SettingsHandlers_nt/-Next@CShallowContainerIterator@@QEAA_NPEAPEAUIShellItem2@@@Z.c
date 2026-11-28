/*
 * XREFs of ?Next@CShallowContainerIterator@@QEAA_NPEAPEAUIShellItem2@@@Z @ 0x18027B680
 * Callers:
 *     ?GetSortedAccountHistory@@YAJPEAV?$CCoSimpleArray@V?$ComPtr@UIShellItem2@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIShellItem2@@@WRL@Microsoft@@@@@@@Z @ 0x18027B550 (-GetSortedAccountHistory@@YAJPEAV-$CCoSimpleArray@V-$ComPtr@UIShellItem2@@@WRL@Microsoft@@$0PPPP.c)
 * Callees:
 *     ??$_CreatePropertyBagBindCtx@K@@YAJPEAUIBindCtx@@PEBGKPEAPEAU0@@Z @ 0x18027B114 (--$_CreatePropertyBagBindCtx@K@@YAJPEAUIBindCtx@@PEBGKPEAPEAU0@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

char __fastcall CShallowContainerIterator::Next(CShallowContainerIterator *this, struct IShellItem2 **a2)
{
  char v2; // bl
  __int64 *v5; // rsi
  DWORD v6; // r8d
  int v7; // eax
  bool v8; // zf
  int v9; // eax
  LPBC v10; // rcx
  __int64 v11; // rcx
  int v12; // esi
  LPBC v14; // [rsp+60h] [rbp+30h] BYREF
  __int64 v15; // [rsp+68h] [rbp+38h] BYREF
  struct IShellItem2 *v16; // [rsp+70h] [rbp+40h] BYREF

  v2 = 0;
  *a2 = 0LL;
  if ( !*(_DWORD *)this )
  {
    v5 = (__int64 *)((char *)this + 16);
    if ( *((_QWORD *)this + 2) )
      goto LABEL_7;
    if ( !*((_QWORD *)this + 1) )
    {
      *(_DWORD *)this = 1;
      return v2;
    }
    v6 = *((_DWORD *)this + 6);
    v14 = 0LL;
    v7 = _CreatePropertyBagBindCtx<unsigned long>((__int64)this, (__int64)a2, v6, &v14);
    *(_DWORD *)this = v7;
    v8 = v7 == 0;
    if ( v7 >= 0 )
    {
      v9 = (*(__int64 (__fastcall **)(_QWORD, LPBC, const GUID *, GUID *, __int64 *))(**((_QWORD **)this + 1) + 24LL))(
             *((_QWORD *)this + 1),
             v14,
             &BHID_EnumItems,
             &GUID_70629033_e363_4a28_a567_0db78006e6d7,
             v5);
      v10 = v14;
      *(_DWORD *)this = v9;
      ((void (__fastcall *)(LPBC))v10->Release)(v10);
      v8 = *(_DWORD *)this == 0;
    }
    if ( v8 )
    {
LABEL_7:
      v11 = *v5;
      v16 = 0LL;
      v15 = 0LL;
      LODWORD(v14) = 0;
      v12 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *, LPBC *))(*(_QWORD *)v11 + 24LL))(
              v11,
              1LL,
              &v15,
              &v14);
      if ( !v12 )
      {
        v12 = (**(__int64 (__fastcall ***)(__int64, GUID *, struct IShellItem2 **))v15)(
                v15,
                &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                &v16);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
      }
      *(_DWORD *)this = v12;
      if ( !v12 )
      {
        v2 = 1;
        *a2 = v16;
      }
    }
  }
  return v2;
}
