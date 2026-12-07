/*
 * XREFs of ??0DMMVIDPNSOURCE@@IEAA@AEBV0@@Z
 * Callers:
 *     ??0?$DoublyLinkedList@VDMMVIDPNSOURCE@@U?$DoubleLinkedListElementDeleter@VDMMVIDPNSOURCE@@@@@@QEAA@AEBV0@@Z
 * Callees:
 *     ??0DMMVIDPNSOURCEMODESET@@IEAA@AEBV0@@Z
 *     ?Release@ReferenceCounted@@QEBA_KXZ
 *     _guard_dispatch_icall
 *     McTemplateK0zqqzxxxxx_EtwWriteTransfer
 */

DMMVIDPNSOURCE *__fastcall DMMVIDPNSOURCE::DMMVIDPNSOURCE(DMMVIDPNSOURCE *this, const struct DMMVIDPNSOURCE *a2)
{
  int v2; // eax
  __int64 v5; // rdx
  __int64 v6; // r8
  char *Pool2; // rax
  unsigned __int8 (__fastcall ***v8)(_QWORD); // rdi
  unsigned __int8 (__fastcall ***v9)(_QWORD); // rcx
  DMMVIDPNSOURCEMODESET *v10; // rax
  DMMVIDPNSOURCEMODESET *v11; // rdi
  __int64 v12; // rcx
  __int64 v13; // rdi
  __int64 v15; // rax
  int v16; // ecx
  __int64 v17; // rax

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
  *((_DWORD *)this + 14) = 1833173000;
  *((_DWORD *)this + 18) = 0;
  *(_QWORD *)this = &DMMVIDPNSOURCE::`vftable'{for `IndexedSetElement<unsigned int>'};
  *((_QWORD *)this + 4) = &DMMVIDPNSOURCE::`vftable'{for `ContainedBy<DMMVIDPNSOURCESET>'};
  *((_QWORD *)this + 6) = &DMMVIDPNSOURCE::`vftable'{for `SignedWithClassSignature<DMMVIDPNSOURCE>'};
  *((_QWORD *)this + 8) = &DMMVIDPNSOURCE::`vftable'{for `FallibleConstruction'};
  *((_QWORD *)this + 10) = &DMMVIDPNSOURCE::`vftable'{for `NonReferenceCounted'};
  *((_QWORD *)this + 12) = *((_QWORD *)a2 + 12);
  *((_QWORD *)this + 13) = 0LL;
  *((_QWORD *)this + 14) = 0LL;
  *((_QWORD *)this + 15) = 0LL;
  *((_QWORD *)this + 16) = &DMM::AutoBuffer<_D3DDDI_MULTISAMPLINGMETHOD>::`vftable'{for `SetElement'};
  *((_QWORD *)this + 19) = &DMM::AutoBuffer<_D3DDDI_MULTISAMPLINGMETHOD>::`vftable'{for `NonReferenceCounted'};
  *((_QWORD *)this + 17) = 0LL;
  *((_QWORD *)this + 18) = 0LL;
  *((_QWORD *)this + 20) = 0LL;
  *((_QWORD *)this + 21) = 0LL;
  *((_QWORD *)this + 22) = 256LL;
  *((_DWORD *)this + 22) = 1;
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, 0x30uLL, 'NPdV');
  v8 = (unsigned __int8 (__fastcall ***)(_QWORD))Pool2;
  if ( Pool2 )
  {
    *((_DWORD *)Pool2 + 2) = 0;
    *(_QWORD *)Pool2 = &DoublyLinkedList<DMMVIDPNSOURCEMODESET,DoubleLinkedListElementDeleter<DMMVIDPNSOURCEMODESET>>::`vftable';
    *((_QWORD *)Pool2 + 4) = 0LL;
    *((_QWORD *)Pool2 + 3) = Pool2 + 16;
    *((_QWORD *)Pool2 + 2) = Pool2 + 16;
    *((_DWORD *)Pool2 + 10) = 2;
  }
  else
  {
    v8 = 0LL;
  }
  v9 = (unsigned __int8 (__fastcall ***)(_QWORD))*((_QWORD *)this + 14);
  if ( v8 != v9 && v9 )
  {
    ((void (__fastcall *)(unsigned __int8 (__fastcall ***)(_QWORD), __int64))(*v9)[2])(v9, 1LL);
  }
  *((_QWORD *)this + 14) = v8;
  if ( !v8 )
  {
    WdLogSingleEntry2(6LL, (__int64)this, *((unsigned int *)this + 6));
    WdLogGlobalForLineNumber = 1087;
    goto LABEL_26;
  }
  if ( !(**v8)(v8) )
  {
    WdLogSingleEntry2(7LL, (__int64)this, *((unsigned int *)this + 6));
    v17 = *((_QWORD *)this + 14);
    WdLogGlobalForLineNumber = 1097;
    v16 = *(_DWORD *)(v17 + 8);
    goto LABEL_28;
  }
  if ( *((_QWORD *)a2 + 13) )
  {
    v10 = (DMMVIDPNSOURCEMODESET *)ExAllocatePool2(POOL_FLAG_PAGED, 0x98uLL, 'NPdV');
    if ( v10 )
    {
      v11 = DMMVIDPNSOURCEMODESET::DMMVIDPNSOURCEMODESET(v10, *((const struct DMMVIDPNSOURCEMODESET **)a2 + 13));
    }
    else
    {
      v11 = 0LL;
    }
    v12 = *((_QWORD *)this + 13);
    if ( v12 && v11 != (DMMVIDPNSOURCEMODESET *)v12 )
    {
      ReferenceCounted::Release((ReferenceCounted *)(v12 + 88));
    }
    *((_QWORD *)this + 13) = v11;
    if ( v11 )
    {
      if ( (**((unsigned __int8 (__fastcall ***)(__int64))v11 + 3))((__int64)v11 + 24) )
      {
        v13 = *((_QWORD *)this + 13);
        if ( *(_QWORD *)(v13 + 112) )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 140;
        }
        *(_QWORD *)(v13 + 112) = this;
        goto LABEL_23;
      }
      WdLogSingleEntry2(7LL, (__int64)this, *((unsigned int *)this + 6));
      v15 = *((_QWORD *)this + 13);
      WdLogGlobalForLineNumber = 1125;
      v16 = *(_DWORD *)(v15 + 40);
LABEL_28:
      *((_DWORD *)this + 18) = v16;
      return this;
    }
    WdLogSingleEntry2(6LL, (__int64)this, *((unsigned int *)this + 6));
    WdLogGlobalForLineNumber = 1116;
LABEL_26:
    *((_DWORD *)this + 18) = -1073741801;
    return this;
  }
LABEL_23:
  *((_DWORD *)this + 22) = 2;
  return this;
}
