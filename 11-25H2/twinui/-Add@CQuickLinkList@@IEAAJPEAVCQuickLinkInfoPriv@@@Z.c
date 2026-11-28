/*
 * XREFs of ?Add@CQuickLinkList@@IEAAJPEAVCQuickLinkInfoPriv@@@Z @ 0x1802F22FC
 * Callers:
 *     ?QueryTargets@CQuickSharingTargetList@@QEAAJPEAUICondition@@@Z @ 0x1802F2F78 (-QueryTargets@CQuickSharingTargetList@@QEAAJPEAUICondition@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180110CB4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x180111CBC (memset_0.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAVCQuickLinkInfoPriv@@$0PPPPPPPO@V?$CTPolicyLocalMem@PEAVCQuickLinkInfoPriv@@@@V?$CSimpleArrayStandardCompareHelper@PEAVCQuickLinkInfoPriv@@@@V?$CSimpleArrayStandardMergeHelper@PEAVCQuickLinkInfoPriv@@@@@@QEAAJ_K0@Z @ 0x1802C9350 (-_EnsureCapacity@-$CTSimpleArray@PEAVCQuickLinkInfoPriv@@$0PPPPPPPO@V-$CTPolicyLocalMem@PEAVCQui.c)
 *     ??1?$CAutoMemPtr@VCQuickLinkInfoPriv@@@@QEAA@XZ @ 0x1802F2254 (--1-$CAutoMemPtr@VCQuickLinkInfoPriv@@@@QEAA@XZ.c)
 *     ?CopyFrom@CQuickLinkInfoPriv@@QEAAJAEBV1@@Z @ 0x1802F2604 (-CopyFrom@CQuickLinkInfoPriv@@QEAAJAEBV1@@Z.c)
 */

__int64 __fastcall CQuickLinkList::Add(CQuickLinkList *this, struct CQuickLinkInfoPriv *a2)
{
  int v4; // esi
  _QWORD *v5; // rax
  CQuickLinkInfoPriv **v6; // rdx
  CQuickLinkInfoPriv *v7; // rbx
  unsigned __int64 v8; // r8
  __int64 v9; // rdx
  CQuickLinkInfoPriv *v11; // [rsp+50h] [rbp+18h] BYREF

  v4 = -2147024882;
  v5 = operator new(0x68uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = (CQuickLinkInfoPriv *)v5;
  if ( v5 )
  {
    *v5 = 0LL;
    v5[12] = 0LL;
    memset_0(v5 + 1, 0, 0x58uLL);
    v11 = v7;
    v4 = CQuickLinkInfoPriv::CopyFrom(v7, a2);
    if ( v4 >= 0 )
    {
      v9 = *((_QWORD *)this + 1);
      v4 = 0;
      if ( v9 != *((_QWORD *)this + 3)
        || (v4 = CTSimpleArray<CQuickLinkInfoPriv *,4294967294,CTPolicyLocalMem<CQuickLinkInfoPriv *>,CSimpleArrayStandardCompareHelper<CQuickLinkInfoPriv *>,CSimpleArrayStandardMergeHelper<CQuickLinkInfoPriv *>>::_EnsureCapacity(
                   this,
                   v9 + 1,
                   v8),
            v4 >= 0) )
      {
        v6 = (CQuickLinkInfoPriv **)(*(_QWORD *)this + 8 * (*((_QWORD *)this + 1))++);
        if ( v6 )
          *v6 = v7;
      }
      if ( v4 >= 0 )
        v7 = 0LL;
      v11 = v7;
    }
  }
  else
  {
    v11 = 0LL;
  }
  CAutoMemPtr<CQuickLinkInfoPriv>::~CAutoMemPtr<CQuickLinkInfoPriv>(&v11, (unsigned int)v6);
  return (unsigned int)v4;
}
