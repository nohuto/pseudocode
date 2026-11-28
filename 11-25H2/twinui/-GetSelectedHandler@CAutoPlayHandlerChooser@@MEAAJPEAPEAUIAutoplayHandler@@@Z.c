/*
 * XREFs of ?GetSelectedHandler@CAutoPlayHandlerChooser@@MEAAJPEAPEAUIAutoplayHandler@@@Z @ 0x18016AAB0
 * Callers:
 *     ?_InvokeAndClose@CAutoplayDialog@@AEAA_JG@Z @ 0x180170CF0 (-_InvokeAndClose@CAutoplayDialog@@AEAA_JG@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CAutoPlayHandlerChooser::GetSelectedHandler(
        CAutoPlayHandlerChooser *this,
        struct IAutoplayHandler **a2)
{
  struct IAutoplayHandler *v2; // rcx
  __int64 result; // rax

  v2 = (struct IAutoplayHandler *)*((_QWORD *)this + 30);
  result = 2147500037LL;
  *a2 = v2;
  if ( v2 )
  {
    (*(void (__fastcall **)(struct IAutoplayHandler *))(*(_QWORD *)v2 + 8LL))(v2);
    return 0LL;
  }
  return result;
}
