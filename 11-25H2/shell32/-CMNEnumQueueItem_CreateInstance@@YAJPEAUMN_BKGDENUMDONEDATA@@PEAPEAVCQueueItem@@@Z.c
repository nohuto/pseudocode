/*
 * XREFs of ?CMNEnumQueueItem_CreateInstance@@YAJPEAUMN_BKGDENUMDONEDATA@@PEAPEAVCQueueItem@@@Z @ 0x180588850
 * Callers:
 *     ?InternalResumeRT@CMNEnumTask@@UEAAJXZ @ 0x180588B10 (-InternalResumeRT@CMNEnumTask@@UEAAJXZ.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18006D5D0 (--2@YAPEAX_K@Z.c)
 *     ??0CQueueItem@@QEAA@XZ @ 0x180588434 (--0CQueueItem@@QEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMNEnumQueueItem_CreateInstance(__int64 **a1, struct CQueueItem **a2)
{
  unsigned int v2; // ebx
  _OWORD *v5; // rdi
  __int64 *v6; // rax
  __int64 v7; // rcx
  int v8; // eax
  __int64 v9; // rax

  v2 = 0;
  *a2 = 0LL;
  v5 = operator new(0x28uLL);
  if ( v5 )
  {
    *v5 = 0LL;
    v5[1] = 0LL;
    *((_QWORD *)v5 + 4) = 0LL;
    CQueueItem::CQueueItem((CQueueItem *)v5);
    *((_QWORD *)v5 + 1) = &CMNEnumQueueItem::`vftable'{for `IQueryContinue'};
    *(_QWORD *)v5 = &CMNEnumQueueItem::`vftable'{for `IQueueItem2'};
    *((_QWORD *)v5 + 3) = 0LL;
    if ( a1 )
    {
      v6 = *a1;
      if ( *a1 )
      {
        v7 = *v6;
        *v6 = 0LL;
      }
      else
      {
        v7 = 0LL;
      }
      v8 = *((_DWORD *)a1 + 2);
      *((_QWORD *)v5 + 3) = v7;
      *((_DWORD *)v5 + 8) = v8;
    }
    v9 = *(_QWORD *)v5;
    *a2 = (struct CQueueItem *)v5;
    (*(void (__fastcall **)(_OWORD *))(v9 + 8))(v5);
    (*(void (__fastcall **)(_OWORD *))(*(_QWORD *)v5 + 16LL))(v5);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v2;
}
