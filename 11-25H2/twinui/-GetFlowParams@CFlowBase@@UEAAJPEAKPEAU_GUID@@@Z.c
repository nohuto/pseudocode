/*
 * XREFs of ?GetFlowParams@CFlowBase@@UEAAJPEAKPEAU_GUID@@@Z @ 0x1802F5F40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFlowBase::GetFlowParams(CFlowBase *this, unsigned int *a2, struct _GUID *a3)
{
  __int64 result; // rax

  *a2 = *((_DWORD *)this + 5);
  result = 0LL;
  *a3 = *(struct _GUID *)((char *)this + 24);
  return result;
}
