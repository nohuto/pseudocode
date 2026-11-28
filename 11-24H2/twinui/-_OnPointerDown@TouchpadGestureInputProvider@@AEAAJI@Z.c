/*
 * XREFs of ?_OnPointerDown@TouchpadGestureInputProvider@@AEAAJI@Z @ 0x18008AB58
 * Callers:
 *     _lambda_828328da3c3d16a9c1ee0c7301aa82ab_::operator() @ 0x180361B48 (_lambda_828328da3c3d16a9c1ee0c7301aa82ab_--operator().c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_ProcessPointerFrame@TouchpadGestureInputProvider@@AEAAJI@Z @ 0x18008AD64 (-_ProcessPointerFrame@TouchpadGestureInputProvider@@AEAAJI@Z.c)
 *     ?_GetContactCountForPointerId@TouchpadGestureInputProvider@@AEAAJIPEAH@Z @ 0x18008AFCC (-_GetContactCountForPointerId@TouchpadGestureInputProvider@@AEAAJIPEAH@Z.c)
 *     ?_InitializeInteractionContext@TouchpadGestureInputProvider@@AEAAJXZ @ 0x1800A4DC4 (-_InitializeInteractionContext@TouchpadGestureInputProvider@@AEAAJXZ.c)
 */

__int64 __fastcall TouchpadGestureInputProvider::_OnPointerDown(TouchpadGestureInputProvider *this, unsigned int a2)
{
  int ContactCountForPointerId; // ebx
  __int64 v5; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v8; // [rsp+30h] [rbp+8h] BYREF

  if ( !*((_DWORD *)this + 8) )
  {
    ContactCountForPointerId = TouchpadGestureInputProvider::_InitializeInteractionContext(this);
    if ( ContactCountForPointerId < 0 )
    {
      v5 = 157LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v5,
        (__int64)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgestureinputprovider.cpp",
        (const char *)(unsigned int)ContactCountForPointerId);
      return (unsigned int)ContactCountForPointerId;
    }
  }
  v8 = 0;
  ContactCountForPointerId = TouchpadGestureInputProvider::_GetContactCountForPointerId(this, a2, &v8);
  if ( ContactCountForPointerId < 0 )
  {
    v5 = 161LL;
    goto LABEL_4;
  }
  *((_DWORD *)this + 8) = v8;
  ContactCountForPointerId = TouchpadGestureInputProvider::_ProcessPointerFrame(this, a2);
  if ( ContactCountForPointerId < 0 )
  {
    v5 = 164LL;
    goto LABEL_4;
  }
  return 0LL;
}
