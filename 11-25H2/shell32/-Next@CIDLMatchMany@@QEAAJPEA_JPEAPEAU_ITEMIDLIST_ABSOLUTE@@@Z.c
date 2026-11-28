/*
 * XREFs of ?Next@CIDLMatchMany@@QEAAJPEA_JPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802CBB34
 * Callers:
 *     ?MatchOne@CIDLTree@@QEAAJW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEA_JPEAPEAU3@@Z @ 0x1802CBA7C (-MatchOne@CIDLTree@@QEAAJW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEA_JPEAPEAU3@@Z.c)
 * Callees:
 *     ?Next@CIDLTreeTraversor@@QEAAJPEAPEAVCIDLNode@@@Z @ 0x1802CBC90 (-Next@CIDLTreeTraversor@@QEAAJPEAPEAVCIDLNode@@@Z.c)
 *     ?Step@?$CLinkedWalk@VCIDLNode@@@@QEAAHXZ @ 0x1802CD0E8 (-Step@-$CLinkedWalk@VCIDLNode@@@@QEAAHXZ.c)
 */

__int64 __fastcall CIDLMatchMany::Next(CIDLMatchMany *this, __int64 *a2, struct _ITEMIDLIST_ABSOLUTE **a3)
{
  struct CIDLNode **v4; // r14
  unsigned int v6; // edi
  int v7; // edx
  int v8; // eax
  _QWORD *v9; // rsi
  int v10; // ecx
  struct CIDLNode *v11; // rax
  int v12; // eax
  unsigned int v13; // eax
  unsigned int v14; // ecx

  v4 = (struct CIDLNode **)((char *)this + 8);
  v6 = -2147467259;
  while ( *v4 )
  {
    v7 = *(_DWORD *)this;
    v8 = *(_DWORD *)this & 0x10000001;
    if ( (*(_DWORD *)this & 0xF) == 0 )
    {
      if ( v8 != 268435457 )
        return v6;
LABEL_23:
      *a2 = *(_QWORD *)(*((_QWORD *)this + 1) + 48LL);
      *(_DWORD *)this = v7 & 0xEFFFFFFE;
      return 0;
    }
    if ( v8 == 268435457 )
      goto LABEL_23;
    v9 = (_QWORD *)((char *)this + 16);
    if ( (unsigned int)CLinkedWalk<CIDLNode>::Step((char *)this + 16) )
    {
      if ( (*(_DWORD *)this & *(_DWORD *)((*((_QWORD *)this + 3) + 8LL) & -(__int64)(*((_QWORD *)this + 3) != 0LL))) != 0 )
      {
        *a2 = *(_QWORD *)(((*((_QWORD *)this + 3) + 8LL) & -(__int64)(*((_QWORD *)this + 3) != 0LL)) + 8);
        return 0;
      }
    }
    else
    {
      v10 = *(_DWORD *)this;
      if ( (*(_DWORD *)this & 7) != 0 )
      {
        v11 = (struct CIDLNode *)*((_QWORD *)*v4 + 3);
        *v4 = v11;
        if ( v11 )
        {
          *((_QWORD *)this + 3) = 0LL;
          *v9 = (char *)v11 + 40;
          v12 = *(_DWORD *)this;
          if ( (*(_DWORD *)this & 1) != 0 )
          {
            v13 = v12 & 0xFFFFFFFE;
            goto LABEL_12;
          }
          if ( (v12 & 3) != 0 )
          {
            v13 = v12 & 0xFFFFFFFC;
LABEL_12:
            *(_DWORD *)this = v13;
          }
        }
        else
        {
          v14 = v10 & 0xFFFFFFF8;
          *(_DWORD *)this = v14;
          if ( (v14 & 8) != 0 && !(unsigned int)CIDLTreeTraversor::Next((CIDLMatchMany *)((char *)this + 32), v4) )
          {
LABEL_20:
            *v9 = (char *)*v4 + 40;
            *((_QWORD *)this + 3) = 0LL;
          }
        }
      }
      else if ( (v10 & 8) != 0 )
      {
        if ( !(unsigned int)CIDLTreeTraversor::Next((CIDLMatchMany *)((char *)this + 32), v4) )
          goto LABEL_20;
        *(_DWORD *)this &= ~8u;
      }
    }
  }
  return v6;
}
