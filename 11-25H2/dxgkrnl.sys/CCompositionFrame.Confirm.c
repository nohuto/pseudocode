/*
 * XREFs of ?Confirm@CCompositionFrame@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Confirm@CTokenBase@@UEAAXXZ
 *     ?Discard@CCompositionToken@@UEAAXXZ
 *     ?FlipManagerDwmProcessFlipManagerSignal@@YAXPEAU_LIST_ENTRY@@_K@Z
 *     ?TraceStateChanged@CFlipToken@@AEBAXXZ
 *     _guard_dispatch_icall
 */

void __fastcall CCompositionFrame::Confirm(CCompositionFrame *this)
{
  CCompositionFrame *v1; // rdi
  CCompositionFrame *v2; // rsi
  CCompositionFrame **v4; // rdi
  CCompositionFrame **v5; // rax
  CCompositionFrame *v6; // rcx
  CFlipToken *v7; // rcx
  void (__fastcall *v8)(CTokenBase *); // rax
  CCompositionFrame **v9; // rsi
  CCompositionToken *v10; // rcx
  void (__fastcall *v11)(CCompositionToken *); // rax
  CCompositionFrame *v12; // rcx

  v1 = (CCompositionFrame *)((char *)this + 256);
  *((_DWORD *)this + 50) = 1;
  v2 = (CCompositionFrame *)*((_QWORD *)this + 32);
  if ( v2 != (CCompositionFrame *)((char *)this + 256) )
  {
    do
    {
      v7 = (CCompositionFrame *)((char *)v2 - 8);
      v8 = *(void (__fastcall **)(CTokenBase *))(*((_QWORD *)v2 - 1) + 40LL);
      if ( v8 == CFlipToken::Confirm )
      {
        *((_DWORD *)v7 + 6) = 4;
        CFlipToken::TraceStateChanged(v7);
      }
      else if ( v8 == CTokenBase::Confirm )
      {
        CTokenBase::Confirm(v7);
      }
      else
      {
        v8(v7);
      }
      v2 = *(CCompositionFrame **)v2;
    }
    while ( v2 != v1 );
  }
  v4 = (CCompositionFrame **)((char *)this + 272);
  v5 = (CCompositionFrame **)*((_QWORD *)this + 34);
  if ( v5[1] != (CCompositionFrame *)((char *)this + 272) )
  {
    goto LABEL_18;
  }
  v6 = *v5;
  if ( *((CCompositionFrame ***)*v5 + 1) != v5 )
  {
    goto LABEL_18;
  }
  *v4 = v6;
  *((_QWORD *)v6 + 1) = v4;
  if ( v5 != v4 )
  {
    while ( 1 )
    {
      v9 = v5 - 6;
      v10 = (CCompositionToken *)(v5 - 1);
      v11 = *(void (__fastcall **)(CCompositionToken *))(*(_QWORD *)v10 + 56LL);
      if ( v11 == CCompositionToken::Discard )
      {
        CCompositionToken::Discard(v10);
      }
      else
      {
        v11(v10);
      }
      ObfDereferenceObject(v9);
      v5 = (CCompositionFrame **)*v4;
      if ( *((CCompositionFrame ***)*v4 + 1) != v4 )
      {
        break;
      }
      v12 = *v5;
      if ( *((CCompositionFrame ***)*v5 + 1) != v5 )
      {
        break;
      }
      *v4 = v12;
      *((_QWORD *)v12 + 1) = v4;
      if ( v5 == v4 )
      {
        goto LABEL_5;
      }
    }
LABEL_18:
    __fastfail(3u);
  }
LABEL_5:
  FlipManagerDwmProcessFlipManagerSignal((struct _LIST_ENTRY *)this + 18, *((_QWORD *)this + 24));
}
