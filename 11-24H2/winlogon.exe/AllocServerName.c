/*
 * XREFs of ?AllocServerName@@YAPEAGPEAU_UNICODE_STRING@@@Z
 * Callers:
 *     ?CreatePreNotifyEnvironment@CUser@@QEAAKPEAPEAG@Z
 * Callees:
 *     ?WLAlloc@@YAPEAX_K@Z
 *     memcpy_0
 */

unsigned __int16 *__fastcall AllocServerName(struct _UNICODE_STRING *a1)
{
  _DWORD *v2; // rax
  _DWORD *v3; // rbx

  v2 = WLAlloc(a1->Length + 6LL);
  v3 = v2;
  if ( v2 )
  {
    *v2 = 6029404;
    memcpy_0(v2 + 1, a1->Buffer, a1->Length);
    *((_WORD *)v3 + ((unsigned __int64)a1->Length >> 1) + 2) = 0;
  }
  return (unsigned __int16 *)v3;
}
