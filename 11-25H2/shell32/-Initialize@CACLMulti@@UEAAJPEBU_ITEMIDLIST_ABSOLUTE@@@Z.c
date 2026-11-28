/*
 * XREFs of ?Initialize@CACLMulti@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18044C770
 * Callers:
 *     <none>
 * Callees:
 *     ?IUnknown_SetIDList@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180071398 (-IUnknown_SetIDList@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     DSA_GetItem @ 0x18013145C (DSA_GetItem.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

__int64 __fastcall CACLMulti::Initialize(CACLMulti *this, const struct _ITEMIDLIST_ABSOLUTE *a2)
{
  struct _DSA *v2; // rax
  int v5; // edi
  int i; // ebx
  _OWORD pitem[2]; // [rsp+20h] [rbp-48h] BYREF

  v2 = (struct _DSA *)*((_QWORD *)this + 2);
  v5 = -2147467259;
  if ( v2 )
  {
    for ( i = 0; i < *(_DWORD *)v2; ++i )
    {
      memset(pitem, 0, sizeof(pitem));
      if ( DSA_GetItem(v2, i, pitem) )
      {
        if ( *((_QWORD *)&pitem[0] + 1) )
        {
          if ( *(_QWORD *)&pitem[0] )
          {
            v5 = IUnknown_SetIDList(*(struct IUnknown **)&pitem[0], a2);
            if ( v5 >= 0 )
              break;
          }
        }
      }
      v2 = (struct _DSA *)*((_QWORD *)this + 2);
    }
  }
  return (unsigned int)v5;
}
