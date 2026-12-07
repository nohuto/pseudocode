/*
 * XREFs of ?ReleaseCompositionHandleTokensToFrame@CTokenManager@@IEAAXPEAVCCompositionFrame@@@Z
 * Callers:
 *     ?ReleaseToFrame@CTokenManager@@UEAAXPEAUICompositionFrame@@@Z
 * Callees:
 *     ?Discard@CompositionTokenObject@@QEAAXXZ
 *     ?InFrame@CCompositionToken@@UEAAJPEAVCCompositionFrame@@PEA_N@Z
 *     _guard_dispatch_icall
 */

void __fastcall CTokenManager::ReleaseCompositionHandleTokensToFrame(
        CTokenManager *this,
        struct CCompositionFrame ***a2)
{
  struct CCompositionFrame *v3; // rdi
  struct CCompositionFrame *v4; // rbx
  __int64 v5; // rax
  struct CCompositionFrame **v6; // rax
  struct CCompositionFrame **v7; // rcx
  CCompositionToken *v8; // rcx
  __int64 (__fastcall *v9)(CCompositionToken *, struct CCompositionFrame *, bool *); // rax
  int v10; // eax
  struct CCompositionFrame **v11; // rcx
  struct CCompositionFrame **v12; // rax
  struct CCompositionFrame **v13; // rcx
  struct CCompositionFrame **v14; // [rsp+20h] [rbp-10h] BYREF
  struct CCompositionFrame *v15; // [rsp+28h] [rbp-8h]
  bool v16; // [rsp+50h] [rbp+20h] BYREF

  v15 = (struct CCompositionFrame *)&v14;
  v3 = (CTokenManager *)((char *)this + 272);
  v14 = (struct CCompositionFrame **)&v14;
  while ( 1 )
  {
    v4 = *(struct CCompositionFrame **)v3;
    if ( *(struct CCompositionFrame **)(*(_QWORD *)v3 + 8LL) != v3 )
    {
      goto LABEL_16;
    }
    v5 = *(_QWORD *)v4;
    if ( *(struct CCompositionFrame **)(*(_QWORD *)v4 + 8LL) != v4 )
    {
      goto LABEL_16;
    }
    *(_QWORD *)v3 = v5;
    *(_QWORD *)(v5 + 8) = v3;
    if ( v4 == v3 )
    {
      break;
    }
    v16 = 0;
    v8 = (struct CCompositionFrame *)((char *)v4 - 8);
    v9 = *(__int64 (__fastcall **)(CCompositionToken *, struct CCompositionFrame *, bool *))(*((_QWORD *)v4 - 1) + 32LL);
    if ( v9 == CCompositionToken::InFrame )
    {
      v10 = CCompositionToken::InFrame(v8, (struct CCompositionFrame *)a2, &v16);
    }
    else
    {
      v10 = v9(v8, (struct CCompositionFrame *)a2, &v16);
    }
    if ( v10 < 0 )
    {
      CompositionTokenObject::Discard((struct CCompositionFrame *)((char *)v4 - 48));
      ObfDereferenceObject((char *)v4 - 48);
    }
    else if ( v16 )
    {
      v11 = a2[35];
      if ( *v11 != (struct CCompositionFrame *)(a2 + 34) )
      {
        goto LABEL_16;
      }
      *(_QWORD *)v4 = a2 + 34;
      *((_QWORD *)v4 + 1) = v11;
      *v11 = v4;
      a2[35] = (struct CCompositionFrame **)v4;
    }
    else
    {
      v12 = (struct CCompositionFrame **)v15;
      if ( *(struct CCompositionFrame ****)v15 != &v14 )
      {
        goto LABEL_16;
      }
      *((_QWORD *)v4 + 1) = v15;
      *(_QWORD *)v4 = &v14;
      *v12 = v4;
      v15 = v4;
    }
  }
  v6 = v14;
  if ( v14 != (struct CCompositionFrame **)&v14 )
  {
    v7 = (struct CCompositionFrame **)*v14;
    if ( v14[1] == (struct CCompositionFrame *)&v14 )
    {
      while ( v7[1] == (struct CCompositionFrame *)v6 )
      {
        v14 = v7;
        v7[1] = (struct CCompositionFrame *)&v14;
        if ( v6 == (struct CCompositionFrame **)&v14 )
        {
          return;
        }
        v13 = (struct CCompositionFrame **)*((_QWORD *)v3 + 1);
        if ( *v13 != v3 )
        {
          break;
        }
        v6[1] = (struct CCompositionFrame *)v13;
        *v6 = v3;
        *v13 = (struct CCompositionFrame *)v6;
        *((_QWORD *)v3 + 1) = v6;
        v6 = v14;
        if ( v14[1] != (struct CCompositionFrame *)&v14 )
        {
          break;
        }
        v7 = (struct CCompositionFrame **)*v14;
      }
    }
LABEL_16:
    __fastfail(3u);
  }
}
