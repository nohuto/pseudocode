/*
 * XREFs of ?MoveObjects@CDefView@@UEAAJPEBQEFBU_ITEMID_CHILD@@IH@Z
 * Callers:
 *     ?SelectAndPositionItems@CDefView@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAUtagPOINT@@K@Z
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z
 *     ?_FindItemAndIndex@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@PEAUtagLCITEM@@@Z
 *     ?_IsInsertMarkView@CDefView@@AEAAHXZ
 *     ?_MoveItems@CDefView@@AEAAJHPEBHHPEAH@Z
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z
 *     __security_check_cookie
 */

__int64 __fastcall CDefView::MoveObjects(
        struct IViewSettings **this,
        const ITEMIDLIST **a2,
        unsigned int a3,
        unsigned int a4)
{
  IShellFolder **v7; // rbp
  __int64 v8; // r14
  void *v9; // rcx
  unsigned int v10; // ebx
  _DWORD *v11; // rsi
  const ITEMIDLIST *v12; // rdx
  HLOCAL hMem; // [rsp+30h] [rbp-58h] BYREF
  unsigned __int64 v15[2]; // [rsp+38h] [rbp-50h] BYREF

  if ( a4 != -1 )
  {
    v7 = (IShellFolder **)(this - 4);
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
              SafeRelease<IViewSettings>((IUnknown *)v15);
              LODWORD(v15[1]) = -1;
            }
            ++a2;
            --v8;
          }
          while ( v8 );
          if ( v10 )
          {
            CDefView::_MoveItems((CDefView *)v7, a4, (const int *)hMem, v10, 0LL);
          }
        }
        LocalFree(hMem);
      }
    }
  }
  return 0LL;
}
