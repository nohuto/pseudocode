/*
 * XREFs of ?_OnPointerDown@TouchpadGestureInputProvider@@AEAAJI@Z
 * Callers:
 *     _lambda_828328da3c3d16a9c1ee0c7301aa82ab_::operator()
 * Callees:
 *     ?_GetContactCountForPointerId@TouchpadGestureInputProvider@@AEAAJIPEAH@Z
 *     ?_InitializeInteractionContext@TouchpadGestureInputProvider@@AEAAJXZ
 *     ?_ProcessPointerFrame@TouchpadGestureInputProvider@@AEAAJI@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall TouchpadGestureInputProvider::_OnPointerDown(TouchpadGestureInputProvider *this, __int64 a2)
{
  UINT32 v2; // esi
  int ContactCountForPointerId; // ebx
  __int64 v5; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v8; // [rsp+30h] [rbp+8h] BYREF

  v2 = a2;
  if ( !*((_DWORD *)this + 8) )
  {
    ContactCountForPointerId = TouchpadGestureInputProvider::_InitializeInteractionContext(this, a2);
    if ( ContactCountForPointerId < 0 )
    {
      v5 = 157LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v5,
        (__int64)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgestureinputprovider.cpp",
        (const char *)(unsigned int)ContactCountForPointerId);
      return (unsigned int)ContactCountForPointerId;
    }
  }
  v8 = 0;
  ContactCountForPointerId = TouchpadGestureInputProvider::_GetContactCountForPointerId(this, v2, &v8);
  if ( ContactCountForPointerId < 0 )
  {
    v5 = 161LL;
    goto LABEL_4;
  }
  *((_DWORD *)this + 8) = v8;
  ContactCountForPointerId = TouchpadGestureInputProvider::_ProcessPointerFrame(this, v2);
  if ( ContactCountForPointerId < 0 )
  {
    v5 = 164LL;
    goto LABEL_4;
  }
  return 0LL;
}
