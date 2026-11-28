/*
 * XREFs of ??1?$CDPA_Base@UIUnknown@@V?$CTContainer_PolicyRelease@UIUnknown@@@@@@QEAA@XZ @ 0x1803177D8
 * Callers:
 *     ??1CTopViewCommandEnumerator@@AEAA@XZ @ 0x180317814 (--1CTopViewCommandEnumerator@@AEAA@XZ.c)
 *     ??1CPublishedMessage@@UEAA@XZ @ 0x180499570 (--1CPublishedMessage@@UEAA@XZ.c)
 * Callees:
 *     DPA_DestroyCallback @ 0x1800681EC (DPA_DestroyCallback.c)
 *     DPA_Destroy @ 0x18006845C (DPA_Destroy.c)
 */

BOOL __fastcall CDPA_Base<IUnknown,CTContainer_PolicyRelease<IUnknown>>::~CDPA_Base<IUnknown,CTContainer_PolicyRelease<IUnknown>>(
        struct _DPA **a1)
{
  struct _DPA *v2; // rcx
  BOOL result; // eax

  v2 = *a1;
  if ( v2 )
  {
    DPA_DestroyCallback(
      v2,
      (PFNDAENUMCALLBACK)CDPA_Base<IUnknown,CTContainer_PolicyRelease<IUnknown>>::_StandardDestroyCB,
      0LL);
    *a1 = 0LL;
    result = DPA_Destroy(0LL);
    *a1 = 0LL;
  }
  return result;
}
