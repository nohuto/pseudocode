/*
 * XREFs of ?Initialize@CPublishedItemsFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18044B650
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x1800142B4 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x180045468 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CPublishedItemsFolder::Initialize(CPublishedItemsFolder *this, const ITEMIDLIST *a2)
{
  int Instance; // ebx
  __int64 v5; // rdx
  __int64 v7; // [rsp+30h] [rbp-29h] BYREF
  _QWORD v8[2]; // [rsp+40h] [rbp-19h] BYREF
  char v9; // [rsp+50h] [rbp-9h]
  __int16 v10; // [rsp+51h] [rbp-8h]
  char v11; // [rsp+53h] [rbp-6h]
  int v12; // [rsp+54h] [rbp-5h]
  int v13; // [rsp+58h] [rbp-1h]
  int v14; // [rsp+5Ch] [rbp+3h]
  __int64 v15; // [rsp+60h] [rbp+7h]
  __int64 v16; // [rsp+68h] [rbp+Fh]
  __int64 v17; // [rsp+70h] [rbp+17h]
  int v18; // [rsp+78h] [rbp+1Fh]
  char v19; // [rsp+7Ch] [rbp+23h]
  __int16 v20; // [rsp+7Dh] [rbp+24h]
  char v21; // [rsp+7Fh] [rbp+26h]
  __int64 v22; // [rsp+80h] [rbp+27h]
  int v23; // [rsp+88h] [rbp+2Fh]
  int v24; // [rsp+8Ch] [rbp+33h]

  ILFree(*((LPITEMIDLIST *)this + 14));
  SafeRelease<IViewSettings>((__int64 *)this + 15);
  Instance = SHILClone(a2, (struct _ITEMIDLIST_RELATIVE **)this + 14);
  if ( Instance >= 0 )
  {
    Instance = SHCoCreateInstance(
                 0LL,
                 &CLSID_RegFolder,
                 (IUnknown *)(((unsigned __int64)this + 8) & -(__int64)(this != (CPublishedItemsFolder *)72)),
                 &GUID_00000000_0000_0000_c000_000000000046,
                 (void **)this + 16);
    if ( Instance >= 0 )
    {
      v5 = *((_QWORD *)this + 16);
      v8[1] = 0LL;
      v14 = 0;
      v15 = 0LL;
      v17 = 0LL;
      v18 = 0;
      v8[0] = L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\PublishedItems\\Namespace";
      v10 = 0;
      v11 = 0;
      v12 = 1;
      v16 = 1LL;
      v22 = 0LL;
      v23 = 0;
      v7 = 0LL;
      v20 = 0;
      v21 = 0;
      v24 = 0;
      v9 = 117;
      v13 = 4;
      v19 = 0;
      Instance = SHWeakQueryInterface(
                   ((unsigned __int64)this + 8) & -(__int64)(this != (CPublishedItemsFolder *)72),
                   v5,
                   &GUID_94727de2_b2ed_41b5_9eb5_0939ea9d0efc);
      if ( Instance >= 0 )
      {
        Instance = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v7 + 24LL))(v7, v8);
        SHWeakReleaseInterface(((unsigned __int64)this + 8) & -(__int64)(this != (CPublishedItemsFolder *)72), &v7);
      }
    }
  }
  return (unsigned int)Instance;
}
