/*
 * XREFs of ??$make_unique_nothrow@UProxyFileObject@@$$V@wil@@YA?AV?$unique_ptr@UProxyFileObject@@U?$default_delete@UProxyFileObject@@@wistd@@@wistd@@XZ
 * Callers:
 *     ndisKLoaderIrpCreateHandler
 * Callees:
 *     <none>
 */

_QWORD *__fastcall wil::make_unique_nothrow<ProxyFileObject,>(struct _UNICODE_STRING *a1)
{
  _QWORD *PoolWithTag; // rax

  PoolWithTag = ExAllocatePoolWithTag(NonPagedPoolNx, 0x28uLL, 'biLN');
  if ( PoolWithTag )
  {
    *PoolWithTag = 183160574LL;
    PoolWithTag[2] = 0LL;
    PoolWithTag[3] = 0LL;
    PoolWithTag[4] = 0LL;
    PoolWithTag[1] = 0LL;
  }
  else
  {
    PoolWithTag = 0LL;
  }
  *(_QWORD *)&a1->Length = PoolWithTag;
  return &a1->Length;
}
