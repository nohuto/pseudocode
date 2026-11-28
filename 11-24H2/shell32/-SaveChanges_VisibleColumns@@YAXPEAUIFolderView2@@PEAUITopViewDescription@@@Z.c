/*
 * XREFs of ?SaveChanges_VisibleColumns@@YAXPEAUIFolderView2@@PEAUITopViewDescription@@@Z @ 0x180311A9C
 * Callers:
 *     SaveTopViewSettings @ 0x180313110 (SaveTopViewSettings.c)
 * Callees:
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180044678 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z @ 0x180118CF0 (-ULongLongMult@@YAJ_K0PEA_K@Z.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x180130EF8 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 *     ?ColumnCharacterWidth@@YAIPEAUIFolderView2@@@Z @ 0x180310B54 (-ColumnCharacterWidth@@YAIPEAUIFolderView2@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall SaveChanges_VisibleColumns(IUnknown *a1, struct ITopViewDescription *a2)
{
  struct IFolderView2Vtbl *lpVtbl; // rax
  void *v5; // rcx
  PROPERTYKEY *v6; // r15
  unsigned int v7; // edi
  unsigned int i; // ebx
  unsigned int v9; // esi
  __int64 v10; // rax
  unsigned int j; // ebx
  unsigned int k; // r9d
  int v13; // r9d
  __int64 v14; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v15; // [rsp+48h] [rbp-B8h] BYREF
  void *ppv; // [rsp+50h] [rbp-B0h] BYREF
  LPVOID pv; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int64 v18; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v19; // [rsp+68h] [rbp-98h] BYREF
  __int64 v20; // [rsp+70h] [rbp-90h] BYREF
  __int64 v21; // [rsp+78h] [rbp-88h] BYREF
  unsigned __int64 v22; // [rsp+80h] [rbp-80h] BYREF
  PROPERTYKEY v23; // [rsp+88h] [rbp-78h] BYREF
  _DWORD v24[2]; // [rsp+A0h] [rbp-60h] BYREF
  char v25[4]; // [rsp+A8h] [rbp-58h] BYREF
  int v26; // [rsp+ACh] [rbp-54h]

  lpVtbl = (struct IFolderView2Vtbl *)a1->lpVtbl;
  v20 = 0LL;
  if ( ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))lpVtbl->QueryInterface)(
         a1,
         &GUID_d8ec27bb_3f3b_4042_b10a_4acfd924d453,
         &v20) >= 0 )
  {
    LODWORD(v22) = 0;
    if ( (*(int (__fastcall **)(__int64, __int64, unsigned __int64 *))(*(_QWORD *)v20 + 40LL))(v20, 2LL, &v22) >= 0 )
    {
      if ( (_DWORD)v22 )
      {
        pv = 0LL;
        v18 = 0LL;
        if ( (int)ULongLongMult((unsigned int)v22, 0x14uLL, &v18) >= 0
          && (int)CTCoAllocPolicy::Alloc(v5, 1, v18, &pv) >= 0 )
        {
          v6 = (PROPERTYKEY *)pv;
          if ( (*(int (__fastcall **)(__int64, __int64, LPVOID, _QWORD))(*(_QWORD *)v20 + 48LL))(
                 v20,
                 2LL,
                 pv,
                 (unsigned int)v22) >= 0 )
          {
            v19 = 0LL;
            if ( (int)PSCreatePropertyDescriptionList(&GUID_1c943eb9_337c_46de_a85a_77942b039099, &v19) >= 0 )
            {
              v7 = ColumnCharacterWidth(a1);
              for ( i = 0; i < (unsigned int)v22; ++i )
              {
                ppv = 0LL;
                if ( PSGetPropertyDescription(&v6[i], &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814, &ppv) >= 0 )
                {
                  v14 = 0LL;
                  if ( (**(int (__fastcall ***)(void *, GUID *, __int64 *))ppv)(
                         ppv,
                         &GUID_b5316cf2_ae74_45d1_994f_f3795e912655,
                         &v14) >= 0 )
                  {
                    v24[0] = 184;
                    v24[1] = 1;
                    v9 = 0;
                    memset_0(v25, 0, 0xB0uLL);
                    if ( v7
                      && (*(int (__fastcall **)(__int64, PROPERTYKEY *, _DWORD *))(*(_QWORD *)v20 + 32LL))(
                           v20,
                           &v6[i],
                           v24) >= 0 )
                    {
                      v9 = (v7 + v26 - 1) / v7;
                    }
                    v15 = 0LL;
                    if ( (*(int (__fastcall **)(__int64, __int64, __int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v14 + 24LL))(
                           v14,
                           2496LL,
                           448LL,
                           v9,
                           &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814,
                           &v15) >= 0 )
                    {
                      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v19 + 48LL))(v19, v15);
                      (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
                    }
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
                  }
                  (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
                }
              }
              v10 = *(_QWORD *)a2;
              v21 = 0LL;
              if ( (*(int (__fastcall **)(struct ITopViewDescription *, GUID *, __int64 *))(v10 + 24))(
                     a2,
                     &GUID_1f9fc1d0_c39b_4b26_817f_011967d3440e,
                     &v21) >= 0 )
              {
                LODWORD(ppv) = 0;
                (*(void (__fastcall **)(__int64, void **))(*(_QWORD *)v21 + 24LL))(v21, &ppv);
                for ( j = 0; j < (unsigned int)ppv; ++j )
                {
                  v15 = 0LL;
                  if ( (*(int (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v21 + 32LL))(
                         v21,
                         j,
                         &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814,
                         &v15) >= 0 )
                  {
                    v23 = PKEY_Null;
                    (*(void (__fastcall **)(__int64, PROPERTYKEY *))(*(_QWORD *)v15 + 24LL))(v15, &v23);
                    for ( k = 0; k < (unsigned int)v22; k = v13 + 1 )
                    {
                      if ( (unsigned int)operator==((__int64)&v23, (__int64)&v6[k]) )
                      {
                        v14 = 0LL;
                        goto LABEL_31;
                      }
                    }
                    v14 = 0LL;
                    if ( (**(int (__fastcall ***)(__int64, GUID *, __int64 *))v15)(
                           v15,
                           &GUID_b5316cf2_ae74_45d1_994f_f3795e912655,
                           &v14) >= 0 )
                    {
                      pv = 0LL;
                      if ( (*(int (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v14 + 24LL))(v14, 64LL, 0LL) >= 0 )
                      {
                        (*(void (__fastcall **)(__int64, LPVOID))(*(_QWORD *)v19 + 48LL))(v19, pv);
                        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv + 16LL))(pv);
                      }
                      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
                    }
LABEL_31:
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
                  }
                }
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
              }
              v18 = 0LL;
              if ( (**(int (__fastcall ***)(__int64, GUID *, unsigned __int64 *))v19)(
                     v19,
                     &GUID_1f9fc1d0_c39b_4b26_817f_011967d3440e,
                     &v18) >= 0 )
              {
                (*(void (__fastcall **)(struct ITopViewDescription *, unsigned __int64))(*(_QWORD *)a2 + 208LL))(
                  a2,
                  v18);
                (*(void (__fastcall **)(unsigned __int64))(*(_QWORD *)v18 + 16LL))(v18);
              }
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
            }
          }
          CoTaskMemFree(v6);
        }
      }
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
  }
}
