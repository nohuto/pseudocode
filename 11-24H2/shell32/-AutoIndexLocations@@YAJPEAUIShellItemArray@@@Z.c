/*
 * XREFs of ?AutoIndexLocations@@YAJPEAUIShellItemArray@@@Z @ 0x18052066C
 * Callers:
 *     LibraryAddLocations @ 0x18052270C (LibraryAddLocations.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?CanIndexLocation@@YAHPEAUIShellItem@@PEAW4AIETYPE@@@Z @ 0x1802A1958 (-CanIndexLocation@@YAHPEAUIShellItem@@PEAW4AIETYPE@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall AutoIndexLocations(struct IShellItemArray *a1)
{
  struct IShellItemArrayVtbl *lpVtbl; // rax
  HRESULT v3; // ebx
  int v4; // esi
  unsigned int v5; // edi
  struct IShellItemArrayVtbl *v6; // rax
  struct IShellItem *v8; // [rsp+30h] [rbp-20h] BYREF
  LPVOID ppv; // [rsp+38h] [rbp-18h] BYREF
  unsigned int v10; // [rsp+40h] [rbp-10h] BYREF

  lpVtbl = a1->lpVtbl;
  v10 = 0;
  v3 = ((__int64 (__fastcall *)(struct IShellItemArray *, unsigned int *))lpVtbl->GetCount)(a1, &v10);
  if ( v3 >= 0 )
  {
    ppv = 0LL;
    v3 = CoCreateInstance(
           &GUID_76be8257_c4c0_4d37_90c0_a23372254d27,
           0LL,
           3u,
           &GUID_275114fc_951f_49ea_b60d_b22040b027f5,
           &ppv);
    if ( v3 >= 0 )
    {
      v4 = 0;
      v5 = 0;
      while ( v5 < v10 )
      {
        v6 = a1->lpVtbl;
        v8 = 0LL;
        v3 = ((__int64 (__fastcall *)(struct IShellItemArray *, _QWORD, struct IShellItem **))v6->GetItemAt)(
               a1,
               v5,
               &v8);
        if ( v3 >= 0 )
        {
          if ( (unsigned int)CanIndexLocation(v8, 0LL) )
          {
            v3 = (*(__int64 (__fastcall **)(LPVOID, struct IShellItem *, __int64))(*(_QWORD *)ppv + 40LL))(ppv, v8, 1LL);
            if ( v3 >= 0 )
              v4 = 1;
          }
          ((void (__fastcall *)(struct IShellItem *))v8->lpVtbl->Release)(v8);
        }
        ++v5;
        if ( v3 < 0 )
          goto LABEL_14;
      }
      if ( v4 )
        v3 = (*(__int64 (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 56LL))(ppv);
LABEL_14:
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
  return (unsigned int)v3;
}
