/*
 * XREFs of ?Release@CExeDropTarget@@UEAAKXZ
 * Callers:
 *     ?Release@CExeDropTarget@@W7EAAKXZ
 *     ?Release@CExeDropTarget@@WBA@EAAKXZ
 *     ?StartFriendlyNameResolution@CExeDropTarget@@AEAAXPEBG@Z
 *     CExeDropTarget_CreateInstance
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e41615026592dc0c7b84e1c09d13641f___::_CTaskWrapper__lambda_e41615026592dc0c7b84e1c09d13641f___
 * Callees:
 *     ??_GCExeDropTarget@@EEAAPEAXI@Z
 */

__int64 __fastcall CExeDropTarget::Release(CExeDropTarget *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 8);
  if ( !v1 && this )
  {
    CExeDropTarget::`scalar deleting destructor'(this, 1);
  }
  return v1;
}
