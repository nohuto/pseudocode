/*
 * XREFs of ?GetTypeInfo@CImpIDispatch@@IEAAJIKPEAPEAUITypeInfo@@@Z @ 0x1801608B4
 * Callers:
 *     ?GetTypeInfo@CFolderItemsMultiLevel@@UEAAJIKPEAPEAUITypeInfo@@@Z @ 0x18022E580 (-GetTypeInfo@CFolderItemsMultiLevel@@UEAAJIKPEAPEAUITypeInfo@@@Z.c)
 *     ?GetTypeInfo@CEraseEventHandler@@UEAAJIKPEAPEAUITypeInfo@@@Z @ 0x180250F60 (-GetTypeInfo@CEraseEventHandler@@UEAAJIKPEAPEAUITypeInfo@@@Z.c)
 *     ?GetTypeInfo@CFolderItemVerb@@UEAAJIKPEAPEAUITypeInfo@@@Z @ 0x18054BEA0 (-GetTypeInfo@CFolderItemVerb@@UEAAJIKPEAPEAUITypeInfo@@@Z.c)
 *     ?GetTypeInfo@CShellFolderView@@UEAAJIKPEAPEAUITypeInfo@@@Z @ 0x18054D070 (-GetTypeInfo@CShellFolderView@@UEAAJIKPEAPEAUITypeInfo@@@Z.c)
 *     ?GetTypeInfo@CFolderItems@@UEAAJIKPEAPEAUITypeInfo@@@Z @ 0x180553600 (-GetTypeInfo@CFolderItems@@UEAAJIKPEAPEAUITypeInfo@@@Z.c)
 * Callees:
 *     GetTypeInfoFromLibId @ 0x1801609A8 (GetTypeInfoFromLibId.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CImpIDispatch::GetTypeInfo(CImpIDispatch *this, int a2, unsigned int a3, struct ITypeInfo **a4)
{
  struct ITypeInfo **v7; // rbx
  struct ITypeInfo *v8; // rcx
  __int64 result; // rax
  __int64 v10; // r9
  __int64 v11; // r8
  __int64 v12; // rdx
  unsigned int v13; // [rsp+48h] [rbp+10h] BYREF
  struct ITypeInfo *v14; // [rsp+58h] [rbp+20h] BYREF

  *a4 = 0LL;
  if ( a2 )
    return 2147614731LL;
  v7 = (struct ITypeInfo **)((char *)this + 32);
  v8 = (struct ITypeInfo *)*((_QWORD *)this + 4);
  if ( v8 )
    goto LABEL_3;
  v10 = *((unsigned __int16 *)this + 13);
  v11 = *((unsigned __int16 *)this + 12);
  v12 = *((_QWORD *)this + 2);
  v14 = 0LL;
  result = GetTypeInfoFromLibId(a3, v12, v11, v10, *((_QWORD *)this + 1), &v14);
  if ( (int)result >= 0 )
  {
    v13 = 0;
    if ( ((int (__fastcall *)(struct ITypeInfo *, __int64, unsigned int *))v14->lpVtbl[2].Release)(
           v14,
           0xFFFFFFFFLL,
           &v13) < 0
      || ((int (__fastcall *)(struct ITypeInfo *, _QWORD, struct ITypeInfo **))v14->lpVtbl[4].Release)(v14, v13, v7) < 0 )
    {
      v8 = v14;
      *v7 = v14;
    }
    else
    {
      ((void (__fastcall *)(struct ITypeInfo *))v14->lpVtbl->Release)(v14);
      v8 = *v7;
    }
LABEL_3:
    ((void (__fastcall *)(struct ITypeInfo *))v8->lpVtbl->AddRef)(v8);
    *a4 = *v7;
    return 0LL;
  }
  return result;
}
