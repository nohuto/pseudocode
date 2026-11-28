/*
 * XREFs of ?_EnsureChildren@CLayoutFolder@@AEAAJXZ @ 0x1800730AC
 * Callers:
 *     ?_CreateFolder@CLayoutFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x180072FA0 (-_CreateFolder@CLayoutFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?ParseDisplayName@CLayoutFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x1804260A0 (-ParseDisplayName@CLayoutFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELAT.c)
 * Callees:
 *     DPA_Create @ 0x18003D5F8 (DPA_Create.c)
 *     ??2@YAPEAX_K@Z @ 0x18003EA70 (--2@YAPEAX_K@Z.c)
 *     DPA_InsertPtr @ 0x1800400A0 (DPA_InsertPtr.c)
 *     ?_ReadLocalOnlyInfo@CLayoutFolder@@AEAAJPEAUIXMLDOMElement@@PEA_NPEAGH@Z @ 0x180072128 (-_ReadLocalOnlyInfo@CLayoutFolder@@AEAAJPEAUIXMLDOMElement@@PEA_NPEAGH@Z.c)
 *     ?_EnsureOwnProperties@CLayoutFolder@@AEAAJXZ @ 0x18014327C (-_EnsureOwnProperties@CLayoutFolder@@AEAAJXZ.c)
 *     ??_GCMenuStaticData@CMenuStaticToolbar@@QEAAPEAXI@Z @ 0x18015E43C (--_GCMenuStaticData@CMenuStaticToolbar@@QEAAPEAXI@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CLayoutFolder::_EnsureChildren(HDPA *this)
{
  int v2; // ebx
  HDPA v3; // rsi
  __int64 (__fastcall *v4)(HDPA, BSTR, __int64 *); // rbx
  HDPA v5; // rax
  int v6; // esi
  CLayoutFolder *v7; // rcx
  CMenuStaticToolbar::CMenuStaticData *v8; // rax
  CMenuStaticToolbar::CMenuStaticData *v9; // rdi
  struct IXMLDOMElement *v10; // rcx
  unsigned int v11; // edx
  bool v13; // [rsp+30h] [rbp-40h] BYREF
  CMenuStaticToolbar::CMenuStaticData *v14; // [rsp+38h] [rbp-38h]
  struct IXMLDOMElement *v15; // [rsp+40h] [rbp-30h] BYREF
  __int64 v16; // [rsp+48h] [rbp-28h] BYREF
  BSTR v17; // [rsp+50h] [rbp-20h] BYREF
  __int64 v18; // [rsp+58h] [rbp-18h] BYREF
  int cItemGrow; // [rsp+60h] [rbp-10h] BYREF

  v2 = CLayoutFolder::_EnsureOwnProperties((CLayoutFolder *)this);
  if ( v2 >= 0 && !this[12] )
  {
    v18 = 0LL;
    v3 = this[80];
    v4 = *(__int64 (__fastcall **)(HDPA, BSTR, __int64 *))(*(_QWORD *)v3 + 296LL);
    v17 = SysAllocString(L"childpages");
    v2 = v4(v3, v17, &v18);
    SysFreeString(v17);
    if ( !v2 )
    {
      v16 = 0LL;
      v2 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v18 + 96LL))(v18, &v16);
      if ( !v2 )
      {
        cItemGrow = 0;
        v2 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v16 + 64LL))(v16, &cItemGrow);
        if ( v2 >= 0 )
        {
          v5 = DPA_Create(cItemGrow);
          this[12] = v5;
          if ( v5 )
          {
            v2 = 0;
            v6 = 0;
            do
            {
              if ( v6 >= cItemGrow )
                break;
              v17 = 0LL;
              v2 = (*(__int64 (__fastcall **)(__int64, _QWORD, BSTR *))(*(_QWORD *)v16 + 56LL))(
                     v16,
                     (unsigned int)v6,
                     &v17);
              if ( !v2 )
              {
                v15 = 0LL;
                v13 = 0;
                v2 = (**(__int64 (__fastcall ***)(BSTR, GUID *, struct IXMLDOMElement **))v17)(
                       v17,
                       &GUID_2933bf86_7b36_11d2_b20e_00c04f983e60,
                       &v15);
                if ( v2 >= 0 )
                {
                  v2 = CLayoutFolder::_ReadLocalOnlyInfo(v7, v15, &v13, 0LL, 0);
                  if ( v2 >= 0 )
                  {
                    v8 = (CMenuStaticToolbar::CMenuStaticData *)operator new(0x10uLL);
                    v9 = v8;
                    v14 = v8;
                    if ( v8 )
                    {
                      v10 = v15;
                      *((_BYTE *)v8 + 8) = v13;
                      *(_QWORD *)v8 = v10;
                      ((void (__fastcall *)(struct IXMLDOMElement *))v10->lpVtbl->AddRef)(v10);
                    }
                    else
                    {
                      v9 = 0LL;
                    }
                    if ( v9 )
                    {
                      if ( DPA_InsertPtr(this[12], 0x7FFFFFFF, v9) == -1 )
                      {
                        v2 = -2147024882;
                        CMenuStaticToolbar::CMenuStaticData::`scalar deleting destructor'(v9, v11);
                      }
                      else
                      {
                        v2 = 0;
                      }
                    }
                    else
                    {
                      v2 = -2147024882;
                    }
                  }
                  ((void (__fastcall *)(struct IXMLDOMElement *))v15->lpVtbl->Release)(v15);
                }
                (*(void (__fastcall **)(BSTR))(*(_QWORD *)v17 + 16LL))(v17);
              }
              ++v6;
            }
            while ( !v2 );
          }
          else
          {
            v2 = -2147467259;
          }
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
    }
  }
  return (unsigned int)v2;
}
