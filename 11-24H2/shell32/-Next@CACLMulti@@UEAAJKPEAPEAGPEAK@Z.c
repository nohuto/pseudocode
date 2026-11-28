/*
 * XREFs of ?Next@CACLMulti@@UEAAJKPEAPEAGPEAK@Z @ 0x180184280
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1805E6FB4 (memcpy_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CACLMulti::Next(CACLMulti *this, int a2, unsigned __int16 **a3, unsigned int *a4)
{
  int v5; // ebx
  __int64 v8; // rcx
  int v9; // edx
  __int128 v11; // [rsp+30h] [rbp-58h] BYREF

  v5 = 1;
  if ( a4 )
    *a4 = 0;
  if ( !a2 )
    return 0LL;
  if ( a3 )
  {
    v8 = *((_QWORD *)this + 6);
    if ( v8 )
    {
      v9 = *((_DWORD *)this + 11);
      while ( v9 < *(_DWORD *)v8 )
      {
        v11 = 0LL;
        if ( v8 )
        {
          if ( v9 >= 0 && v9 < *(_DWORD *)v8 )
          {
            memcpy_0(
              &v11,
              (const void *)(*(_QWORD *)(v8 + 8) + (unsigned int)(*(_DWORD *)(v8 + 20) * v9)),
              *(unsigned int *)(v8 + 20));
            if ( *((_QWORD *)&v11 + 1) )
            {
              v5 = (*(__int64 (__fastcall **)(_QWORD, __int64, unsigned __int16 **, unsigned int *))(**((_QWORD **)&v11 + 1) + 24LL))(
                     *((_QWORD *)&v11 + 1),
                     1LL,
                     a3,
                     a4);
              if ( !v5 )
                return (unsigned int)v5;
              if ( v5 < 0 )
                v5 = 1;
            }
          }
        }
        v9 = *((_DWORD *)this + 11) + 1;
        *((_DWORD *)this + 11) = v9;
        v8 = *((_QWORD *)this + 6);
      }
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v5;
}
