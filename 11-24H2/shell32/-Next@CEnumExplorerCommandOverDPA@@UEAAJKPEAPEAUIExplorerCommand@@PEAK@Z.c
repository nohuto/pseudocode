/*
 * XREFs of ?Next@CEnumExplorerCommandOverDPA@@UEAAJKPEAPEAUIExplorerCommand@@PEAK@Z @ 0x18011A2A0
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x18023785C (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CEnumExplorerCommandOverDPA::Next(
        CEnumExplorerCommandOverDPA *this,
        unsigned int a2,
        struct IExplorerCommand **a3,
        unsigned int *a4)
{
  int *v8; // rsi
  unsigned int v9; // ebx
  int v10; // esi
  unsigned int v11; // edi
  int v12; // ecx
  __int64 v13; // rax
  struct IExplorerCommand *v14; // rcx

  memset_0(a3, 0, 8LL * a2);
  v8 = (int *)*((_QWORD *)this + 2);
  v9 = 0;
  if ( v8 )
    v10 = *v8;
  else
    v10 = 0;
  v11 = 0;
  while ( 1 )
  {
    v12 = *((_DWORD *)this + 3);
    if ( v12 >= v10 || v11 >= a2 )
      break;
    *((_DWORD *)this + 3) = v12 + 1;
    v13 = v11++;
    v14 = *(struct IExplorerCommand **)(*(_QWORD *)(*((_QWORD *)this + 2) + 8LL) + 8LL * v12);
    a3[v13] = v14;
    ((void (__fastcall *)(struct IExplorerCommand *))v14->lpVtbl->AddRef)(v14);
  }
  if ( a4 )
    *a4 = v11;
  LOBYTE(v9) = v11 != a2;
  return v9;
}
