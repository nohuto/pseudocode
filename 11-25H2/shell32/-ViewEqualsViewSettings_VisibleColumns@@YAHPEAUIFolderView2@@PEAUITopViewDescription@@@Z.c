/*
 * XREFs of ?ViewEqualsViewSettings_VisibleColumns@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z @ 0x180319ACC
 * Callers:
 *     ?ViewEqualsViewSettings@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z @ 0x180319564 (-ViewEqualsViewSettings@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z.c)
 * Callees:
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800731C8 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z @ 0x180113428 (-ULongLongMult@@YAJ_K0PEA_K@Z.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x18012ACF8 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     ?ColumnCharacterWidth@@YAIPEAUIFolderView2@@@Z @ 0x1803180E4 (-ColumnCharacterWidth@@YAIPEAUIFolderView2@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall ViewEqualsViewSettings_VisibleColumns(IUnknown *a1, struct ITopViewDescription *a2)
{
  struct IFolderView2Vtbl *lpVtbl; // rax
  unsigned int v4; // r15d
  unsigned int v6; // ebx
  void *v7; // rcx
  void *v8; // r12
  __int64 v9; // rax
  unsigned int v10; // r14d
  unsigned int v11; // edi
  unsigned int v12; // esi
  LPVOID pv; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int64 v15; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v16; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v17; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int v18; // [rsp+4Ch] [rbp-B4h] BYREF
  int v19; // [rsp+50h] [rbp-B0h] BYREF
  int v20; // [rsp+54h] [rbp-ACh] BYREF
  PROPERTYKEY v21; // [rsp+58h] [rbp-A8h] BYREF
  _DWORD v22[2]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v23[4]; // [rsp+78h] [rbp-88h] BYREF
  int v24; // [rsp+7Ch] [rbp-84h]

  lpVtbl = (struct IFolderView2Vtbl *)a1->lpVtbl;
  v4 = 0;
  v16 = 0LL;
  v6 = 1;
  if ( ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))lpVtbl->QueryInterface)(
         a1,
         &GUID_d8ec27bb_3f3b_4042_b10a_4acfd924d453,
         &v16) >= 0 )
  {
    v17 = 0;
    if ( (*(int (__fastcall **)(__int64, __int64, unsigned int *))(*(_QWORD *)v16 + 40LL))(v16, 2LL, &v17) >= 0 )
    {
      if ( v17 )
      {
        pv = 0LL;
        v15 = 0LL;
        if ( (int)ULongLongMult(v17, 0x14uLL, &v15) >= 0 && (int)CTCoAllocPolicy::Alloc(v7, 1, v15, &pv) >= 0 )
        {
          v8 = pv;
          if ( (*(int (__fastcall **)(__int64, __int64, LPVOID, _QWORD))(*(_QWORD *)v16 + 48LL))(v16, 2LL, pv, v17) >= 0 )
          {
            v9 = *(_QWORD *)a2;
            v15 = 0LL;
            if ( (*(int (__fastcall **)(struct ITopViewDescription *, GUID *, unsigned __int64 *))(v9 + 24))(
                   a2,
                   &GUID_1f9fc1d0_c39b_4b26_817f_011967d3440e,
                   &v15) >= 0 )
            {
              v18 = 0;
              if ( (*(int (__fastcall **)(unsigned __int64, unsigned int *))(*(_QWORD *)v15 + 24LL))(v15, &v18) >= 0 )
              {
                v10 = ColumnCharacterWidth(a1);
                v11 = 0;
                v12 = 0;
                do
                {
                  if ( v12 >= v18 )
                    break;
                  pv = 0LL;
                  if ( (*(int (__fastcall **)(unsigned __int64, _QWORD, GUID *, LPVOID *))(*(_QWORD *)v15 + 32LL))(
                         v15,
                         v12,
                         &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814,
                         &pv) >= 0 )
                  {
                    v19 = 0;
                    (*(void (__fastcall **)(LPVOID, int *))(*(_QWORD *)pv + 72LL))(pv, &v19);
                    if ( (v19 & 0x40) != 0 )
                    {
                      if ( v11 >= v17 )
                      {
                        v6 = 0;
                      }
                      else
                      {
                        v21 = PKEY_Null;
                        (*(void (__fastcall **)(LPVOID, PROPERTYKEY *))(*(_QWORD *)pv + 24LL))(pv, &v21);
                        v6 = operator==((__int64)&v21, (__int64)v8 + 20 * v11);
                        if ( v6 )
                        {
                          v20 = 0;
                          (*(void (__fastcall **)(LPVOID, int *))(*(_QWORD *)pv + 80LL))(pv, &v20);
                          v22[0] = 184;
                          v22[1] = 1;
                          memset_0(v23, 0, 0xB0uLL);
                          if ( v10
                            && (*(int (__fastcall **)(__int64, __int64, _DWORD *))(*(_QWORD *)v16 + 32LL))(
                                 v16,
                                 (__int64)v8 + 20 * v11,
                                 v22) >= 0 )
                          {
                            v4 = (v10 + v24 - 1) / v10;
                          }
                          v6 = v20 == v4;
                          v4 = 0;
                        }
                        ++v11;
                      }
                    }
                    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv + 16LL))(pv);
                  }
                  ++v12;
                }
                while ( v6 );
                if ( v11 != v17 )
                  v6 = 0;
              }
              (*(void (__fastcall **)(unsigned __int64))(*(_QWORD *)v15 + 16LL))(v15);
            }
          }
          CoTaskMemFree(v8);
        }
      }
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
  }
  return v6;
}
