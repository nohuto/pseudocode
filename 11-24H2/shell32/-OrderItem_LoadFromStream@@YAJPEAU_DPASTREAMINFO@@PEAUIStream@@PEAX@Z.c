/*
 * XREFs of ?OrderItem_LoadFromStream@@YAJPEAU_DPASTREAMINFO@@PEAUIStream@@PEAX@Z @ 0x180559598
 * Callers:
 *     DPA_LoadStream @ 0x18057B12C (DPA_LoadStream.c)
 * Callees:
 *     ILCreate @ 0x180042C20 (ILCreate.c)
 *     IDListContainerIsConsistent @ 0x1801B2804 (IDListContainerIsConsistent.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?OrderItem_Create@@YAPEAUORDERITEM@@PEAU_ITEMID_CHILD@@H@Z @ 0x1805593D0 (-OrderItem_Create@@YAPEAUORDERITEM@@PEAU_ITEMID_CHILD@@H@Z.c)
 */

__int64 __fastcall OrderItem_LoadFromStream(struct _DPASTREAMINFO *a1, struct IStream *a2, void *a3)
{
  HRESULT v5; // ebx
  ULONG v6; // ebp
  struct _ITEMID_CHILD *v7; // rax
  struct _ITEMID_CHILD *v8; // rsi
  __int64 v9; // rcx
  struct ORDERITEM *v10; // rax
  struct ORDERITEM *v11; // rdi
  __int64 v12; // r8
  const ITEMIDLIST *v13; // rbx
  __int64 v14; // rax
  LPITEMIDLIST v15; // rbp
  __int64 pv; // [rsp+20h] [rbp-38h] BYREF

  pv = 0LL;
  v5 = IStream_Read(a2, &pv, 8u);
  if ( v5 >= 0 )
  {
    if ( (unsigned int)pv <= 8 )
      return (unsigned int)-2147467259;
    v6 = pv - 8;
    v7 = (struct _ITEMID_CHILD *)ILCreate((unsigned int)(pv - 8));
    v8 = v7;
    if ( !v7 )
      return (unsigned int)-2147024882;
    if ( IStream_Read(a2, v7, v6) < 0
      || v6 < 3
      || (v9 = *(unsigned __int16 *)v8, v9 + 2 > (unsigned __int64)v6)
      || *(_WORD *)((char *)v8 + v9) )
    {
      v5 = -2147467259;
    }
    else
    {
      v10 = OrderItem_Create(v8, SHIDWORD(pv));
      v11 = v10;
      if ( v10 )
      {
        a1->pvItem = v10;
        v12 = (*(unsigned __int16 *)v8 + 3) & 0xFFFFFFFE;
        if ( v6 >= (unsigned __int64)(v12 + 4) )
          *((_DWORD *)v10 + 4) = *(_DWORD *)((char *)v8 + v12);
        if ( v6 >= (unsigned __int64)(v12 + 10) )
        {
          v13 = (const ITEMIDLIST *)((char *)v8 + v12 + 8);
          if ( v13 && *(_DWORD *)((char *)v8 + v12 + 4) )
          {
            if ( !PathIsRelativeW((LPCWSTR)((char *)v8 + v12 + 8)) )
            {
              *((_QWORD *)v11 + 3) = StrDupW(&v13->mkid.cb);
              v14 = -1LL;
              do
                ++v14;
              while ( *(&v13->mkid.cb + v14) );
              *((_DWORD *)v11 + 8) = *(_DWORD *)&v13->mkid.abID[2 * v14];
            }
          }
          else if ( IDListContainerIsConsistent((LPCITEMIDLIST)((char *)v8 + v12 + 8), v6 - v12 - 8) )
          {
            *((_QWORD *)v11 + 5) = ILClone(v13);
          }
        }
        v5 = -2147024882;
        v15 = ILCloneFirst(*(LPCITEMIDLIST *)v11);
        if ( v15 )
        {
          ILFree(*(LPITEMIDLIST *)v11);
          *(_QWORD *)v11 = v15;
          return 0;
        }
      }
      else
      {
        v5 = -2147024882;
      }
    }
    ILFree((LPITEMIDLIST)v8);
  }
  return (unsigned int)v5;
}
