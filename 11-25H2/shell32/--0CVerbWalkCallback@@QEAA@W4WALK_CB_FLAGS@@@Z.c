/*
 * XREFs of ??0CVerbWalkCallback@@QEAA@W4WALK_CB_FLAGS@@@Z @ 0x1802A2678
 * Callers:
 *     ?InvokeVerbsFromWalkingItems@@YAJPEAUIUnknown@@PEAUHWND__@@W4WALK_CB_FLAGS@@PEBDK0W4NAMESPACEWALKFLAG@@@Z @ 0x1802A8240 (-InvokeVerbsFromWalkingItems@@YAJPEAUIUnknown@@PEAUHWND__@@W4WALK_CB_FLAGS@@PEBDK0W4NAMESPACEWAL.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CVerbWalkCallback::CVerbWalkCallback(__int64 a1, int a2)
{
  __int64 result; // rax

  *(_DWORD *)(a1 + 16) = 0;
  *(_QWORD *)a1 = &CVerbWalkCallback::`vftable';
  result = a1;
  *(_DWORD *)(a1 + 8) = 1;
  *(_DWORD *)(a1 + 12) = a2;
  return result;
}
