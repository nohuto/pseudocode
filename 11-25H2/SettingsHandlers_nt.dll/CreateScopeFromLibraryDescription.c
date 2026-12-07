/*
 * XREFs of ?CreateScopeFromLibraryDescription@@YAJPEAUILibraryDescription@@PEAUIShellItem@@1W4LIBRARY_SCOPE_FLAGS@@W4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEBGPEAPEAUIScope@@@Z
 * Callers:
 *     ?GetPictureLibraryScope@Personalization@SystemSettings@@YAJPEAPEAUIScope@@@Z
 * Callees:
 *     ?_AddScopeForLocation@@YAJPEAUILocationDescription2@@PEAUIScope@@PEAUIShellItem@@W4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEBG@Z
 *     ?GetProviderCLSID@@YAJPEAUILocationDescription@@PEAU_GUID@@@Z
 *     ?IsLibrary@@YA_NPEAUIShellItem@@@Z
 *     ?IsLibraryLocationOwnedByAnotherMachine@@YAHPEAUILocationDescription@@@Z
 *     ?IsSearchOnlyLocation@@YAHPEAUILocationDescription@@@Z
 *     ?IsUnsupportedLocation@@YAHPEAUILocationDescription@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CreateScopeFromLibraryDescription(
        __int64 *a1,
        __int64 a2,
        struct IShellItem *a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        IUnknown **a8)
{
  int v10; // edi
  int v11; // ebx
  struct IShellItem v12; // rax
  __int64 v13; // r14
  __int64 v14; // rax
  unsigned int v15; // esi
  __int64 v16; // rax
  struct IPropertyStore *v17; // rdx
  int v18; // r12d
  const CHAR *v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r9
  LPVOID *ppv; // [rsp+20h] [rbp-60h]
  void *v24; // [rsp+28h] [rbp-58h]
  unsigned int v25; // [rsp+30h] [rbp-50h] BYREF
  struct ILocationDescription *v26; // [rsp+38h] [rbp-48h] BYREF
  IUnknown *punk; // [rsp+40h] [rbp-40h] BYREF
  __int64 *v28; // [rsp+48h] [rbp-38h] BYREF
  LPVOID v29; // [rsp+50h] [rbp-30h] BYREF
  IUnknown **ppunk; // [rsp+58h] [rbp-28h]
  struct _GUID v31; // [rsp+60h] [rbp-20h] BYREF

  ppunk = a8;
  *a8 = 0LL;
  v10 = 0;
  v29 = 0LL;
  v11 = CoCreateInstance(
          &GUID_6746c347_576b_4f73_9012_cdfeea251bc4,
          0LL,
          1u,
          &GUID_54410b83_6787_4418_9735_5aaaabe83a9a,
          &v29);
  if ( v11 >= 0 )
  {
    punk = 0LL;
    v11 = (*(__int64 (__fastcall **)(LPVOID, GUID *, IUnknown **))(*(_QWORD *)v29 + 24LL))(
            v29,
            &GUID_655d1685_2bfd_4f7f_ad22_5ab61c8d8798,
            &punk);
    if ( v11 >= 0 )
    {
      v12.lpVtbl = a3->lpVtbl;
      v25 = 0;
      if ( ((int (__fastcall *)(struct IShellItem *, __int64, unsigned int *))v12.lpVtbl->GetAttributes)(
             a3,
             541065216LL,
             &v25) >= 0
        && (v25 & 0x20400000) == 0x20400000 )
      {
        v13 = (unsigned __int8)IsLibrary(a3);
      }
      else
      {
        v13 = 0LL;
      }
      v14 = *a1;
      v25 = 0;
      v11 = (*(__int64 (__fastcall **)(__int64 *, unsigned int *))(v14 + 104))(a1, &v25);
      v15 = 0;
      if ( v11 >= 0 )
      {
        while ( v15 < v25 )
        {
          v16 = *a1;
          v26 = 0LL;
          v11 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, struct ILocationDescription **))(v16 + 112))(
                  a1,
                  v15,
                  &v26);
          if ( v11 >= 0 )
          {
            v28 = 0LL;
            v11 = (**(__int64 (__fastcall ***)(struct ILocationDescription *, GUID *, __int64 **))v26)(
                    v26,
                    &GUID_f8e6532b_c735_4517_bf1d_cbe30df8fe1c,
                    &v28);
            if ( v11 >= 0 )
            {
              v18 = IsSearchOnlyLocation(v26, v17);
              v31 = 0LL;
              if ( (int)GetProviderCLSID(v26, &v31) < 0 )
              {
                goto LABEL_15;
              }
              v20 = *(_QWORD *)&v31.Data1 - *(_QWORD *)&GUID_NULL.Data1;
              if ( *(_QWORD *)&v31.Data1 == *(_QWORD *)&GUID_NULL.Data1 )
              {
                v20 = *(_QWORD *)v31.Data4 - *(_QWORD *)GUID_NULL.Data4;
              }
              if ( !v20 )
              {
LABEL_15:
                if ( !v13 )
                {
                  v10 = IsUnsupportedLocation(v26, v19);
                }
              }
              if ( !(unsigned int)IsLibraryLocationOwnedByAnotherMachine(v26) && !v18 && !v10 )
              {
                LODWORD(ppv) = 80;
                v11 = _AddScopeForLocation(v28, (__int64)punk, a3, v21, (__int64)ppv, v24);
              }
              (*(void (__fastcall **)(__int64 *))(*v28 + 16))(v28);
              v10 = 0;
            }
            (*(void (__fastcall **)(struct ILocationDescription *))(*(_QWORD *)v26 + 16LL))(v26);
          }
          ++v15;
          if ( v11 < 0 )
          {
            goto LABEL_26;
          }
        }
        IUnknown_Set(ppunk, punk);
      }
LABEL_26:
      ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v29 + 16LL))(v29);
  }
  return (unsigned int)v11;
}
