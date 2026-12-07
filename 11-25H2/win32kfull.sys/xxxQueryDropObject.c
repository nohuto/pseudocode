/*
 * XREFs of ?xxxQueryDropObject@@YAPEAUtagCURSOR@@PEAUtagWND@@PEAUtagDROPSTRUCT@@@Z
 * Callers:
 *     ?xxxQueryDropObject@@YAPEAUtagCURSOR@@PEAUtagWND@@PEAUtagDROPSTRUCT@@@Z
 *     xxxDragObject
 * Callees:
 *     ??0?$Win32HMThreadLockBase@UtagWND@@$0A@$0A@@@QEAA@PEAUtagWND@@@Z
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ?PtOutsideClipRgnOrMaxClip@tagWND@@QEBA_NAEBUtagPOINT@@@Z
 *     ?xxxQueryDropObject@@YAPEAUtagCURSOR@@PEAUtagWND@@PEAUtagDROPSTRUCT@@@Z
 *     _ChildWindowFromPointEx
 *     _ClientToScreen
 *     _ScreenToClient
 *     HMValidateHandleWithDescriptor
 *     PtInRect
 *     xxxSendTransformableMessageTimeout
 */

struct tagCURSOR *__fastcall xxxQueryDropObject(struct tagWND *a1, struct tagDROPSTRUCT *a2)
{
  __int64 v2; // r8
  POINT *p_ptDrop; // r14
  POINT ptDrop; // rbx
  __int64 v7; // r8
  __int64 v8; // rcx
  unsigned int v9; // esi
  struct tagWND *v10; // rbx
  __int64 v11; // rdx
  struct tagCURSOR *result; // rax
  __int64 v13; // rdx
  ULONG_PTR BugCheckParameter3[2]; // [rsp+50h] [rbp-10h] BYREF
  struct tagPOINT v15; // [rsp+90h] [rbp+30h] BYREF
  __int64 DropObject; // [rsp+98h] [rbp+38h] BYREF

  v2 = *((_QWORD *)a1 + 5);
  p_ptDrop = &a2->ptDrop;
  ptDrop = a2->ptDrop;
  DropObject = 0LL;
  v15 = ptDrop;
  if ( !PtInRect((const RECT *)(v2 + 88), ptDrop)
    || (*(_BYTE *)(v7 + 31) & 8) != 0
    || tagWND::PtOutsideClipRgnOrMaxClip(a1, &v15) )
  {
    return 0LL;
  }
  v8 = *((_QWORD *)a1 + 5);
  v9 = *(_BYTE *)(v8 + 31) & 0x20;
  if ( (*(_BYTE *)(v8 + 31) & 0x20) == 0 && PtInRect((const RECT *)(v8 + 104), ptDrop) )
  {
    ScreenToClient((__int64)a1, &v15);
    v10 = ChildWindowFromPointEx((tagWND **)a1, v15, (unsigned __int8)v9 + 3);
    ClientToScreen((__int64)a1, &v15);
    if ( v10 )
    {
      if ( v10 != a1 )
      {
        Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(BugCheckParameter3, (__int64)v10);
        DropObject = (__int64)xxxQueryDropObject(v10, a2);
        Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v11);
        result = (struct tagCURSOR *)DropObject;
        if ( DropObject )
        {
          return result;
        }
      }
    }
    ptDrop = v15;
  }
  ScreenToClient((__int64)a1, p_ptDrop);
  a2->hwndSink = *(HWND *)a1;
  result = (struct tagCURSOR *)xxxSendTransformableMessageTimeout(
                                 (const struct tagTHREADINFO **)a1,
                                 555LL,
                                 v9,
                                 (ULONG_PTR *)a2,
                                 2u,
                                 0xBB8u,
                                 (unsigned __int64 *)&DropObject,
                                 1,
                                 0);
  if ( result )
  {
    result = (struct tagCURSOR *)DropObject;
  }
  else
  {
    DropObject = 0LL;
  }
  if ( !result )
  {
    goto LABEL_17;
  }
  if ( result != (struct tagCURSOR *)1 )
  {
    LOBYTE(v13) = 3;
    result = (struct tagCURSOR *)HMValidateHandleWithDescriptor((__int64)result, v13, 0);
  }
  if ( !result )
  {
LABEL_17:
    *p_ptDrop = ptDrop;
  }
  return result;
}
