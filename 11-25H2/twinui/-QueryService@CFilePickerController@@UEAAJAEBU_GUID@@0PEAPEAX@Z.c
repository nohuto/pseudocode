/*
 * XREFs of ?QueryService@CFilePickerController@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800B5360
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryService@CPickerController@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800B53F0 (-QueryService@CPickerController@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

int __fastcall CFilePickerController::QueryService(
        CFilePickerController *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  __int64 v6; // rax
  int result; // eax

  *a4 = 0LL;
  v6 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IFilePickerInternal.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IFilePickerInternal.Data1 )
    v6 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IFilePickerInternal.Data4;
  if ( v6 )
    return CPickerController::QueryService(this, a2, a3, a4);
  result = (**((__int64 (__fastcall ***)(char *, const struct _GUID *, void **))this - 7))((char *)this - 56, a3, a4);
  if ( result < 0 )
    return CPickerController::QueryService(this, a2, a3, a4);
  return result;
}
