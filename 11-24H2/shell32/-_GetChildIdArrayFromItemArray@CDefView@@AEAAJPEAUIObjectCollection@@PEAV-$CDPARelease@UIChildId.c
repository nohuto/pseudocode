/*
 * XREFs of ?_GetChildIdArrayFromItemArray@CDefView@@AEAAJPEAUIObjectCollection@@PEAV?$CDPARelease@UIChildId@@V?$CTContainer_PolicyRelease@UIChildId@@@@@@PEAIPEAPEAPEFBU_ITEMID_CHILD@@@Z @ 0x180198C34
 * Callers:
 *     ?GetSelectedObjects@CDefView@@UEAAJPEAPEAPEFBU_ITEMID_CHILD@@PEAI@Z @ 0x180198990 (-GetSelectedObjects@CDefView@@UEAAJPEAPEAPEFBU_ITEMID_CHILD@@PEAI@Z.c)
 *     ?_GetUIObjectFromItemArray@CDefView@@AEAAJPEAUIObjectCollection@@HAEBU_GUID@@PEAPEAX@Z @ 0x180198B20 (-_GetUIObjectFromItemArray@CDefView@@AEAAJPEAUIObjectCollection@@HAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     DPA_Create @ 0x18003D5F8 (DPA_Create.c)
 *     DPA_InsertPtr @ 0x1800400A0 (DPA_InsertPtr.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180044678 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?Destroy@?$CDPA_Base@UIChildId@@V?$CTContainer_PolicyRelease@UIChildId@@@@@@QEAAHXZ @ 0x18022BB68 (-Destroy@-$CDPA_Base@UIChildId@@V-$CTContainer_PolicyRelease@UIChildId@@@@@@QEAAHXZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDefView::_GetChildIdArrayFromItemArray(
        __int64 a1,
        __int64 *a2,
        HDPA *a3,
        unsigned int *a4,
        _QWORD *a5)
{
  unsigned int v5; // edi
  int v9; // ebx
  HDPA v10; // rax
  void *v11; // rcx
  unsigned int v12; // r9d
  _QWORD *v13; // rsi
  int v14; // eax
  __int64 v15; // rax
  int v16; // eax
  LPVOID pv; // [rsp+30h] [rbp-20h] BYREF
  int cItemGrow; // [rsp+38h] [rbp-18h] BYREF
  void *p; // [rsp+40h] [rbp-10h] BYREF

  v5 = 0;
  cItemGrow = 0;
  *a5 = 0LL;
  *a4 = 0;
  v9 = (*(__int64 (__fastcall **)(__int64 *, int *))(*a2 + 24))(a2, &cItemGrow);
  if ( v9 >= 0 && cItemGrow )
  {
    v10 = DPA_Create(cItemGrow);
    *a3 = v10;
    if ( v10 )
    {
      v12 = cItemGrow;
      v13 = 0LL;
      pv = 0LL;
      p = 0LL;
      if ( is_mul_ok((unsigned int)cItemGrow, 8uLL) )
      {
        v14 = CTCoAllocPolicy::Alloc(v11, 1, 8LL * (unsigned int)cItemGrow, &pv);
        v12 = cItemGrow;
        v9 = v14;
        v13 = pv;
      }
      else
      {
        v9 = -2147024362;
      }
      if ( v12 )
      {
        do
        {
          if ( v9 < 0 )
            goto LABEL_23;
          v15 = *a2;
          pv = 0LL;
          v16 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, GUID *, LPVOID *))(v15 + 32))(
                  a2,
                  v5,
                  &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
                  &pv);
          v9 = v16;
          if ( v16 < 0 )
          {
            if ( v16 == -2147024809 )
            {
              v12 = v5;
              cItemGrow = v5;
              v9 = 0;
              goto LABEL_17;
            }
          }
          else
          {
            p = 0LL;
            v9 = (*(__int64 (__fastcall **)(LPVOID, void *, GUID *, void **))(*(_QWORD *)pv + 72LL))(
                   pv,
                   &unk_18065D278,
                   &GUID_c412bf5b_91ea_4904_b34a_855504fbbf0b,
                   &p);
            if ( v9 >= 0 )
            {
              if ( DPA_InsertPtr(*a3, 0x7FFFFFFF, p) == -1 )
              {
                v9 = -2147024882;
              }
              else
              {
                v9 = 0;
                (*(void (__fastcall **)(void *))(*(_QWORD *)p + 8LL))(p);
                v13[v5] = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)p + 24LL))(p);
              }
              (*(void (__fastcall **)(void *))(*(_QWORD *)p + 16LL))(p);
            }
            (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv + 16LL))(pv);
          }
          v12 = cItemGrow;
LABEL_17:
          ++v5;
        }
        while ( v5 < v12 );
      }
      if ( v9 >= 0 && v12 )
      {
        *a5 = v13;
        *a4 = v12;
      }
      else
      {
LABEL_23:
        CDPA_Base<IChildId,CTContainer_PolicyRelease<IChildId>>::Destroy(a3);
        CoTaskMemFree(v13);
      }
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return (unsigned int)v9;
}
