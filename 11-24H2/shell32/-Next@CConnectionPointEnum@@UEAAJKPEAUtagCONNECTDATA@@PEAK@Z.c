/*
 * XREFs of ?Next@CConnectionPointEnum@@UEAAJKPEAUtagCONNECTDATA@@PEAK@Z @ 0x180119CF0
 * Callers:
 *     ?Skip@CConnectionPointEnum@@UEAAJK@Z @ 0x18053C290 (-Skip@CConnectionPointEnum@@UEAAJK@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CConnectionPointEnum::Next(
        CConnectionPointEnum *this,
        unsigned int a2,
        struct tagCONNECTDATA *a3,
        unsigned int *a4)
{
  unsigned int v4; // ebx
  unsigned int i; // edi
  __int64 v10; // r9
  unsigned int v11; // edx
  unsigned int v12; // r8d
  unsigned int v13; // r10d
  IUnknown *v14; // rcx

  v4 = 0;
  for ( i = 0; i < a2; ++i )
  {
    v10 = *((_QWORD *)this + 2);
    v11 = *((_DWORD *)this + 6);
    v12 = *(_DWORD *)(v10 + 20);
    if ( v11 >= v12 )
      break;
    v13 = *((_DWORD *)this + 6);
    do
    {
      if ( *(_QWORD *)(*(_QWORD *)(v10 + 8) + 16LL * v13) )
        break;
      *((_DWORD *)this + 6) = ++v13;
      v11 = v13;
      v12 = *(_DWORD *)(v10 + 20);
    }
    while ( v13 < v12 );
    if ( v11 >= v12 )
      break;
    v14 = *(IUnknown **)(*(_QWORD *)(v10 + 8) + 16LL * v11);
    a3->pUnk = v14;
    a3->dwCookie = *((_DWORD *)this + 6) + 1;
    ((void (__fastcall *)(IUnknown *))v14->lpVtbl->AddRef)(v14);
    ++*((_DWORD *)this + 6);
    ++a3;
  }
  if ( a4 )
    *a4 = i;
  LOBYTE(v4) = i < a2;
  return v4;
}
