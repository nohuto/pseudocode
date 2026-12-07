/*
 * XREFs of ?_PositionItemsWithPoints@CItemPositioning@@AEAAXW4DPIWP@1@@Z
 * Callers:
 *     ?PositionItems@CItemPositioning@@QEAAXXZ
 * Callees:
 *     ?_DropPositionPoints@CItemPositioning@@AEAAXPEAUtagPOINT@@@Z
 *     ?_DropScalePoints@CItemPositioning@@AEAAXPEAUtagPOINT@@@Z
 *     ?_GetPoints@CItemPositioning@@AEAAPEAUtagPOINT@@W4DPIWP@1@@Z
 *     ?_PositionItems@CItemPositioning@@AEAAXPEAUtagPOINT@@@Z
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CItemPositioning::_PositionItemsWithPoints(__int64 a1, int a2)
{
  struct tagPOINT *Points; // rax
  unsigned int v5; // esi
  struct tagPOINT *v6; // rbp
  struct tagPOINT *v7; // rbx
  struct tagPOINT *v8; // rcx
  unsigned __int64 v9; // rcx
  void *v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rcx
  struct tagPOINT *v13; // r14
  __int64 v14; // rbx
  __int64 v15; // rax
  int v16; // ecx
  struct tagPOINT *v17; // rdx
  struct tagPOINT *v18; // [rsp+20h] [rbp-38h] BYREF
  unsigned __int64 v19; // [rsp+28h] [rbp-30h] BYREF

  Points = (struct tagPOINT *)CItemPositioning::_GetPoints(a1, a2);
  v5 = 0;
  v6 = Points;
  if ( Points )
  {
    v7 = Points + 1;
    if ( a2 == 1 )
    {
      CItemPositioning::_DropScalePoints((CItemPositioning *)a1, Points + 1);
      CItemPositioning::_DropPositionPoints((CItemPositioning *)a1, v7);
    }
    CItemPositioning::_PositionItems((CItemPositioning *)a1, v7);
    v8 = v6;
LABEL_5:
    LocalFree(v8);
    return;
  }
  if ( *(_QWORD *)(a1 + 40) )
  {
    if ( *(_DWORD *)(a1 + 24) <= 0xAu )
    {
      v9 = *(unsigned int *)(a1 + 24);
      v18 = 0LL;
      v19 = 0LL;
      if ( (int)ULongLongMult(v9, 8uLL, &v19) >= 0 && (int)CTLocalAllocPolicy::Alloc(v10, 64, v19, (void **)&v18) >= 0 )
      {
        v11 = *(_QWORD *)a1;
        v19 = 0LL;
        (*(void (__fastcall **)(__int64, unsigned __int64 *))(*(_QWORD *)v11 + 104LL))(v11, &v19);
        v13 = v18;
        if ( *(_DWORD *)(a1 + 24) )
        {
          do
          {
            v14 = v5;
            v13[v5].x = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil(v12) + 48) / -2;
            v15 = Global_WindowsStorage_Untyped_rgshil(4294967294LL);
            v16 = v5 * HIDWORD(v19);
            ++v5;
            v12 = (unsigned int)(v16 - *(_DWORD *)(v15 + 52) / 2);
            v13[v14].y = v12;
          }
          while ( v5 < *(_DWORD *)(a1 + 24) );
        }
        CItemPositioning::_DropScalePoints((CItemPositioning *)a1, v13);
        CItemPositioning::_DropPositionPoints((CItemPositioning *)a1, v13);
        CItemPositioning::_PositionItems((CItemPositioning *)a1, v17);
        v8 = v13;
        goto LABEL_5;
      }
    }
  }
  CItemPositioning::_PositionItems((CItemPositioning *)a1, 0LL);
}
