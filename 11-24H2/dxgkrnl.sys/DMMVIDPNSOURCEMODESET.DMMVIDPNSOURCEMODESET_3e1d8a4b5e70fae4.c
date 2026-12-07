/*
 * XREFs of ??0DMMVIDPNSOURCEMODESET@@IEAA@AEBV0@@Z
 * Callers:
 *     ??0DMMVIDPNSOURCE@@IEAA@AEBV0@@Z
 * Callees:
 *     ??0?$DoublyLinkedList@VDMMVIDPNSOURCEMODE@@U?$DoubleLinkedListElementDeleter@VDMMVIDPNSOURCEMODE@@@@@@QEAA@AEBV0@@Z
 *     _guard_dispatch_icall
 */

DMMVIDPNSOURCEMODESET *__fastcall DMMVIDPNSOURCEMODESET::DMMVIDPNSOURCEMODESET(
        DMMVIDPNSOURCEMODESET *this,
        const struct DMMVIDPNSOURCEMODESET *a2)
{
  char *v4; // rsi
  DMMVIDPNSOURCEMODESET *v5; // rbx
  __int64 v6; // r9
  char *v7; // r8
  DMMVIDPNSOURCEMODESET *v8; // rcx
  char *v9; // rax
  char *v11; // rbx
  char *v12; // rax

  *(_QWORD *)this = &SetElement::`vftable';
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = &Set<DMMVIDPNSOURCEMODE>::`vftable';
  DoublyLinkedList<DMMVIDPNSOURCEMODE,DoubleLinkedListElementDeleter<DMMVIDPNSOURCEMODE>>::DoublyLinkedList<DMMVIDPNSOURCEMODE,DoubleLinkedListElementDeleter<DMMVIDPNSOURCEMODE>>(
    (__int64)this + 32,
    (__int64)a2 + 32);
  *((_DWORD *)this + 20) = 0;
  *((_QWORD *)this + 3) = &Set<DMMVIDPNSOURCEMODE>::`vftable';
  *((_QWORD *)this + 11) = &rc_buffer<DispBroker::AlpcRequest<7>>::`vftable';
  *((_DWORD *)this + 24) = 1;
  *((_BYTE *)this + 136) = 1;
  *((_QWORD *)this + 14) = 0LL;
  *((_DWORD *)this + 32) = 1833173004;
  *(_QWORD *)this = &DMMVIDPNSOURCEMODESET::`vftable'{for `SetElement'};
  *((_QWORD *)this + 3) = &DMMVIDPNSOURCEMODESET::`vftable'{for `IndexedSet<DMMVIDPNSOURCEMODE>'};
  *((_QWORD *)this + 11) = &DMMVIDPNSOURCEMODESET::`vftable'{for `ReferenceCounted'};
  *((_QWORD *)this + 13) = &DMMVIDPNSOURCEMODESET::`vftable'{for `AggregatedBy<DMMVIDPNSOURCE>'};
  *((_QWORD *)this + 15) = &DMMVIDPNSOURCEMODESET::`vftable'{for `SignedWithClassSignature<DMMVIDPNSOURCEMODESET>'};
  if ( (**((unsigned __int8 (__fastcall ***)(char *))this + 4))((char *)this + 32) )
  {
    v4 = (char *)this + 48;
    v5 = (DMMVIDPNSOURCEMODESET *)*((_QWORD *)this + 6);
    if ( v5 != (DMMVIDPNSOURCEMODESET *)((char *)this + 48) )
    {
      v11 = (char *)v5 - 8;
      while ( v11 )
      {
        if ( *((_QWORD *)v11 + 5) )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 86;
        }
        *((_QWORD *)v11 + 5) = this;
        v12 = (char *)*((_QWORD *)v11 + 1);
        v11 = v12 - 8;
        if ( v12 == v4 )
        {
          v11 = 0LL;
        }
      }
    }
    v6 = *((_QWORD *)a2 + 18);
    if ( v6 )
    {
      v7 = 0LL;
      v8 = (DMMVIDPNSOURCEMODESET *)*((_QWORD *)this + 6);
      if ( v8 != (DMMVIDPNSOURCEMODESET *)((char *)this + 48) )
      {
        v7 = (char *)v8 - 8;
      }
      while ( v7 )
      {
        if ( *((_DWORD *)v7 + 6) == *(_DWORD *)(v6 + 24) )
        {
          break;
        }
        v9 = (char *)*((_QWORD *)v7 + 1);
        v7 = v9 - 8;
        if ( v9 == v4 )
        {
          v7 = 0LL;
        }
      }
      *((_QWORD *)this + 18) = v7;
    }
    else
    {
      *((_QWORD *)this + 18) = 0LL;
    }
  }
  else
  {
    *(_QWORD *)(WdLogNewEntry5_WdTrace() + 24) = *((int *)this + 10);
    WdLogGlobalForLineNumber = 657;
  }
  return this;
}
