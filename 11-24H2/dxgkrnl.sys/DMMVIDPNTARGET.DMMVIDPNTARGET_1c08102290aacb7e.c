/*
 * XREFs of ??0DMMVIDPNTARGET@@IEAA@AEBV0@@Z
 * Callers:
 *     ??0?$DoublyLinkedList@VDMMVIDPNTARGET@@U?$DoubleLinkedListElementDeleter@VDMMVIDPNTARGET@@@@@@QEAA@AEBV0@@Z
 * Callees:
 *     ??0?$DoublyLinkedList@VDMMVIDPNTARGETMODE@@U?$DoubleLinkedListElementDeleter@VDMMVIDPNTARGETMODE@@@@@@QEAA@AEBV0@@Z
 *     ?Release@ReferenceCounted@@QEBA_KXZ
 *     _guard_dispatch_icall
 *     McTemplateK0zqqzxxxxx_EtwWriteTransfer
 */

DMMVIDPNTARGET *__fastcall DMMVIDPNTARGET::DMMVIDPNTARGET(DMMVIDPNTARGET *this, const struct DMMVIDPNTARGET *a2)
{
  int v2; // eax
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // rax
  char *Pool2; // rax
  unsigned __int8 (__fastcall ***v9)(_QWORD); // rbx
  unsigned __int8 (__fastcall ***v10)(_QWORD); // rcx
  _QWORD *v11; // rax
  _QWORD *v12; // rsi
  __int64 v13; // rbp
  _QWORD *v14; // r14
  _QWORD *v15; // rbx
  _QWORD *v16; // rbx
  __int64 v17; // rdx
  _QWORD *v18; // rcx
  __int64 v19; // rbx
  _QWORD *v21; // rax
  _QWORD *v22; // rcx
  _QWORD *v23; // rcx
  _QWORD *v24; // rax
  __int64 v25; // rax
  int v26; // ecx
  __int64 v27; // rax

  v2 = *((_DWORD *)a2 + 6);
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  *(_QWORD *)this = &SetElement::`vftable';
  *((_DWORD *)this + 6) = v2;
  if ( v2 == -1 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 240;
    if ( bTracingEnabled )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x200000000LL) != 0 )
      {
        McTemplateK0zqqzxxxxx_EtwWriteTransfer(
          240LL,
          v5,
          v6,
          0LL,
          2,
          -1,
          L"i_Id != D3DDDI_ID_UNINITIALIZED",
          240,
          0,
          0,
          0,
          0);
      }
    }
  }
  *((_QWORD *)this + 5) = 0LL;
  *((_DWORD *)this + 14) = 1833173001;
  *((_DWORD *)this + 18) = 0;
  *(_QWORD *)this = &DMMVIDPNTARGET::`vftable'{for `IndexedSetElement<unsigned int>'};
  *((_QWORD *)this + 4) = &DMMVIDPNTARGET::`vftable'{for `ContainedBy<DMMVIDPNTARGETSET>'};
  *((_QWORD *)this + 6) = &DMMVIDPNTARGET::`vftable'{for `SignedWithClassSignature<DMMVIDPNTARGET>'};
  *((_QWORD *)this + 8) = &DMMVIDPNSOURCE::`vftable'{for `FallibleConstruction'};
  *((_QWORD *)this + 10) = &DMMVIDPNTARGET::`vftable'{for `NonReferenceCounted'};
  v7 = *((_QWORD *)a2 + 12);
  *((_QWORD *)this + 12) = v7;
  *((_QWORD *)this + 13) = 0LL;
  *((_QWORD *)this + 14) = 0LL;
  *((_QWORD *)this + 15) = 0LL;
  *((_DWORD *)this + 22) = 1;
  _InterlockedAdd((volatile signed __int32 *)(v7 + 72), 1u);
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, 0x30uLL, 'NPdV');
  v9 = (unsigned __int8 (__fastcall ***)(_QWORD))Pool2;
  if ( Pool2 )
  {
    *((_DWORD *)Pool2 + 2) = 0;
    *(_QWORD *)Pool2 = &DoublyLinkedList<DMMVIDPNTARGETMODESET,DoubleLinkedListElementDeleter<DMMVIDPNTARGETMODESET>>::`vftable';
    *((_QWORD *)Pool2 + 4) = 0LL;
    *((_QWORD *)Pool2 + 3) = Pool2 + 16;
    *((_QWORD *)Pool2 + 2) = Pool2 + 16;
    *((_DWORD *)Pool2 + 10) = 2;
  }
  else
  {
    v9 = 0LL;
  }
  v10 = (unsigned __int8 (__fastcall ***)(_QWORD))*((_QWORD *)this + 15);
  if ( v9 != v10 && v10 )
  {
    ((void (__fastcall *)(unsigned __int8 (__fastcall ***)(_QWORD), __int64))(*v10)[2])(v10, 1LL);
  }
  *((_QWORD *)this + 15) = v9;
  if ( !v9 )
  {
    WdLogSingleEntry2(6LL, (__int64)this, *((unsigned int *)this + 6));
    WdLogGlobalForLineNumber = 1098;
    goto LABEL_36;
  }
  if ( !(**v9)(v9) )
  {
    WdLogSingleEntry2(7LL, (__int64)this, *((unsigned int *)this + 6));
    v27 = *((_QWORD *)this + 15);
    WdLogGlobalForLineNumber = 1108;
    v26 = *(_DWORD *)(v27 + 8);
    goto LABEL_49;
  }
  if ( *((_QWORD *)a2 + 13) )
  {
    v11 = ExAllocatePool2(POOL_FLAG_PAGED, 0x98uLL, 'NPdV');
    v12 = v11;
    if ( v11 )
    {
      v13 = *((_QWORD *)a2 + 13);
      v11[1] = 0LL;
      v11[2] = 0LL;
      *v11 = &SetElement::`vftable';
      v11[3] = &IndexedSet<DMMVIDPNTARGETMODE>::`vftable';
      DoublyLinkedList<DMMVIDPNTARGETMODE,DoubleLinkedListElementDeleter<DMMVIDPNTARGETMODE>>::DoublyLinkedList<DMMVIDPNTARGETMODE,DoubleLinkedListElementDeleter<DMMVIDPNTARGETMODE>>(
        (__int64)(v11 + 4),
        v13 + 32);
      *((_DWORD *)v12 + 20) = 0;
      v12[3] = &IndexedSet<DMMVIDPNTARGETMODE>::`vftable';
      v12[11] = &rc_buffer<DispBroker::AlpcRequest<7>>::`vftable';
      *((_DWORD *)v12 + 24) = 1;
      *((_BYTE *)v12 + 136) = 1;
      v12[14] = 0LL;
      *((_DWORD *)v12 + 32) = 1833173005;
      *v12 = &DMMVIDPNTARGETMODESET::`vftable'{for `SetElement'};
      v12[3] = &DMMVIDPNTARGETMODESET::`vftable'{for `IndexedSet<DMMVIDPNTARGETMODE>'};
      v12[11] = &DMMVIDPNTARGETMODESET::`vftable'{for `ReferenceCounted'};
      v12[13] = &DMMVIDPNTARGETMODESET::`vftable'{for `AggregatedBy<DMMVIDPNTARGET>'};
      v12[15] = &DMMVIDPNTARGETMODESET::`vftable'{for `SignedWithClassSignature<DMMVIDPNTARGETMODESET>'};
      if ( (*(unsigned __int8 (__fastcall **)(_QWORD *))v12[4])(v12 + 4) )
      {
        v14 = v12 + 6;
        v15 = (_QWORD *)v12[6];
        if ( v15 != v12 + 6 )
        {
          v16 = v15 - 1;
          while ( v16 )
          {
            if ( v16[5] )
            {
              WdLogSingleEntry0(1LL);
              WdLogGlobalForLineNumber = 86;
            }
            v16[5] = v12;
            v21 = (_QWORD *)v16[1];
            v16 = v21 - 1;
            if ( v21 == v14 )
            {
              v16 = 0LL;
            }
          }
        }
        v17 = *(_QWORD *)(v13 + 144);
        if ( v17 )
        {
          v22 = (_QWORD *)v12[6];
          if ( v22 == v12 + 6 )
          {
            v23 = 0LL;
          }
          else
          {
            v23 = v22 - 1;
            while ( v23 )
            {
              if ( *((_DWORD *)v23 + 6) == *(_DWORD *)(v17 + 24) )
              {
                break;
              }
              v24 = (_QWORD *)v23[1];
              v23 = v24 - 1;
              if ( v24 == v14 )
              {
                v23 = 0LL;
              }
            }
          }
          v12[18] = v23;
        }
        else
        {
          v12[18] = 0LL;
        }
      }
      else
      {
        *(_QWORD *)(WdLogNewEntry5_WdTrace() + 24) = *((int *)v12 + 10);
        WdLogGlobalForLineNumber = 665;
      }
    }
    else
    {
      v12 = 0LL;
    }
    v18 = (_QWORD *)*((_QWORD *)this + 13);
    if ( v18 && v12 != v18 )
    {
      ReferenceCounted::Release((ReferenceCounted *)(v18 + 11));
    }
    *((_QWORD *)this + 13) = v12;
    if ( v12 )
    {
      if ( (*(unsigned __int8 (__fastcall **)(_QWORD *))v12[3])(v12 + 3) )
      {
        v19 = *((_QWORD *)this + 13);
        if ( *(_QWORD *)(v19 + 112) )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 140;
        }
        *(_QWORD *)(v19 + 112) = this;
        goto LABEL_25;
      }
      WdLogSingleEntry2(7LL, (__int64)this, *((unsigned int *)this + 6));
      v25 = *((_QWORD *)this + 13);
      WdLogGlobalForLineNumber = 1136;
      v26 = *(_DWORD *)(v25 + 40);
LABEL_49:
      *((_DWORD *)this + 18) = v26;
      return this;
    }
    WdLogSingleEntry2(6LL, (__int64)this, *((unsigned int *)this + 6));
    WdLogGlobalForLineNumber = 1127;
LABEL_36:
    *((_DWORD *)this + 18) = -1073741801;
    return this;
  }
LABEL_25:
  *((_DWORD *)this + 22) = 2;
  return this;
}
