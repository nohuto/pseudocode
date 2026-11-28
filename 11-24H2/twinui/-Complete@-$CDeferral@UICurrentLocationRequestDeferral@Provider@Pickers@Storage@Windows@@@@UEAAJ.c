/*
 * XREFs of ?Complete@?$CDeferral@UICurrentLocationRequestDeferral@Provider@Pickers@Storage@Windows@@@@UEAAJXZ @ 0x18029F1F0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDeferral<Windows::Storage::Pickers::Provider::ICurrentLocationRequestDeferral>::Complete(
        __int64 a1)
{
  _BYTE *v1; // rbx
  __int64 result; // rax

  v1 = *(_BYTE **)(a1 + 48);
  if ( v1[16] )
    return 2147500037LL;
  result = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v1 + 48LL))(*(_QWORD *)(a1 + 48));
  if ( (int)result >= 0 )
    v1[16] = 1;
  return result;
}
