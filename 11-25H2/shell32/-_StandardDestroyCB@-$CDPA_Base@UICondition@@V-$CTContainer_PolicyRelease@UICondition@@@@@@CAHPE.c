/*
 * XREFs of ?_StandardDestroyCB@?$CDPA_Base@UICondition@@V?$CTContainer_PolicyRelease@UICondition@@@@@@CAHPEAUICondition@@PEAX@Z @ 0x180072510
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CRecycleBinBase@@UEAAKXZ @ 0x180072C70 (-Release@CRecycleBinBase@@UEAAKXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDPA_Base<ICondition,CTContainer_PolicyRelease<ICondition>>::_StandardDestroyCB(
        CRecycleBinBase *p,
        void *pData)
{
  void (*v2)(void); // rax

  if ( p )
  {
    v2 = *(void (**)(void))(*(_QWORD *)p + 16LL);
    if ( (char *)v2 == (char *)CRecycleBinBase::Release )
      CRecycleBinBase::Release(p);
    else
      v2();
  }
  return 1LL;
}
