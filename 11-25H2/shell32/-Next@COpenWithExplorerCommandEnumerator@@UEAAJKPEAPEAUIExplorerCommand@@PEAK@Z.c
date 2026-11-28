/*
 * XREFs of ?Next@COpenWithExplorerCommandEnumerator@@UEAAJKPEAPEAUIExplorerCommand@@PEAK@Z @ 0x180192F50
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureInitialized@COpenWithExplorerCommandEnumerator@@AEAAXXZ @ 0x1802273BC (-_EnsureInitialized@COpenWithExplorerCommandEnumerator@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall COpenWithExplorerCommandEnumerator::Next(
        COpenWithExplorerCommandEnumerator *this,
        unsigned int a2,
        struct IExplorerCommand **a3,
        unsigned int *a4)
{
  __int64 v5; // rbp
  unsigned int v6; // ebx
  __int64 result; // rax
  int *v10; // r12
  int v11; // r12d
  unsigned int v12; // esi
  __int64 v13; // rax
  struct IExplorerCommand *v14; // rcx
  int v15; // ecx
  int v16; // [rsp+30h] [rbp-48h] BYREF

  v5 = a2;
  v6 = 0;
  *a3 = 0LL;
  COpenWithExplorerCommandEnumerator::_EnsureInitialized((COpenWithExplorerCommandEnumerator *)((char *)this - 16));
  if ( *((_BYTE *)this + 14) )
  {
    v16 = 0;
    if ( *((_BYTE *)this + 15) )
      result = (*(__int64 (__fastcall **)(_QWORD, __int64, struct IExplorerCommand **, int *))(**((_QWORD **)this + 4)
                                                                                             + 24LL))(
                 *((_QWORD *)this + 4),
                 1LL,
                 a3,
                 &v16);
    else
      result = (***((__int64 (__fastcall ****)(_QWORD, GUID *, struct IExplorerCommand **))this + 5))(
                 *((_QWORD *)this + 5),
                 &GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9,
                 a3);
    *((_BYTE *)this + 15) = 1;
    if ( a4 )
    {
      LOBYTE(v6) = (_DWORD)result == 0;
      *a4 = v6;
    }
  }
  else
  {
    memset_0(a3, 0, 8 * v5);
    v10 = (int *)*((_QWORD *)this + 6);
    if ( v10 )
      v11 = *v10;
    else
      v11 = 0;
    v12 = 0;
    while ( 1 )
    {
      v15 = *((_DWORD *)this + 4);
      if ( v15 >= v11 || v12 >= (unsigned int)v5 )
        break;
      *((_DWORD *)this + 4) = v15 + 1;
      v13 = v12++;
      v14 = *(struct IExplorerCommand **)(*(_QWORD *)(*((_QWORD *)this + 6) + 8LL) + 8LL * v15);
      a3[v13] = v14;
      ((void (__fastcall *)(struct IExplorerCommand *))v14->lpVtbl->AddRef)(v14);
    }
    if ( a4 )
      *a4 = v12;
    return v12 != (_DWORD)v5;
  }
  return result;
}
