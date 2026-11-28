/*
 * XREFs of ?Init@CTaskCondition@@UEAAJPEBGHPEAUINamedPropertyStore@@@Z @ 0x1801BA9F0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CTaskCondition::Init(
        CTaskCondition *this,
        const unsigned __int16 *a2,
        int a3,
        struct INamedPropertyStore *a4)
{
  PCNZWCH *v5; // rdi
  int v9; // ebx
  unsigned int v10; // ebp
  struct INamedPropertyStoreVtbl *lpVtbl; // rax
  unsigned int v13; // [rsp+30h] [rbp-48h] BYREF

  v5 = (PCNZWCH *)&unk_18060D778;
  v9 = -2147467259;
  v10 = 0;
  while ( !*((_QWORD *)this + 1) )
  {
    if ( CompareStringW(0x7Fu, 1u, *(v5 - 1), -1, a2, -1) != 2 )
      goto LABEL_10;
    v9 = 0;
    *((_QWORD *)this + 1) = v5[1];
    *((_DWORD *)this - 1) = a3;
    *((_DWORD *)this + 6) = v10;
    if ( !*(_DWORD *)v5 )
      goto LABEL_10;
    if ( !a4 )
    {
LABEL_9:
      v9 = -2147024809;
      goto LABEL_10;
    }
    lpVtbl = a4->lpVtbl;
    v13 = 0;
    v9 = ((__int64 (__fastcall *)(struct INamedPropertyStore *, unsigned int *))lpVtbl->GetNameCount)(a4, &v13);
    if ( v9 >= 0 )
    {
      if ( *(_DWORD *)v5 > v13 )
        goto LABEL_9;
      ((void (__fastcall *)(struct INamedPropertyStore *))a4->lpVtbl->AddRef)(a4);
      *((_QWORD *)this + 2) = a4;
    }
LABEL_10:
    ++v10;
    v5 += 3;
    if ( v10 >= 0x1D )
      return (unsigned int)v9;
  }
  return (unsigned int)v9;
}
