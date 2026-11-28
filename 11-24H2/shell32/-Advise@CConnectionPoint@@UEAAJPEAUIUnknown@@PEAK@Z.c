/*
 * XREFs of ?Advise@CConnectionPoint@@UEAAJPEAUIUnknown@@PEAK@Z @ 0x180141AB0
 * Callers:
 *     <none>
 * Callees:
 *     ?LocalReAllocHelp@@YAPEAXPEAXK@Z @ 0x180141C74 (-LocalReAllocHelp@@YAPEAXPEAXK@Z.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CConnectionPoint::Advise(CConnectionPoint *this, struct IUnknown *a2, unsigned int *a3)
{
  _QWORD *v6; // r14
  struct IUnknownVtbl *lpVtbl; // rax
  int v8; // edi
  __int64 v9; // rax
  unsigned int v10; // edx
  unsigned int v11; // esi
  __int64 v12; // r15
  __int64 v13; // rcx
  char *v15; // rax
  char *v16; // rcx
  _QWORD **v17; // [rsp+70h] [rbp+18h] BYREF
  __int64 v18; // [rsp+78h] [rbp+20h] BYREF

  if ( a3 )
  {
    *a3 = 0;
    v6 = (_QWORD *)((char *)this + 32);
    lpVtbl = a2->lpVtbl;
    v17 = 0LL;
    v8 = ((__int64 (__fastcall *)(struct IUnknown *, char *, _QWORD ***))lpVtbl->QueryInterface)(
           a2,
           (char *)this + 32,
           &v17);
    if ( v8 < 0 )
    {
      v9 = *v6 - *(_QWORD *)&IID_IPropertyNotifySink.Data1;
      if ( *v6 == *(_QWORD *)&IID_IPropertyNotifySink.Data1 )
        v9 = v6[1] - *(_QWORD *)IID_IPropertyNotifySink.Data4;
      if ( !v9 )
        return (unsigned int)-2147220990;
      v8 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, _QWORD ***))a2->lpVtbl->QueryInterface)(
             a2,
             &IID_IDispatch,
             &v17);
      if ( v8 < 0 )
        return (unsigned int)-2147220990;
    }
    v10 = *((_DWORD *)this + 5);
    if ( *((_DWORD *)this + 4) >= v10 )
    {
      v15 = (char *)LocalReAllocHelp(*((void **)this + 1), 16 * (v10 + 8));
      if ( !v15 )
      {
        v8 = -2147024882;
LABEL_13:
        ((void (__fastcall *)(_QWORD **))(*v17)[2])(v17);
        return (unsigned int)v8;
      }
      v16 = &v15[16 * *((unsigned int *)this + 5)];
      *((_QWORD *)this + 1) = v15;
      memset_0(v16, 0, 0x80uLL);
      *((_DWORD *)this + 5) += 8;
    }
    v11 = 0;
    while ( v11 < *((_DWORD *)this + 5) )
    {
      v12 = 2LL * v11++;
      if ( !*(_QWORD *)(*((_QWORD *)this + 1) + 8 * v12) )
      {
        _mm_lfence();
        *(_QWORD *)(*((_QWORD *)this + 1) + 8 * v12) = v17;
        v13 = *(_QWORD *)(*((_QWORD *)this + 1) + 8 * v12);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 8LL))(v13);
        *(_QWORD *)(*((_QWORD *)this + 1) + 8 * v12 + 8) = **v17;
        ++*((_DWORD *)this + 4);
        v18 = 0LL;
        *a3 = v11;
        if ( (***((int (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 3))(
               *((_QWORD *)this + 3),
               &GUID_aaac9640_1252_11d0_89a9_00a0c9054129,
               &v18) >= 0 )
        {
          (*(void (__fastcall **)(__int64, _QWORD *, _QWORD, _QWORD))(*(_QWORD *)v18 + 24LL))(
            v18,
            v6,
            *((unsigned int *)this + 4),
            *a3);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
        }
        goto LABEL_13;
      }
    }
    goto LABEL_13;
  }
  return 2147500035LL;
}
