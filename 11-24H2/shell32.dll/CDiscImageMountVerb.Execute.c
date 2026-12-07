/*
 * XREFs of ?Execute@CDiscImageMountVerb@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?InvokeCommand@CDiscImageMountVerb@@AEAAJPEAUIShellItemArray@@@Z
 */

__int64 __fastcall CDiscImageMountVerb::Execute(CDiscImageMountVerb *this, __int64 a2, __int64 a3)
{
  return CDiscImageMountVerb::InvokeCommand((CDummyUnknown **)this - 2, *((struct IShellItemArray **)this + 11), a3);
}
