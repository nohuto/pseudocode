/*
 * XREFs of ?ObjectInit@LayoutSynchronizationObject@DirectComposition@@KAJPEAUCompositionObject@@PEAXPEAPEAVICompositionObject@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CLayoutSynchronizationInfo@DirectComposition@@QEAA@XZ
 *     McTemplateK0pp_EtwWriteTransfer
 */

__int64 __fastcall DirectComposition::LayoutSynchronizationObject::ObjectInit(
        struct CompositionObject *a1,
        __int64 *a2,
        struct ICompositionObject **a3)
{
  struct ICompositionObject *v3; // rbx
  void *v4; // rcx
  __int64 v5; // rax
  __int64 v6; // rcx
  __int64 v7; // r8

  v3 = (struct CompositionObject *)((char *)a1 + 24);
  if ( a1 != (struct CompositionObject *)-24LL )
  {
    *(_OWORD *)v3 = 0LL;
    *(_OWORD *)((char *)a1 + 40) = 0LL;
    DirectComposition::CLayoutSynchronizationInfo::CLayoutSynchronizationInfo((struct CompositionObject *)((char *)a1 + 24));
  }
  *a3 = v3;
  v4 = (void *)a2[1];
  v5 = *a2;
  *((_WORD *)v3 + 4) = 257;
  *((_QWORD *)v3 + 2) = v5;
  *((_QWORD *)v3 + 3) = v4;
  ObReferenceObjectByPointer(v4, 3u, ExCompositionObjectType, 0);
  if ( (Microsoft_Windows_Win32kEnableBits & 1) != 0 )
  {
    McTemplateK0pp_EtwWriteTransfer(v6, &DCompLayoutSyncInitializeEvent, v7, v3, *((_QWORD *)v3 + 3) + 24LL);
  }
  return 0LL;
}
