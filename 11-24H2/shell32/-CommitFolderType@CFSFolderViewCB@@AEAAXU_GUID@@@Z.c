/*
 * XREFs of ?CommitFolderType@CFSFolderViewCB@@AEAAXU_GUID@@@Z @ 0x18013BE44
 * Callers:
 *     ?OnGetFolderType@CFSFolderViewCB@@AEAAJKPEAU_GUID@@@Z @ 0x1800A4D70 (-OnGetFolderType@CFSFolderViewCB@@AEAAJKPEAU_GUID@@@Z.c)
 *     ?RealMessage@CFSFolderViewCB@@UEAAJI_K_J@Z @ 0x18013BD10 (-RealMessage@CFSFolderViewCB@@UEAAJI_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CFSFolderViewCB::CommitFolderType(CFSFolderViewCB *this, struct _GUID *a2)
{
  __int64 v3; // rax
  _QWORD *v4; // rbx
  const ITEMIDLIST *v5; // rax
  __int64 v6; // r9
  LPCWSTR value; // [rsp+30h] [rbp-20h] BYREF
  __int64 v8; // [rsp+38h] [rbp-18h] BYREF
  IPropertyBag *propBag; // [rsp+40h] [rbp-10h] BYREF

  propBag = 0LL;
  v3 = *(_QWORD *)&FOLDERTYPEID_Invalid.Data1 - *(_QWORD *)&a2->Data1;
  if ( *(_QWORD *)&FOLDERTYPEID_Invalid.Data1 == *(_QWORD *)&a2->Data1 )
    v3 = *(_QWORD *)FOLDERTYPEID_Invalid.Data4 - *(_QWORD *)a2->Data4;
  v4 = (_QWORD *)((char *)this + 88);
  if ( v3 )
  {
    v5 = (const ITEMIDLIST *)(*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v4 + 144LL))(*v4);
    if ( SHGetViewStatePropertyBag(v5, L"Shell", 5u, &GUID_55272a00_42cb_11ce_8135_00aa004bb851, (void **)&propBag) >= 0 )
    {
      v8 = 0LL;
      if ( (int)SHGetFolderTypeDescription(a2, &GUID_e2ba9629_b18f_4e3a_aba5_42d879e79c80, &v8, v6) >= 0 )
      {
        value = 0LL;
        if ( (*(int (__fastcall **)(__int64, LPCWSTR *))(*(_QWORD *)v8 + 48LL))(v8, &value) >= 0 )
        {
          PSPropertyBag_WriteStr(propBag, L"SniffedFolderType", value);
          CoTaskMemFree((LPVOID)value);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
      }
      ((void (__fastcall *)(IPropertyBag *))propBag->lpVtbl->Release)(propBag);
    }
  }
  (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v4 + 176LL))(*v4);
}
