/*
 * XREFs of ?_GrowTable@CByteHashTable@@AEAAXXZ @ 0x180103278
 * Callers:
 *     ?AddPtr@?$CHashTable@UIUnknown@@G@@QEAAJPEBGPEAUIUnknown@@@Z @ 0x18008C790 (-AddPtr@-$CHashTable@UIUnknown@@G@@QEAAJPEBGPEAUIUnknown@@@Z.c)
 *     ?_AddUpdateItem@CByteHashTable@@AEAAJHPEBEI0IPEAEI@Z @ 0x1801328CC (-_AddUpdateItem@CByteHashTable@@AEAAJHPEBEI0IPEAEI@Z.c)
 * Callees:
 *     ?CalculateZobelHash@@YAIPEBX_K@Z @ 0x180103368 (-CalculateZobelHash@@YAIPEBX_K@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CByteHashTable::_GrowTable(CByteHashTable *this)
{
  unsigned int v2; // ebp
  _QWORD *v3; // r14
  __int64 i; // rsi
  __int64 *v5; // rdi
  char *v6; // rcx
  unsigned __int64 v7; // rdx
  unsigned int v8; // eax
  _QWORD *v9; // rdx

  v2 = 2 * *((_DWORD *)this + 3) - 1;
  if ( is_mul_ok(v2, 8uLL) )
  {
    v3 = LocalAlloc(0x40u, 8LL * (unsigned int)(2 * *((_DWORD *)this + 3) - 1));
    if ( v3 )
    {
      for ( i = 0LL; (unsigned int)i < *((_DWORD *)this + 3); i = (unsigned int)(i + 1) )
      {
        v5 = *(__int64 **)(*((_QWORD *)this + 2) + 8 * i);
        while ( v5 )
        {
          v6 = (char *)v5 + *((unsigned int *)this + 8);
          v7 = *((unsigned int *)v5 + 2);
          if ( *(_QWORD *)this )
            v8 = (*(__int64 (__fastcall **)(char *, unsigned __int64, _QWORD))this)(v6, v7, v2);
          else
            v8 = CalculateZobelHash(v6, v7) % v2;
          v9 = v5;
          v5 = (__int64 *)*v5;
          *v9 = v3[v8];
          v3[v8] = v9;
        }
      }
      LocalFree(*((HLOCAL *)this + 2));
      *((_QWORD *)this + 2) = v3;
      *((_DWORD *)this + 3) = v2;
    }
  }
}
