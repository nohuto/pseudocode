/*
 * XREFs of ?Expand@CACLMulti@@UEAAJPEBG@Z @ 0x18044C5F0
 * Callers:
 *     <none>
 * Callees:
 *     DSA_GetItem @ 0x18013145C (DSA_GetItem.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?IUnknown_SetCancelObject@@YAJPEAUIUnknown@@PEAUICancelMethodCalls@@@Z @ 0x18044C6E8 (-IUnknown_SetCancelObject@@YAJPEAUIUnknown@@PEAUICancelMethodCalls@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CACLMulti::Expand(CACLMulti *this, const unsigned __int16 *a2)
{
  struct _DSA *v2; // rax
  unsigned int v3; // ebx
  unsigned int v6; // r14d
  int i; // esi
  struct IUnknown *v8; // rdi
  struct ICancelMethodCalls *v9; // rdx
  __int128 pitem; // [rsp+20h] [rbp-58h] BYREF
  struct IUnknown *v12[2]; // [rsp+30h] [rbp-48h]

  v2 = (struct _DSA *)*((_QWORD *)this + 4);
  v3 = 0;
  v6 = 0;
  if ( v2 )
  {
    for ( i = 0; i < *(_DWORD *)v2; ++i )
    {
      pitem = 0LL;
      *(_OWORD *)v12 = 0LL;
      if ( DSA_GetItem(v2, i, &pitem) )
      {
        v8 = v12[1];
        if ( v12[1] )
        {
          v9 = (struct ICancelMethodCalls *)*((_QWORD *)this + 5);
          if ( v9 )
            IUnknown_SetCancelObject(v12[1], v9);
          v6 = ((__int64 (__fastcall *)(struct IUnknown *, const unsigned __int16 *))v8->lpVtbl[1].QueryInterface)(
                 v8,
                 a2);
          if ( *((_QWORD *)this + 5) )
            IUnknown_SetCancelObject(v8, 0LL);
        }
      }
      v2 = (struct _DSA *)*((_QWORD *)this + 4);
    }
  }
  if ( v6 != -2147467263 )
    return v6;
  return v3;
}
