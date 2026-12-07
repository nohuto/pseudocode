/*
 * XREFs of ?CommitFolderType@CFSFolderViewCB@@AEAAXU_GUID@@@Z
 * Callers:
 *     ?OnGetFolderType@CFSFolderViewCB@@AEAAJKPEAU_GUID@@@Z
 *     ?RealMessage@CFSFolderViewCB@@UEAAJI_K_J@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CFSFolderViewCB::CommitFolderType(CFSFolderViewCB *this, struct _GUID *a2)
{
  __int64 v3; // rax
  _QWORD *v4; // rbx
  const ITEMIDLIST *v5; // rax
  LPCWSTR value; // [rsp+30h] [rbp-20h] BYREF
  __int64 v7; // [rsp+38h] [rbp-18h] BYREF
  IPropertyBag *propBag; // [rsp+40h] [rbp-10h] BYREF

  propBag = 0LL;
  v3 = *(_QWORD *)&FOLDERTYPEID_Invalid.Data1 - *(_QWORD *)&a2->Data1;
  if ( *(_QWORD *)&FOLDERTYPEID_Invalid.Data1 == *(_QWORD *)&a2->Data1 )
  {
    v3 = *(_QWORD *)FOLDERTYPEID_Invalid.Data4 - *(_QWORD *)a2->Data4;
  }
  v4 = (_QWORD *)((char *)this + 88);
  if ( v3 )
  {
    v5 = (const ITEMIDLIST *)(*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v4 + 144LL))(*v4);
    if ( SHGetViewStatePropertyBag(v5, L"Shell", 5u, &GUID_55272a00_42cb_11ce_8135_00aa004bb851, (void **)&propBag) >= 0 )
    {
      v7 = 0LL;
      if ( (int)SHGetFolderTypeDescription(
                  (__int64)a2,
                  (__int64)&GUID_e2ba9629_b18f_4e3a_aba5_42d879e79c80,
                  (__int64)&v7) >= 0 )
      {
        value = 0LL;
        if ( (*(int (__fastcall **)(__int64, LPCWSTR *))(*(_QWORD *)v7 + 48LL))(v7, &value) >= 0 )
        {
          PSPropertyBag_WriteStr(propBag, L"SniffedFolderType", value);
          CoTaskMemFree((LPVOID)value);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
      }
      ((void (__fastcall *)(IPropertyBag *))propBag->lpVtbl->Release)(propBag);
    }
  }
  (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v4 + 176LL))(*v4);
}
