/*
 * XREFs of ?GetSelection@CDefFolderMenu@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801B9E70
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDefFolderMenu::GetSelection(CDefFolderMenu *this, const struct _GUID *a2, void **a3)
{
  unsigned int v3; // r9d
  __int64 v4; // rax
  __int64 (__fastcall ***v5)(_QWORD, const struct _GUID *, void **, __int64); // rcx

  *a3 = 0LL;
  v3 = -2147221019;
  v4 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IDataObject.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IDataObject.Data1 )
    v4 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IDataObject.Data4;
  if ( v4 )
    v5 = (__int64 (__fastcall ***)(_QWORD, const struct _GUID *, void **, __int64))*((_QWORD *)this + 11);
  else
    v5 = (__int64 (__fastcall ***)(_QWORD, const struct _GUID *, void **, __int64))*((_QWORD *)this + 10);
  if ( v5 )
    return (unsigned int)(**v5)(v5, a2, a3, 2147746277LL);
  return v3;
}
