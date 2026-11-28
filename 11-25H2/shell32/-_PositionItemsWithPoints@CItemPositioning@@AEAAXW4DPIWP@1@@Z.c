/*
 * XREFs of ?_PositionItemsWithPoints@CItemPositioning@@AEAAXW4DPIWP@1@@Z @ 0x1801E2B18
 * Callers:
 *     ?PositionItems@CItemPositioning@@QEAAXXZ @ 0x18017A0A4 (-PositionItems@CItemPositioning@@QEAAXXZ.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18004A634 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z @ 0x180113428 (-ULongLongMult@@YAJ_K0PEA_K@Z.c)
 *     ?_GetPoints@CItemPositioning@@AEAAPEAUtagPOINT@@W4DPIWP@1@@Z @ 0x180220E28 (-_GetPoints@CItemPositioning@@AEAAPEAUtagPOINT@@W4DPIWP@1@@Z.c)
 *     ?_PositionItems@CItemPositioning@@AEAAXPEAUtagPOINT@@@Z @ 0x18022690C (-_PositionItems@CItemPositioning@@AEAAXPEAUtagPOINT@@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?_DropPositionPoints@CItemPositioning@@AEAAXPEAUtagPOINT@@@Z @ 0x18046FC88 (-_DropPositionPoints@CItemPositioning@@AEAAXPEAUtagPOINT@@@Z.c)
 *     ?_DropScalePoints@CItemPositioning@@AEAAXPEAUtagPOINT@@@Z @ 0x18046FCBC (-_DropScalePoints@CItemPositioning@@AEAAXPEAUtagPOINT@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CItemPositioning::_PositionItemsWithPoints(CItemPositioning *a1, int a2)
{
  struct tagPOINT *Points; // rax
  unsigned int v5; // esi
  struct tagPOINT *v6; // rbp
  struct tagPOINT *v7; // rbx
  struct tagPOINT *v8; // rcx
  unsigned __int64 v9; // rcx
  void *v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rcx
  struct tagPOINT *v14; // r14
  __int64 v15; // rbx
  __int64 v16; // rdx
  __int64 v17; // kr00_8
  __int64 v18; // rax
  int v19; // ecx
  unsigned int v20; // edx
  __int64 v21; // rt2
  struct tagPOINT *v22; // rdx
  struct tagPOINT *v23; // [rsp+20h] [rbp-38h] BYREF
  unsigned __int64 v24; // [rsp+28h] [rbp-30h] BYREF

  Points = (struct tagPOINT *)CItemPositioning::_GetPoints();
  v5 = 0;
  v6 = Points;
  if ( Points )
  {
    v7 = Points + 1;
    if ( a2 == 1 )
    {
      CItemPositioning::_DropScalePoints(a1, Points + 1);
      CItemPositioning::_DropPositionPoints(a1, v7);
    }
    CItemPositioning::_PositionItems(a1, v7);
    v8 = v6;
LABEL_5:
    LocalFree(v8);
    return;
  }
  if ( *((_QWORD *)a1 + 5) )
  {
    if ( *((_DWORD *)a1 + 6) <= 0xAu )
    {
      v9 = *((unsigned int *)a1 + 6);
      v23 = 0LL;
      v24 = 0LL;
      if ( (int)ULongLongMult(v9, 8uLL, &v24) >= 0 && (int)CTLocalAllocPolicy::Alloc(v10, 64, v24, (void **)&v23) >= 0 )
      {
        v11 = *(_QWORD *)a1;
        v24 = 0LL;
        (*(void (__fastcall **)(__int64, unsigned __int64 *))(*(_QWORD *)v11 + 104LL))(v11, &v24);
        v14 = v23;
        if ( *((_DWORD *)a1 + 6) )
        {
          do
          {
            v15 = v5;
            v17 = *(int *)(Global_WindowsStorage_Untyped_rgshil(v13, v12) + 48);
            v16 = HIDWORD(v17);
            LODWORD(v16) = v17 % -2;
            v14[v5].x = v17 / -2;
            v18 = Global_WindowsStorage_Untyped_rgshil(4294967294LL, v16);
            v19 = v5 * HIDWORD(v24);
            ++v5;
            v20 = *(int *)(v18 + 52) >> 31;
            LODWORD(v18) = *(_DWORD *)(v18 + 52);
            v12 = v20;
            v21 = __SPAIR64__(v20, v18) % 2;
            LODWORD(v18) = __SPAIR64__(v20, v18) / 2;
            LODWORD(v12) = v21;
            v13 = (unsigned int)(v19 - v18);
            v14[v15].y = v13;
          }
          while ( v5 < *((_DWORD *)a1 + 6) );
        }
        CItemPositioning::_DropScalePoints(a1, v14);
        CItemPositioning::_DropPositionPoints(a1, v14);
        CItemPositioning::_PositionItems(a1, v22);
        v8 = v14;
        goto LABEL_5;
      }
    }
  }
  CItemPositioning::_PositionItems(a1, 0LL);
}
