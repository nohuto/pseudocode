/*
 * XREFs of ?CreateIDListArrayFromChildIdArray@@YAJPEBV?$CDPA@UIChildId@@V?$CTContainer_PolicyUnOwned@UIChildId@@@@@@PEAPEAPEFBU_ITEMID_CHILD@@PEAI@Z @ 0x1802DFF18
 * Callers:
 *     ?CreateEnumIDListFromContents@CDefView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAPEAUIEnumIDList@@@Z @ 0x1802DFD00 (-CreateEnumIDListFromContents@CDefView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAPEAUIEnumIDList@@@Z.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18004A634 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     DPA_GetPtr @ 0x18006F24C (DPA_GetPtr.c)
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z @ 0x180113428 (-ULongLongMult@@YAJ_K0PEA_K@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CreateIDListArrayFromChildIdArray(HDPA *a1, _QWORD *a2, _DWORD *a3)
{
  unsigned int v3; // ebx
  _DWORD *v4; // r15
  signed __int64 v7; // rsi
  _QWORD *v8; // r14
  void *v9; // rcx
  int v10; // edi
  int v11; // eax
  signed __int64 i; // r15
  PVOID Ptr; // rax
  unsigned __int64 v15; // [rsp+60h] [rbp+8h] BYREF
  void *v16; // [rsp+68h] [rbp+10h] BYREF
  _DWORD *v17; // [rsp+70h] [rbp+18h]

  v17 = a3;
  v3 = 0;
  v4 = a3;
  *a2 = 0LL;
  *a3 = 0;
  if ( *a1 && (v7 = *(int *)*a1, (_DWORD)v7) )
  {
    v16 = 0LL;
    v15 = 0LL;
    v8 = 0LL;
    v10 = ULongLongMult(v7, 8uLL, &v15);
    if ( v10 >= 0 )
    {
      v11 = CTLocalAllocPolicy::Alloc(v9, 64, v15, &v16);
      v8 = v16;
      v10 = v11;
    }
    if ( v10 >= 0 )
    {
      if ( (int)v7 > 0 )
      {
        for ( i = 0LL; i < v7; ++i )
        {
          Ptr = DPA_GetPtr(*a1, v3);
          v8[i] = (*(__int64 (__fastcall **)(PVOID))(*(_QWORD *)Ptr + 24LL))(Ptr);
          ++v3;
        }
        v4 = v17;
      }
      *a2 = v8;
      *v4 = v7;
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v10;
}
