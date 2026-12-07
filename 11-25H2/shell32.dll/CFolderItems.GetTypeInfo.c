/*
 * XREFs of ?GetTypeInfo@CFolderItems@@UEAAJIKPEAPEAUITypeInfo@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetTypeInfo@CImpIDispatch@@IEAAJIKPEAPEAUITypeInfo@@@Z
 */

__int64 __fastcall CFolderItems::GetTypeInfo(CFolderItems *this, int a2, __int16 a3, struct ITypeInfo **a4)
{
  return CImpIDispatch::GetTypeInfo((CFolderItems *)((char *)this + 32), a2, a3, a4);
}
