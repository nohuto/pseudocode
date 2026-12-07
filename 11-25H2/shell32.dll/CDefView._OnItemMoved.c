/*
 * XREFs of ?_OnItemMoved@CDefView@@AEAAXXZ
 * Callers:
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?_SelectAndPosition@CDefView@@AEAAJPEBUtagLCITEM@@IPEAUtagPOINT@@@Z
 *     ?Release@?$CComPtr@UITipAutoCompleteClient@@@ATL@@QEAAXXZ
 *     ?s_DSAFreeDelaySelectCB@CDefView@@CAHPEAUSAP_ITEM@@PEAX@Z
 *     DSA_DeleteItem
 *     DSA_GetItemPtr
 */

void __fastcall CDefView::_OnItemMoved(CDefView *this)
{
  __int64 *v1; // rdi
  struct _DSA *v3; // rcx
  struct tagPOINT *ItemPtr; // rax
  __int64 v5; // rcx
  LPITEMIDLIST *v6; // rsi
  int x; // r8d
  __int64 v8; // [rsp+20h] [rbp-18h] BYREF
  int v9; // [rsp+28h] [rbp-10h]
  int v10; // [rsp+2Ch] [rbp-Ch]

  v1 = (__int64 *)((char *)this + 1424);
  if ( *((_QWORD *)this + 178) )
  {
    v3 = (struct _DSA *)*((_QWORD *)this + 118);
    if ( v3 && *(int *)v3 > 0 )
    {
      ItemPtr = (struct tagPOINT *)DSA_GetItemPtr(v3, 0);
      v5 = *v1;
      v10 = 0;
      v6 = (LPITEMIDLIST *)ItemPtr;
      v9 = -1;
      x = ItemPtr[1].x;
      v8 = v5;
      if ( (int)CDefView::_SelectAndPosition(this, (const struct tagLCITEM *)&v8, x, ItemPtr + 2) >= 0 )
      {
        CDefView::s_DSAFreeDelaySelectCB(v6, 0LL);
        DSA_DeleteItem(*((HDSA *)this + 118), 0);
      }
    }
    ATL::CComPtr<ITipAutoCompleteClient>::Release(v1);
  }
}
