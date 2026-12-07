/*
 * XREFs of ?LockPointer@@YA?AU_LOCKASSIGNPAIR@@PEAV?$SharedUserObjPointerFieldspwndLastActive@UtagWND@@@tagWND@@PEAU_HEAD@@@Z
 * Callers:
 *     ?xxxDestroyWindow_Phase2@@YAXPEAUtagWND@@PEAUtagTHREADINFO@@H@Z
 *     ?xxxFreeWindow_Phase2@@YAXPEAUtagWND@@PEAUtagTHREADINFO@@@Z
 *     _anonymous_namespace_::xxxLocalActivateWindow
 *     xxxCreateWindowEx
 * Callees:
 *     <none>
 */

_QWORD *__fastcall LockPointer(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r9
  _QWORD *result; // rax

  v3 = *(_QWORD *)(a2 - 160);
  if ( a3 )
  {
    *(_QWORD *)(v3 + 176) = *(_QWORD *)(a3 + 48);
  }
  else
  {
    *(_QWORD *)(v3 + 176) = 0LL;
  }
  *a1 = a2;
  result = a1;
  a1[1] = a3;
  return result;
}
