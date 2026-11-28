/*
 * XREFs of ?MoveObjects@CDefView@@UEAAJPEBQEFBU_ITEMID_CHILD@@IH@Z @ 0x1802E3790
 * Callers:
 *     ?SelectAndPositionItems@CDefView@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAUtagPOINT@@K@Z @ 0x1801C1C50 (-SelectAndPositionItems@CDefView@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAUtagPOINT@@K@Z.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x1800142B4 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18008C944 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?_IsInsertMarkView@CDefView@@AEAAHXZ @ 0x1800A0448 (-_IsInsertMarkView@CDefView@@AEAAHXZ.c)
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z @ 0x180118CF0 (-ULongLongMult@@YAJ_K0PEA_K@Z.c)
 *     ?_FindItemAndIndex@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@PEAUtagLCITEM@@@Z @ 0x1801539E0 (-_FindItemAndIndex@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@PEAUtagLCITEM@@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?_MoveItems@CDefView@@AEAAJHPEBHHPEAH@Z @ 0x1802EFB8C (-_MoveItems@CDefView@@AEAAJHPEBHHPEAH@Z.c)
 */

__int64 __fastcall CDefView::MoveObjects(
        struct IViewSettings **this,
        const struct _ITEMID_CHILD **a2,
        unsigned int a3,
        int a4)
{
  CDefView *v7; // rbp
  __int64 v8; // r14
  void *v9; // rcx
  int v10; // ebx
  _DWORD *v11; // rsi
  const struct _ITEMID_CHILD *v12; // rdx
  HLOCAL hMem; // [rsp+30h] [rbp-58h] BYREF
  unsigned __int64 v15[2]; // [rsp+38h] [rbp-50h] BYREF

  if ( a4 != -1 )
  {
    v7 = (CDefView *)(this - 4);
    if ( (unsigned int)CDefView::_IsInsertMarkView(this - 4) )
    {
      hMem = 0LL;
      v15[0] = 0LL;
      v8 = a3;
      if ( (int)ULongLongMult(a3, 4uLL, v15) >= 0 && (int)CTLocalAllocPolicy::Alloc(v9, 64, v15[0], &hMem) >= 0 )
      {
        v10 = 0;
        if ( a3 )
        {
          v11 = hMem;
          do
          {
            v12 = *a2;
            *(_OWORD *)v15 = 0LL;
            if ( (int)CDefView::_FindItemAndIndex(v7, v12, (struct tagLCITEM *)v15) >= 0 )
            {
              if ( LODWORD(v15[1]) != -1 )
              {
                ++v10;
                *v11++ = v15[1];
              }
              SafeRelease<IViewSettings>((__int64 *)v15);
              LODWORD(v15[1]) = -1;
            }
            ++a2;
            --v8;
          }
          while ( v8 );
          if ( v10 )
            CDefView::_MoveItems(v7, a4, (const int *)hMem, v10, 0LL);
        }
        LocalFree(hMem);
      }
    }
  }
  return 0LL;
}
