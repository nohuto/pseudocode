/*
 * XREFs of ?Advise@CExplorerBrowser@@UEAAJPEAUIExplorerBrowserEvents@@PEAK@Z @ 0x1802C7000
 * Callers:
 *     <none>
 * Callees:
 *     DPA_Create @ 0x18003D5F8 (DPA_Create.c)
 *     DPA_InsertPtr @ 0x1800400A0 (DPA_InsertPtr.c)
 *     DPA_GetPtr @ 0x1800406EC (DPA_GetPtr.c)
 *     DPA_SetPtr @ 0x18011D6EC (DPA_SetPtr.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CExplorerBrowser::Advise(
        CExplorerBrowser *this,
        struct IExplorerBrowserEvents *a2,
        unsigned int *a3)
{
  unsigned int v3; // ebx
  int i; // edi
  struct _DPA *v8; // rcx
  int v9; // eax
  struct _DPA *v10; // rax

  v3 = 0;
  *a3 = 0;
  if ( *((_QWORD *)this + 54) )
  {
    for ( i = 0; ; ++i )
    {
      v8 = (struct _DPA *)*((_QWORD *)this + 54);
      if ( v8 )
      {
        v9 = *(_DWORD *)v8;
      }
      else
      {
        v9 = 0;
        v8 = 0LL;
      }
      if ( i >= v9 )
        break;
      if ( !DPA_GetPtr(v8, i) )
      {
        if ( !DPA_SetPtr(*((HDPA *)this + 54), i, a2) )
          break;
        goto LABEL_10;
      }
    }
  }
  v10 = (struct _DPA *)*((_QWORD *)this + 54);
  if ( (v10 || (v10 = DPA_Create(5), (*((_QWORD *)this + 54) = v10) != 0LL))
    && (i = DPA_InsertPtr(v10, 0x7FFFFFFF, a2), i != -1) )
  {
LABEL_10:
    ((void (__fastcall *)(struct IExplorerBrowserEvents *))a2->lpVtbl->AddRef)(a2);
    *a3 = i + 1;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
