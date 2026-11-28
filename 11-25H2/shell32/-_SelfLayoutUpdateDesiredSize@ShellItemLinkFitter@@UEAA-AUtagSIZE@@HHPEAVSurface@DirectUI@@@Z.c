/*
 * XREFs of ?_SelfLayoutUpdateDesiredSize@ShellItemLinkFitter@@UEAA?AUtagSIZE@@HHPEAVSurface@DirectUI@@@Z @ 0x180157C00
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardCompareHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardMergeHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJ_K0@Z @ 0x18005A2B8 (-_EnsureCapacity@-$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAU_.c)
 *     ?_UpdateShellLinksDesiredSize@ShellItemLinkFitter@@AEAA?AUtagSIZE@@QEAV?$CCoSimpleArray@PEAVElement@DirectUI@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVElement@DirectUI@@@@@@JPEAVSurface@DirectUI@@@Z @ 0x180157EB0 (-_UpdateShellLinksDesiredSize@ShellItemLinkFitter@@AEAA-AUtagSIZE@@QEAV-$CCoSimpleArray@PEAVElem.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
struct tagSIZE __fastcall ShellItemLinkFitter::_SelfLayoutUpdateDesiredSize(
        ShellItemLinkFitter *this,
        int *a2,
        int a3,
        struct DirectUI::Surface *a4,
        __int64 a5)
{
  int v5; // r13d
  int v6; // r12d
  int *v7; // r14
  _DWORD *Children; // rax
  _DWORD *v9; // r15
  int v10; // esi
  int v11; // edi
  unsigned int v12; // ebx
  __int64 v13; // rcx
  __int64 v14; // r14
  _DWORD *v15; // rax
  DirectUI::Element *v16; // r13
  void *v17; // rcx
  DirectUI::Value *v18; // rcx
  struct DirectUI::IClassInfo *v20; // rbx
  __int64 v21; // rcx
  DirectUI::Element **v22; // rdx
  __int64 v23; // [rsp+30h] [rbp-41h] BYREF
  int v24; // [rsp+38h] [rbp-39h]
  int v25; // [rsp+3Ch] [rbp-35h]
  __int64 v26; // [rsp+40h] [rbp-31h]
  int *v27; // [rsp+48h] [rbp-29h]
  LPVOID pv; // [rsp+50h] [rbp-21h] BYREF
  __int64 v29; // [rsp+58h] [rbp-19h]
  __int64 v30; // [rsp+60h] [rbp-11h]
  __int64 v31; // [rsp+68h] [rbp-9h]
  DirectUI::Value *v32; // [rsp+70h] [rbp-1h] BYREF
  int v33; // [rsp+78h] [rbp+7h] BYREF
  int v34; // [rsp+7Ch] [rbp+Bh]

  v5 = (int)a4;
  v25 = (int)a4;
  v6 = a3;
  v24 = a3;
  v7 = a2;
  v27 = a2;
  v23 = a5;
  *a2 = a3;
  a2[1] = (int)a4;
  if ( a3 <= 0 || (int)a4 <= 0 )
    return (struct tagSIZE)v7;
  v32 = 0LL;
  Children = (_DWORD *)DirectUI::Element::GetChildren(this, &v32);
  v9 = Children;
  if ( !Children )
    goto LABEL_23;
  v10 = 0;
  v11 = 0;
  v12 = *Children & 0xFFFFFFF;
  pv = 0LL;
  v29 = 0LL;
  v30 = 0LL;
  v31 = 0LL;
  v26 = v12;
  if ( (int)CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
              (__int64)&pv,
              v12) < 0 )
  {
    v17 = pv;
    goto LABEL_21;
  }
  if ( !v12 )
    goto LABEL_12;
  v14 = 0LL;
  do
  {
    if ( (*v9 & 0x10000000) != 0 )
      v15 = (_DWORD *)*((_QWORD *)v9 + 1);
    else
      v15 = v9 + 2;
    v16 = *(DirectUI::Element **)&v15[v14];
    if ( DirectUI::Element::GetLayoutPos(v16) != -3 )
    {
      DirectUI::Element::_UpdateDesiredSize(v16, (unsigned int)&v33, 0x7FFFFFFF, (struct DirectUI::Surface *)0x7FFFFFFF);
      v20 = ShellItemLink::s_pClassInfo;
      if ( (struct DirectUI::IClassInfo *)(*(__int64 (__fastcall **)(DirectUI::Element *))(*(_QWORD *)v16 + 280LL))(v16) == v20 )
      {
        v21 = v29;
        if ( v29 == v31 )
        {
          if ( (int)CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
                      (__int64)&pv,
                      v29 + 1) < 0 )
            goto LABEL_10;
          v21 = v29;
        }
        v13 = v21 + 1;
        v29 = v13;
        v22 = (DirectUI::Element **)((char *)pv + 8 * v13 - 8);
        if ( v22 )
          *v22 = v16;
      }
      else if ( v33 >= 0 )
      {
        v10 += v33;
        if ( v34 >= 0 && v34 > v11 )
          v11 = v34;
      }
    }
LABEL_10:
    v14 += 2LL;
    --v26;
  }
  while ( v26 );
  v7 = v27;
  v6 = v24;
  v5 = v25;
LABEL_12:
  ShellItemLinkFitter::_UpdateShellLinksDesiredSize(v13, (unsigned int)&v23, (unsigned int)&pv, v6 - v10, v23);
  v17 = pv;
  if ( pv )
  {
    CoTaskMemFree(pv);
    v17 = 0LL;
    pv = 0LL;
  }
  v29 = 0LL;
  v31 = 0LL;
  if ( (int)v23 >= 0 )
    v10 += v23;
  if ( v23 >= 0 && SHIDWORD(v23) > v11 )
    v11 = HIDWORD(v23);
  if ( v10 < v6 )
    *v7 = v10;
  if ( v11 < v5 )
    v7[1] = v11;
LABEL_21:
  if ( v17 )
    CoTaskMemFree(v17);
LABEL_23:
  v18 = v32;
  if ( v32 )
  {
    v32 = 0LL;
    DirectUI::Value::Release(v18);
  }
  return (struct tagSIZE)v7;
}
