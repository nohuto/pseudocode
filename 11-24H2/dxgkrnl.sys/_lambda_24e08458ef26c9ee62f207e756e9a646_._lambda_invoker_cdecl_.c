/*
 * XREFs of _lambda_24e08458ef26c9ee62f207e756e9a646_::_lambda_invoker_cdecl_
 * Callers:
 *     <none>
 * Callees:
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ?Assign@DXGADAPTER_REFERENCE@@QEAAXPEAVDXGADAPTER@@@Z
 *     DxgkRedrawCursorForPostCompositon
 */

void __fastcall lambda_24e08458ef26c9ee62f207e756e9a646_::_lambda_invoker_cdecl_(DXGADAPTER_REFERENCE *this)
{
  DxgkRedrawCursorForPostCompositon(*(DXGADAPTER **)this, *((_DWORD *)this + 4));
  DXGADAPTER_REFERENCE::Assign((DXGADAPTER **)this, 0LL);
  DXGQUOTAALLOCATOR<256,1835156294>::operator delete(this);
}
