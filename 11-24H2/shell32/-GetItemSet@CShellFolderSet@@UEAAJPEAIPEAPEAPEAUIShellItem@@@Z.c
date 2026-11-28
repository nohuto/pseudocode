/*
 * XREFs of ?GetItemSet@CShellFolderSet@@UEAAJPEAIPEAPEAPEAUIShellItem@@@Z @ 0x18042D460
 * Callers:
 *     <none>
 * Callees:
 *     DPA_GetPtr @ 0x1800406EC (DPA_GetPtr.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180044678 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?_StartEnumeration@CShellFolderSet@@AEAAJH@Z @ 0x1800C28A8 (-_StartEnumeration@CShellFolderSet@@AEAAJH@Z.c)
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z @ 0x180118CF0 (-ULongLongMult@@YAJ_K0PEA_K@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CShellFolderSet::GetItemSet(CShellFolderSet *this, unsigned int *a2, struct IShellItem ***a3)
{
  signed __int64 v3; // r13
  unsigned int *v5; // r15
  int *v7; // rdi
  int v8; // ebx
  signed __int64 v9; // rdi
  unsigned int v10; // ebp
  void *v11; // rcx
  char v12; // r10
  unsigned int v13; // r15d
  int v15; // [rsp+60h] [rbp+8h]
  unsigned __int64 v17; // [rsp+70h] [rbp+18h] BYREF

  v3 = 0LL;
  *a2 = 0;
  v5 = a2;
  if ( a3 )
    *a3 = 0LL;
  v7 = (int *)*((_QWORD *)this + 11);
  v8 = 0;
  if ( !v7 )
  {
    v10 = 0;
LABEL_14:
    *v5 = v10;
    if ( !*((_DWORD *)this + 24) )
      CShellFolderSet::_StartEnumeration((CShellFolderSet *)((char *)this - 16), 0);
    if ( !*((_DWORD *)this + 25) )
      return 1;
    return (unsigned int)v8;
  }
  v9 = *v7;
  v10 = v9;
  if ( !(_DWORD)v9 || !a3 )
    goto LABEL_14;
  *a3 = 0LL;
  v17 = 0LL;
  v15 = ULongLongMult(v9, 8uLL, &v17);
  v8 = v15;
  if ( v15 >= 0 )
  {
    v8 = CTCoAllocPolicy::Alloc(v11, v12, v17, (void **)a3);
    v15 = v8;
  }
  if ( v8 >= 0 )
  {
    if ( (int)v9 > 0 )
    {
      v13 = 0;
      do
      {
        (*a3)[v3] = (struct IShellItem *)DPA_GetPtr(*((HDPA *)this + 11), v13);
        ((void (__fastcall *)(struct IShellItem *))(*a3)[v3]->lpVtbl->AddRef)((*a3)[v3]);
        ++v13;
        ++v3;
      }
      while ( v3 < v9 );
      v8 = v15;
      v5 = a2;
    }
    goto LABEL_14;
  }
  return (unsigned int)v8;
}
