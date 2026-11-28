/*
 * XREFs of ?QueryService@COpenWithUICommand@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1801D86C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall COpenWithUICommand::QueryService(
        IUnknown **this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  __int64 v4; // rax

  v4 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IOpenWithTypeOverride.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IOpenWithTypeOverride.Data1 )
    v4 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IOpenWithTypeOverride.Data4;
  if ( v4 )
    return IUnknown_QueryService(*(this - 6), a2, a3, a4);
  else
    return ((__int64 (__fastcall *)(char *, const struct _GUID *, void **))(*(this - 7))->lpVtbl)(
             (char *)this - 56,
             a3,
             a4);
}
