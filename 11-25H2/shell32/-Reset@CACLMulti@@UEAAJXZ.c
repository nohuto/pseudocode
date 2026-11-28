/*
 * XREFs of ?Reset@CACLMulti@@UEAAJXZ @ 0x1801B03A0
 * Callers:
 *     <none>
 * Callees:
 *     DSA_DeleteItem @ 0x180076158 (DSA_DeleteItem.c)
 *     ?_FreeListItem@CACLMulti@@KAHPEAX0@Z @ 0x180226C40 (-_FreeListItem@CACLMulti@@KAHPEAX0@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1805FD9D4 (memcpy_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CACLMulti::Reset(CACLMulti *this)
{
  int v2; // edi
  __int64 v3; // rcx
  int v4; // edx
  _OWORD p[2]; // [rsp+20h] [rbp-38h] BYREF

  v2 = 0;
  v3 = *((_QWORD *)this + 6);
  if ( v3 )
  {
    *((_DWORD *)this + 11) = 0;
    if ( *(int *)v3 > 0 )
    {
      v4 = 0;
      do
      {
        memset(p, 0, sizeof(p));
        if ( v3 )
        {
          if ( v4 >= 0 && v4 < *(_DWORD *)v3 )
          {
            memcpy_0(
              p,
              (const void *)(*(_QWORD *)(v3 + 8) + (unsigned int)(*(_DWORD *)(v3 + 20) * v4)),
              *(unsigned int *)(v3 + 20));
            if ( *((_QWORD *)&p[0] + 1) )
            {
              v2 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)&p[0] + 1) + 40LL))(*((_QWORD *)&p[0] + 1));
              if ( v2 < 0 )
              {
                CACLMulti::_FreeListItem(p, 0LL);
                DSA_DeleteItem(*((HDSA *)this + 6), *((_DWORD *)this + 11));
                --*((_DWORD *)this + 11);
              }
            }
          }
        }
        v4 = *((_DWORD *)this + 11) + 1;
        *((_DWORD *)this + 11) = v4;
        v3 = *((_QWORD *)this + 6);
      }
      while ( v4 < *(_DWORD *)v3 );
    }
  }
  *((_DWORD *)this + 11) = 0;
  return (unsigned int)v2;
}
