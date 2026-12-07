/*
 * XREFs of ?Initialize@CPropertyControlBase@@W7EAAJPEAUIUnknown@@W4tagPROPDESC_CONTROL_TYPE@@@Z
 * Callers:
 *     ?_AddDrawControl@CDisplayElement@@IEAAJPEAUIPropertyDescription@@AEBU_GUID@@@Z
 * Callees:
 *     ?Initialize@CPropertyControlBase@@UEAAJPEAUIUnknown@@W4tagPROPDESC_CONTROL_TYPE@@@Z
 */

__int64 __fastcall CPropertyControlBase::Initialize(
        __int64 a1,
        __int64 (__fastcall ***a2)(_QWORD, GUID *, IUnknown **),
        int a3)
{
  return CPropertyControlBase::Initialize(a1 - 8, a2, a3);
}
