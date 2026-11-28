/*
 * XREFs of ?AddPtr@?$CHashTable@UIUnknown@@G@@QEAAJPEBGPEAUIUnknown@@@Z @ 0x18008C790
 * Callers:
 *     ?_FolderFromPath@CBitBucket@@AEAAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x18008C480 (-_FolderFromPath@CBitBucket@@AEAAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?_GrowTable@CByteHashTable@@AEAAXXZ @ 0x180103278 (-_GrowTable@CByteHashTable@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memcmp_0 @ 0x1805E6FA8 (memcmp_0.c)
 *     memcpy_0 @ 0x1805E6FB4 (memcpy_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CHashTable<IUnknown,unsigned short>::AddPtr(CByteHashTable *this, _WORD *Src, __int64 a3)
{
  __int64 v3; // rax
  unsigned int v6; // ebp
  unsigned int v7; // edi
  unsigned int v8; // r8d
  unsigned __int64 v9; // rdx
  int v10; // ecx
  unsigned int v11; // r15d
  __int64 *v12; // rsi
  __int64 v13; // r12
  _QWORD *v15; // rax
  _QWORD *v16; // rsi
  __int64 Srca; // [rsp+20h] [rbp-48h] BYREF

  v3 = -1LL;
  Srca = a3;
  do
    ++v3;
  while ( Src[v3] );
  v6 = 2 * v3 + 2;
  v7 = -2147467259;
  if ( *((_QWORD *)this + 2) )
  {
    if ( *(_QWORD *)this )
    {
      v11 = (*(__int64 (__fastcall **)(_WORD *, _QWORD, _QWORD))this)(Src, v6, *((unsigned int *)this + 3));
    }
    else
    {
      v8 = 314159269;
      v9 = 0LL;
      if ( 2 * (_DWORD)v3 != -2 )
      {
        do
        {
          v10 = *((unsigned __int8 *)Src + v9++);
          v8 ^= (v8 >> 2) + 2080 * v8 + v10;
        }
        while ( v9 < v6 );
      }
      v11 = (v8 & 0x7FFFFFFF) % *((_DWORD *)this + 3);
    }
    v12 = *(__int64 **)(*((_QWORD *)this + 2) + 8LL * v11);
    if ( !v12 )
      goto LABEL_17;
    v13 = *((unsigned int *)this + 8);
    do
    {
      if ( v6 == *((_DWORD *)v12 + 2) && !memcmp_0(Src, (char *)v12 + v13, v6) )
        break;
      v12 = (__int64 *)*v12;
    }
    while ( v12 );
    if ( !v12 )
    {
LABEL_17:
      if ( *((_DWORD *)this + 6) == 8 && v11 < *((_DWORD *)this + 3) )
      {
        v15 = LocalAlloc(0x40u, v6 + *((_DWORD *)this + 8));
        v16 = v15;
        if ( v15 )
        {
          *((_DWORD *)v15 + 2) = v6;
          v7 = 0;
          memcpy_0((char *)v15 + *((unsigned int *)this + 8), Src, v6);
          memcpy_0((char *)v16 + *((unsigned int *)this + 7), &Srca, *((unsigned int *)this + 6));
          *v16 = *(_QWORD *)(*((_QWORD *)this + 2) + 8LL * v11);
          *(_QWORD *)(*((_QWORD *)this + 2) + 8LL * v11) = v16;
          if ( ++*((_DWORD *)this + 2) > *((_DWORD *)this + 3) )
            CByteHashTable::_GrowTable(this);
        }
        else
        {
          return (unsigned int)-2147024882;
        }
      }
    }
  }
  return v7;
}
