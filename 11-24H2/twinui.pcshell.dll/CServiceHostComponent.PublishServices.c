/*
 * XREFs of ?PublishServices@CServiceHostComponent@@UEAAJPEAUIServiceProvider@@PEAUIProfferService@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CServiceHostComponent::PublishServices(
        CServiceHostComponent *this,
        struct IServiceProvider *a2,
        struct IProfferService *a3)
{
  __int64 v5; // rdx
  int v6; // edi
  unsigned __int64 v7; // r14
  __int64 i; // rbp
  char *v9; // r8
  _QWORD *v10; // rdi
  void (__fastcall ***v11)(_QWORD, GUID *, char **); // rcx
  char *v12; // rcx
  char *v13; // rcx
  char *v15; // [rsp+50h] [rbp+8h] BYREF

  v6 = (*(__int64 (__fastcall **)(CServiceHostComponent *, struct IServiceProvider *))(*(_QWORD *)this + 80LL))(
         this,
         a2);
  if ( v6 >= 0 )
  {
    v7 = 0LL;
    for ( i = 0LL; ; i += 32LL )
    {
      if ( v7 >= *((_QWORD *)this + 4) )
      {
        return (unsigned int)v6;
      }
      v9 = 0LL;
      v15 = 0LL;
      v10 = (_QWORD *)((char *)this + 24);
      v11 = *(void (__fastcall ****)(_QWORD, GUID *, char **))(*((_QWORD *)this + 3) + i + 16);
      if ( !v11 )
      {
        goto LABEL_7;
      }
      (**v11)(v11, &GUID_6d5140c1_7436_11ce_8034_00aa006009fa, &v15);
      v9 = v15;
      if ( !v15 )
      {
        break;
      }
LABEL_11:
      v6 = ((__int64 (__fastcall *)(struct IProfferService *, __int64, char *, __int64))a3->lpVtbl->ProfferService)(
             a3,
             i + *v10,
             v9,
             i + *v10 + 24);
      v13 = v15;
      if ( v15 )
      {
        v15 = 0LL;
        (*(void (__fastcall **)(char *))(*(_QWORD *)v13 + 16LL))(v13);
      }
      ++v7;
      if ( v6 < 0 )
      {
        return (unsigned int)v6;
      }
    }
    v10 = (_QWORD *)((char *)this + 24);
LABEL_7:
    if ( this != (CServiceHostComponent *)-8LL )
    {
      (*(void (__fastcall **)(char *))(*((_QWORD *)this + 1) + 8LL))((char *)this + 8);
      v9 = v15;
    }
    v12 = v9;
    v9 = (char *)this + 8;
    v15 = (char *)this + 8;
    if ( v12 )
    {
      (*(void (__fastcall **)(char *, __int64, char *))(*(_QWORD *)v12 + 16LL))(v12, v5, v9);
      v9 = v15;
    }
    goto LABEL_11;
  }
  return (unsigned int)v6;
}
