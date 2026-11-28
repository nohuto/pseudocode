/*
 * XREFs of ??1?$CAutoHandle@PEAUHBITMAP__@@@@QEAA@XZ @ 0x18012D414
 * Callers:
 *     __lambda_9b43a172a972ad8442ec3af86449c1e7_::operator()_::_1_::dtor$1 @ 0x1803C2DE1 (__lambda_9b43a172a972ad8442ec3af86449c1e7_--operator()_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
int __fastcall CAutoHandle<HBITMAP__ *>::~CAutoHandle<HBITMAP__ *>(void **a1)
{
  return CTSmartObj<HFONT__ *,CAutoHandle_Policy<HFONT__ *>>::Release(a1);
}
