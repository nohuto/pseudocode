/*
 * XREFs of ?Remove@CACLMulti@@UEAAJPEAUIUnknown@@@Z @ 0x180440B20
 * Callers:
 *     <none>
 * Callees:
 *     DSA_DeleteItem @ 0x180047608 (DSA_DeleteItem.c)
 *     DSA_GetItem @ 0x18013A00C (DSA_GetItem.c)
 *     ?_FreeListItem@CACLMulti@@KAHPEAX0@Z @ 0x18022A0A0 (-_FreeListItem@CACLMulti@@KAHPEAX0@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

__int64 __fastcall CACLMulti::Remove(CACLMulti *this, struct IUnknown *a2)
{
  unsigned int v4; // edi
  struct _DSA *v5; // rsi
  int i; // ebx
  _OWORD pitem[2]; // [rsp+20h] [rbp-48h] BYREF

  v4 = -2147467259;
  if ( a2 )
  {
    v5 = (struct _DSA *)*((_QWORD *)this + 5);
    if ( v5 )
    {
      for ( i = *(_DWORD *)v5; i >= 0; --i )
      {
        memset(pitem, 0, sizeof(pitem));
        if ( DSA_GetItem(v5, i, pitem) && a2 == *(struct IUnknown **)&pitem[0] )
        {
          CACLMulti::_FreeListItem((__int64 *)pitem, 0LL);
          if ( DSA_DeleteItem(*((HDSA *)this + 5), i) )
            return 0;
          return v4;
        }
      }
    }
  }
  return v4;
}
