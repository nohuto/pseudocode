/*
 * XREFs of ?_s_SortItemsProc@CSimpleAppList@@CAHPEBX0@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ
 */

__int64 __fastcall CSimpleAppList::_s_SortItemsProc(__int64 *a1, __int64 *a2)
{
  unsigned int v2; // edi
  __int64 v4; // rsi
  unsigned __int16 v5; // ax
  __int64 Descendent; // rax
  __int64 v7; // rbx
  __int64 v8; // rsi
  unsigned __int16 v9; // ax
  __int64 v10; // rax
  const WCHAR *lpString2; // rbx
  const WCHAR *ContentString; // rax
  __int64 v14; // [rsp+60h] [rbp+8h] BYREF
  __int64 v15; // [rsp+68h] [rbp+10h] BYREF

  v2 = 0;
  if ( a1 )
  {
    if ( a2 )
    {
      v4 = *a1;
      if ( *a1 )
      {
        if ( *a2 )
        {
          v5 = StrToID((__int64)L"DisplayName");
          Descendent = DirectUI::Element::FindDescendent(v4, v5);
          v7 = *a2;
          v8 = Descendent;
          v9 = StrToID((__int64)L"DisplayName");
          v10 = DirectUI::Element::FindDescendent(v7, v9);
          if ( v8 )
          {
            if ( v10 )
            {
              v15 = 0LL;
              v14 = 0LL;
              lpString2 = (const WCHAR *)DirectUI::Element::GetContentString(v10, (__int64)&v14);
              ContentString = (const WCHAR *)DirectUI::Element::GetContentString(v8, (__int64)&v15);
              v2 = CompareStringEx(0LL, 1u, ContentString, -1, lpString2, -1, 0LL, 0LL, 0LL) - 2;
              CValuePtr::Release((CValuePtr *)&v14);
              CValuePtr::Release((CValuePtr *)&v15);
            }
          }
        }
      }
    }
  }
  return v2;
}
